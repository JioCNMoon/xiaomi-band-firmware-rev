//  @ 0xc35a07c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c35a07c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar3;
  
  func_0x0c0780e8(unaff_r7 + 0x6c,param_2,param_3,unaff_r6 + param_3);
  func_0x0c0782c0(unaff_r7 + 0x6c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x6c);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x70);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x74);
  func_0x0c14c12c();
  func_0x0c35baf8();
  uVar3 = func_0x0c35cfb4();
  *(undefined8 *)(unaff_r7 + 4) = uVar3;
  iVar1 = func_0x0c35c45e();
  if (iVar1 != 0) {
    func_0x0c35ca36();
  }
  func_0x0c35baf8();
  func_0x0c35baf8();
  func_0x0c07813e(unaff_r7 + 0x6c,unaff_r7 + 0x60);
  iVar1 = func_0x0c37a2c4();
  func_0x0c0761d8(unaff_r7 + 0x6c);
  iVar2 = *(int *)(unaff_r7 + 0x38);
  if ((iVar2 < 0) || (iVar1 == 0)) {
    func_0x0c35e5e0(3,0x2c70b667,0x2c70b55c,0x3d2);
  }
  else if (iVar2 < *(int *)(iVar1 + 0x10)) {
    func_0x0c363734(*(int *)(unaff_r7 + 0x28) + 0x70,
                    *(undefined4 *)(*(int *)(iVar1 + 0x14) + iVar2 * 4));
  }
  func_0x0c37a1e0();
  func_0x0c0761d8(unaff_r7 + 0x60);
  func_0x0c35baf8();
  func_0x0c367b14(*(int *)(unaff_r7 + 0x28) + 0x70);
  if (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 0x14) + *(int *)(unaff_r7 + 0xc) * 4) == 0) {
    func_0x0c35e5e0(3,0x2c70b6a6,_FUN_0c359ef0,0x3de);
  }
  else {
    func_0x0c427ed8(unaff_r7 + 0x6c);
    func_0x0c187518(unaff_r7 + 0x6c);
  }
  func_0x0c0761d8(unaff_r7 + 0x54);
  func_0x0c0761d8(unaff_r7 + 0x48);
  func_0x0c0761d8(unaff_r7 + 0x3c);
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    func_0x0c35baf8();
    func_0x0c35baf8();
    func_0x0c35baf8();
  }
  func_0x0c14c12c();
  return 0x300000000;
}


