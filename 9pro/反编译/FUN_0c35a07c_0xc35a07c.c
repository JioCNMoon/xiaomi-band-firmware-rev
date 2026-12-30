// FUN_0c35a07c @ 0xc35a07c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c35a07c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar3;
  
  FUN_0c0780e8(unaff_r7 + 0x6c,param_2,param_3,unaff_r6 + param_3);
  FUN_0c0782c0(unaff_r7 + 0x6c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x6c);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x70);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x74);
  FUN_0c14c12c();
  FUN_0c35baf8();
  uVar3 = FUN_0c35cfb4();
  *(undefined8 *)(unaff_r7 + 4) = uVar3;
  iVar1 = FUN_0c35c45e();
  if (iVar1 != 0) {
    FUN_0c35ca36();
  }
  FUN_0c35baf8();
  FUN_0c35baf8();
  FUN_0c07813e(unaff_r7 + 0x6c,unaff_r7 + 0x60);
  iVar1 = FUN_0c37a2c4();
  FUN_0c0761d8(unaff_r7 + 0x6c);
  iVar2 = *(int *)(unaff_r7 + 0x38);
  if ((iVar2 < 0) || (iVar1 == 0)) {
    FUN_0c35e5e0(3,0x2c70b667,_FUN_0c35a0d4,0x3d2);
  }
  else if (iVar2 < *(int *)(iVar1 + 0x10)) {
    FUN_0c363734(*(int *)(unaff_r7 + 0x28) + 0x70,
                 *(undefined4 *)(*(int *)(iVar1 + 0x14) + iVar2 * 4));
  }
  FUN_0c37a1e0();
  FUN_0c0761d8(unaff_r7 + 0x60);
  FUN_0c35baf8();
  FUN_0c367b14(*(int *)(unaff_r7 + 0x28) + 0x70);
  if (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 0x14) + *(int *)(unaff_r7 + 0xc) * 4) == 0) {
    FUN_0c35e5e0(3,FUN_0c359f14,_FUN_0c359ef0,0x3de);
  }
  else {
    FUN_0c427ed8(unaff_r7 + 0x6c);
    FUN_0c187518(unaff_r7 + 0x6c);
  }
  FUN_0c0761d8(unaff_r7 + 0x54);
  FUN_0c0761d8(unaff_r7 + 0x48);
  FUN_0c0761d8(unaff_r7 + 0x3c);
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    FUN_0c35baf8();
    FUN_0c35baf8();
    FUN_0c35baf8();
  }
  FUN_0c14c12c();
  return 0x300000000;
}


