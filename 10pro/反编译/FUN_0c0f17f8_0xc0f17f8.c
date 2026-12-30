// FUN_0c0f17f8 @ 0xc0f17f8  (thumb)

uint FUN_0c0f17f8(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_cr2;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 extraout_d4_01;
  undefined8 extraout_d4_02;
  undefined8 unaff_d14;
  undefined8 uVar7;
  undefined8 uStack_110;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  uint uStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  short sStack_b8;
  int iStack_20;
  
  if (param_1 < 10) {
    return (uint)(*(int *)(param_1 * 8 + 0x200eef24) == 0);
  }
  uVar4 = 0;
  uVar7 = FUN_0c124180(0x2cb25830,0x641,0);
  VectorHalvingAdd(extraout_d4,unaff_d14,4,0);
  uVar1 = *(uint *)(unaff_r6 + (int)uVar7);
  if (uVar1 < 10) {
    iVar2 = *(int *)(uVar1 * 8 + 0x200eef24);
    uVar1 = *(uint *)(uVar1 * 8 + 0x200eef28);
    iVar2 = (**(code **)(*(int *)(iVar2 + 0x10) + 8))
                      (iVar2,(int)((ulonglong)uVar7 >> 0x20),
                       (int)((ulonglong)uVar1 * (ulonglong)uVar4),
                       (int)((ulonglong)uVar1 * (ulonglong)uVar4 >> 0x20) +
                       uVar4 * ((int)uVar1 >> 0x1f) + uVar1 * param_4);
    if (iVar2 == unaff_r7 * uVar1) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb23ffc,0x2ccbeda0,iVar2);
    return 1;
  }
  uVar4 = 0;
  uVar7 = FUN_0c124180(0x2cb25830,0x674,0);
  VectorHalvingAdd(extraout_d4_00,unaff_d14,4,0);
  iVar2 = (int)uVar7 + 0x32c;
  coprocessor_store(0xc,in_cr2,iVar2);
  uVar1 = *(uint *)(unaff_r6 + iVar2);
  if (uVar1 < 10) {
    iVar2 = *(int *)(uVar1 * 8 + 0x200eef24);
    uVar1 = *(uint *)(uVar1 * 8 + 0x200eef28);
    iVar2 = (**(code **)(*(int *)(iVar2 + 0x10) + 0xc))
                      (iVar2,(int)((ulonglong)uVar7 >> 0x20),
                       (int)((ulonglong)uVar1 * (ulonglong)uVar4),
                       (int)((ulonglong)uVar1 * (ulonglong)uVar4 >> 0x20) +
                       uVar4 * ((int)uVar1 >> 0x1f) + uVar1 * param_4);
    if (iVar2 == iStack_20 * uVar1) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb23fa4,0x2ccbed94,iVar2);
    return 1;
  }
  piVar5 = (int *)0x0;
  uVar7 = FUN_0c124180(0x2cb25830,0x698);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  VectorHalvingAdd(extraout_d4_01,unaff_d14,4,0);
  coprocessor_load(0xc,in_cr2,unaff_r4 + 0x32c);
  uVar1 = *(uint *)(unaff_r6 + (int)uVar7);
  if (uVar1 < 10) {
    iVar3 = *(int *)(uVar1 * 8 + 0x200eef24);
    if (iVar2 == 0) {
      pcVar6 = *(code **)(*(int *)(iVar3 + 0x10) + 0x14);
      if ((pcVar6 != (code *)0x0) && (uVar1 = (*pcVar6)(iVar3,0x50d,0), uVar1 != 0xffffffe7)) {
        return uVar1 >> 0x1f;
      }
      return 0;
    }
    if (iVar2 - 1U < 3) {
      iVar3 = (**(code **)(*(int *)(iVar3 + 0x10) + 0x10))(iVar3,auStack_c8);
      if (-1 < iVar3) {
        iVar3 = *(int *)(uVar1 * 8 + 0x200eef28);
        if (iVar2 == 1) {
          uVar7 = FUN_0c67e7f8(uStack_c0,uStack_bc,iVar3,iVar3 >> 0x1f);
          *(undefined8 *)piVar5 = uVar7;
          return 0;
        }
        if (iVar2 != 2) {
          *piVar5 = iVar3 * sStack_b8;
          return 0;
        }
        *(short *)piVar5 = sStack_b8 * (short)iVar3;
        return 0;
      }
      FUN_0c130d20(3,0x2cb23ed4,0x2ccbed88);
    }
    return 1;
  }
  FUN_0c124180(0x2cb25830,0x6bb,0);
  VectorHalvingAdd(extraout_d4_02,unaff_d14,4,0);
  coprocessor_store(0xc,in_cr2,unaff_r8 + 0x32c);
  uStack_110 = FUN_0c131664(0);
  FUN_0c134a70(&uStack_110,&iStack_104);
  return (iStack_100 << 5 | iStack_fc << 0xb | iStack_104 >> 1) & 0xffffU |
         ((iStack_f4 + 1) * 0x20 | (iStack_f0 + -0x50) * 0x200 | uStack_f8) << 0x10;
}


