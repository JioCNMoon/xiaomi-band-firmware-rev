// FUN_0c4b020a @ 0xc4b020a  (FUN_0c3a2658)

void FUN_0c4b020a(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c9e0bc4();
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c9e0bc4();
    uVar2 = (uint)(iVar1 == 2);
  }
  uVar3 = func_0x0c408c60(*(undefined4 *)(iRam20113488 + (uVar2 + 2) * 4));
  func_0x0c99f54c(uVar3,1);
  return;
}


