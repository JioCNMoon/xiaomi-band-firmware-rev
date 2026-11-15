//  @ 0xc301ba0  (thumb)

undefined8 FUN_0c301ba0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  bool bVar4;
  
  while (param_3 = *(int *)(param_3 + 0x1c), param_3 == 0) {
    param_1 = func_0x0c064b8a(0x2c6f0d6c,0x206);
  }
  if (param_4 == 1) {
    bVar4 = CARRY4(unaff_r5,*(uint *)(param_1 + 8));
    unaff_r5 = unaff_r5 + *(uint *)(param_1 + 8);
    unaff_r8 = unaff_r8 + *(int *)(param_1 + 0xc) + (uint)bVar4;
  }
  else if (param_4 == 2) {
    bVar4 = CARRY4(*(uint *)(unaff_r10 + 8),unaff_r5);
    unaff_r5 = *(uint *)(unaff_r10 + 8) + unaff_r5;
    unaff_r8 = unaff_r8 + (uint)bVar4;
  }
  else if (param_4 != 0) {
    func_0x0c06b0e8(3,0x2c6f1259,0x2c6f1e2e);
    iVar2 = -0x16;
    iVar3 = -1;
    goto LAB_0c301bf8;
  }
  iVar2 = func_0x0c069e40(param_3 + 0xc);
  if (-1 < iVar2) {
    iVar2 = FUN_0c3008f4(param_3);
    if (iVar2 == 0) {
      iVar3 = 0;
      uVar1 = *(uint *)(unaff_r10 + 8);
      if (unaff_r8 < (int)(uint)(unaff_r5 < *(uint *)(unaff_r10 + 8))) {
        iVar3 = unaff_r8;
        uVar1 = unaff_r5;
      }
      *(uint *)(unaff_r6 + 8) = uVar1;
      *(int *)(unaff_r6 + 0xc) = iVar3;
    }
    else {
      func_0x0c06b0e8(3,0x2c6f11e2,0x2c6f1e2e,iVar2);
    }
    func_0x0c069ed4(param_3 + 0xc);
  }
  iVar3 = iVar2 >> 0x1f;
LAB_0c301bf8:
  return CONCAT44(iVar3,iVar2);
}


