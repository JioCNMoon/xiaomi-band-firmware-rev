//  @ 0xc301b78  (thumb)

undefined8 FUN_0c301b78(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if ((iVar6 != 0) && (iVar4 = *(int *)(param_1 + 0x10), iVar2 = param_1, iVar4 != 0))
  goto LAB_0c301ba0;
  uVar3 = 0x1ff;
  while( true ) {
    iVar4 = 0;
    iVar2 = func_0x0c064b8a(0x2c6f0d6c,uVar3);
LAB_0c301ba0:
    iVar4 = *(int *)(iVar4 + 0x1c);
    if (iVar4 != 0) break;
    uVar3 = 0x206;
  }
  if (param_5 == 1) {
    bVar7 = CARRY4(param_3,*(uint *)(iVar2 + 8));
    param_3 = param_3 + *(uint *)(iVar2 + 8);
    param_4 = param_4 + *(int *)(iVar2 + 0xc) + (uint)bVar7;
  }
  else if (param_5 == 2) {
    bVar7 = CARRY4(*(uint *)(iVar6 + 8),param_3);
    param_3 = *(uint *)(iVar6 + 8) + param_3;
    param_4 = param_4 + (uint)bVar7;
  }
  else if (param_5 != 0) {
    func_0x0c06b0e8(3,0x2c6f1259,0x2c6f1e2e);
    iVar2 = -0x16;
    iVar6 = -1;
    goto LAB_0c301bf8;
  }
  iVar2 = func_0x0c069e40(iVar4 + 0xc);
  if (-1 < iVar2) {
    iVar2 = FUN_0c3008f4(iVar4);
    if (iVar2 == 0) {
      iVar5 = 0;
      uVar1 = *(uint *)(iVar6 + 8);
      if (param_4 < (int)(uint)(param_3 < *(uint *)(iVar6 + 8))) {
        iVar5 = param_4;
        uVar1 = param_3;
      }
      *(uint *)(param_1 + 8) = uVar1;
      *(int *)(param_1 + 0xc) = iVar5;
    }
    else {
      func_0x0c06b0e8(3,0x2c6f11e2,0x2c6f1e2e,iVar2);
    }
    func_0x0c069ed4(iVar4 + 0xc);
  }
  iVar6 = iVar2 >> 0x1f;
LAB_0c301bf8:
  return CONCAT44(iVar6,iVar2);
}


