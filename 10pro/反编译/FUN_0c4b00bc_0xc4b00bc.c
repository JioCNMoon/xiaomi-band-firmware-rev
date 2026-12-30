// FUN_0c4b00bc @ 0xc4b00bc  (thumb)

void FUN_0c4b00bc(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  undefined4 *unaff_r10;
  
  func_0x0c4c84c8(*unaff_r10);
  iVar1 = FUN_0c9e0bc4();
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c9e0bc4();
    uVar2 = (uint)(iVar1 == 2);
  }
  uVar3 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + (uVar2 + 2) * 4));
  FUN_0c99f54c(uVar3,1);
  uRam20113478 = FUN_0c981450(0x16000a,&UNK_0c570201,0);
  FUN_0c9a7288();
  return;
}


