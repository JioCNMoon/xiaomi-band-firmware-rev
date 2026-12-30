// FUN_0c43387c @ 0xc43387c  (thumb)

void FUN_0c43387c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  uint *unaff_r7;
  
  uVar3 = unaff_r4 * param_2;
  uVar4 = *unaff_r7;
  *unaff_r7 = uVar3 + uVar4;
  unaff_r7[1] = unaff_r7[1] + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar4);
  const_object_test_onRegister();
  iVar1 = func_0x0c4c85b0(unaff_r7 + 0x10);
  uVar2 = FUN_0c125c38(uRam2cd1da24);
  FUN_0c12a8bc((int)unaff_r7 + iVar1 + 0x40,0x80 - iVar1,uVar2,unaff_r7[9] + 1);
  iVar1 = func_0x0c4c85b0(unaff_r7 + 0x10);
  uVar2 = FUN_0c125c38(*(undefined4 *)(unaff_r7[0xb] * 4 + 0x2cd1a8d4));
  FUN_0c12a8bc((int)unaff_r7 + iVar1 + 0x40,0x80 - iVar1,0x2cb4c0ac,uVar2);
  FUN_0c40a950();
  func_0x0c4c8960();
  return;
}


