/* OUT_LEFT_BOTTOM @ 0xc3f6aa4 */

int OUT_LEFT_BOTTOM(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  while( true ) {
    iVar4 = unaff_r8 + unaff_r4 * 0x50;
    *(int *)(unaff_r8 + unaff_r6 * 4) = param_1;
    *(byte *)(iVar4 + 0x4c) = *(byte *)(iVar4 + 0x4c) & 0xfe;
    if (param_1 == 0) break;
    unaff_r4 = unaff_r4 + 1;
    unaff_r6 = unaff_r6 + 0x14;
    if (unaff_r4 == 3) {
      return param_1;
    }
    func_0x0c4c93fc();
    uVar1 = func_0x0c4c874c();
    func_0x0c4c93fc();
    uVar2 = func_0x0c4c8af4();
    param_1 = func_0x0c4c7f8c(uVar1,uVar2,0xf,0);
  }
  func_0x0c130d74(3,uRam0c3f6ae8,uRam0c3f6ae4);
  iVar4 = func_0x0c1241d4(uRam0c3f6af0,0xd1,0);
  *(int *)(iVar4 + unaff_r6) = iVar4;
  software_bkpt(0x8c);
  func_0x0c4c80e4();
  iVar4 = func_0x0c4c8154(0x10);
  iVar3 = func_0x0c4c7a04(0x10);
  uVar5 = *(byte *)(iRam0c3f6b78 + 0x4c) & 1;
  if ((*(byte *)(iRam0c3f6b78 + 0x4c) & 1) != 0) {
    if ((int)((uint)*(byte *)(iRam0c3f6b78 + 0x9c) << 0x1f) < 0) {
      if ((int)((uint)*(byte *)(iRam0c3f6b78 + 0xec) << 0x1f) < 0) {
        return 0;
      }
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
  }
  if ((iVar4 - 0x10fU < 0x42) && (iVar3 - 0x10fU < 0xd2)) {
    iVar3 = iRam0c3f6b78 + uVar5 * 0x50;
    iVar4 = *(int *)(iRam0c3f6b78 + uVar5 * 0x50);
    *(byte *)(iVar3 + 0x4c) = *(byte *)(iVar3 + 0x4c) | 1;
    return iVar4;
  }
  func_0x0c130d74(3,uRam0c3f6b84,uRam0c3f6b80,uRam0c3f6b7c,0x10);
  return 0;
}

