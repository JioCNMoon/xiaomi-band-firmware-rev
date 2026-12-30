// FUN_0c4fd684 @ 0xc4fd684  (thumb)

void FUN_0c4fd684(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint in_r3;
  int unaff_r7;
  
  uVar1 = FUN_0c125c38(0x2cbbb1d8,0xc4fd6ac);
  iVar2 = func_0x0c4c86e0(in_r3 >> 6,0xffffffff);
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1aca8);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2bcd0);
  }
  else if (iVar2 != 0) {
    FUN_0c40a950(iVar2,uVar1);
    return;
  }
  uVar1 = FUN_0c9a7260(in_r3 >> 6,uVar1,1);
  *(undefined2 *)(unaff_r7 + 0x34) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x36) = 0xff;
  FUN_0c40a9a4(uVar1,*(undefined4 *)(unaff_r7 + 0x34));
  return;
}


