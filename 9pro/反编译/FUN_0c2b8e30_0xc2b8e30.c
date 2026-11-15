//  @ 0xc2b8e30  (thumb)

void FUN_0c2b8e30(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int iVar3;
  
  if (unaff_r4 == 2) {
    FUN_0c2b5118(*unaff_r5,1);
  }
  iVar3 = *unaff_r6;
  uVar1 = func_0x0c1deba0(*unaff_r5);
  iVar2 = *unaff_r6;
  *(undefined4 *)(iVar3 + 0x2c) = uVar1;
  func_0x0c1e17d8(*(undefined4 *)(iVar2 + 0x2c),0x2c6ad2b3);
  func_0x0c1bba44(*(undefined4 *)(*unaff_r6 + 0x2c),2);
  func_0x0c1c1158(*(undefined4 *)(*unaff_r6 + 0x2c),&UNK_0c333b89,7,5);
  iVar2 = *unaff_r6;
  if (unaff_r4 == 1) {
    func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x2c),5,0,4);
  }
  else {
    func_0x0c1bc8b8(*(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0xc),0xe,0);
  }
  return;
}


