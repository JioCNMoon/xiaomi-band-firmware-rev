// FUN_0c0f17cc @ 0xc0f17cc  (thumb)

uint FUN_0c0f17cc(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  undefined4 in_cr2;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 extraout_d4_01;
  undefined8 extraout_d4_02;
  undefined8 extraout_d4_03;
  undefined8 unaff_d14;
  undefined8 uVar7;
  undefined8 uStack_118;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  uint uStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  short sStack_c0;
  int iStack_28;
  
  if (param_1 < 10) {
    return (uint)(*(int *)(param_1 * 8 + 0x200eef24) == 0);
  }
  iVar1 = FUN_0c124180(0x2cb25830,0x641,0);
  VectorHalvingAdd(extraout_d4,unaff_d14,4,0);
  if (*(uint *)(unaff_r6 + iVar1) < 10) {
    return (uint)(*(int *)(*(uint *)(unaff_r6 + iVar1) * 8 + 0x200eef24) == 0);
  }
  uVar4 = 0;
  uVar7 = FUN_0c124180(0x2cb25830,0x641,0);
  VectorHalvingAdd(extraout_d4_00,unaff_d14,4,0);
  uVar2 = *(uint *)(unaff_r6 + (int)uVar7);
  if (uVar2 < 10) {
    iVar1 = *(int *)(uVar2 * 8 + 0x200eef24);
    uVar2 = *(uint *)(uVar2 * 8 + 0x200eef28);
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 8))
                      (iVar1,(int)((ulonglong)uVar7 >> 0x20),
                       (int)((ulonglong)uVar2 * (ulonglong)uVar4),
                       (int)((ulonglong)uVar2 * (ulonglong)uVar4 >> 0x20) +
                       uVar4 * ((int)uVar2 >> 0x1f) + uVar2 * param_4);
    if (iVar1 == (int)&stack0xfffffff8 * uVar2) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb23ffc,0x2ccbeda0,iVar1);
    return 1;
  }
  uVar4 = 0;
  uVar7 = FUN_0c124180(0x2cb25830,0x674,0);
  VectorHalvingAdd(extraout_d4_01,unaff_d14,4,0);
  iVar1 = (int)uVar7 + 0x32c;
  coprocessor_store(0xc,in_cr2,iVar1);
  uVar2 = *(uint *)(unaff_r6 + iVar1);
  if (9 < uVar2) {
    piVar5 = (int *)0x0;
    uVar7 = FUN_0c124180(0x2cb25830,0x698);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    VectorHalvingAdd(extraout_d4_02,unaff_d14,4,0);
    coprocessor_load(0xc,in_cr2,unaff_r4 + 0x32c);
    uVar2 = *(uint *)(unaff_r6 + (int)uVar7);
    if (9 < uVar2) {
      FUN_0c124180(0x2cb25830,0x6bb,0);
      VectorHalvingAdd(extraout_d4_03,unaff_d14,4,0);
      coprocessor_store(0xc,in_cr2,unaff_r8 + 0x32c);
      uStack_118 = FUN_0c131664(0);
      FUN_0c134a70(&uStack_118,&iStack_10c);
      return (iStack_108 << 5 | iStack_104 << 0xb | iStack_10c >> 1) & 0xffffU |
             ((iStack_fc + 1) * 0x20 | (iStack_f8 + -0x50) * 0x200 | uStack_100) << 0x10;
    }
    iVar3 = *(int *)(uVar2 * 8 + 0x200eef24);
    if (iVar1 == 0) {
      pcVar6 = *(code **)(*(int *)(iVar3 + 0x10) + 0x14);
      if ((pcVar6 != (code *)0x0) && (uVar2 = (*pcVar6)(iVar3,0x50d,0), uVar2 != 0xffffffe7)) {
        return uVar2 >> 0x1f;
      }
      return 0;
    }
    if (iVar1 - 1U < 3) {
      iVar3 = (**(code **)(*(int *)(iVar3 + 0x10) + 0x10))(iVar3,auStack_d0);
      if (-1 < iVar3) {
        iVar3 = *(int *)(uVar2 * 8 + 0x200eef28);
        if (iVar1 == 1) {
          uVar7 = FUN_0c67e7f8(uStack_c8,uStack_c4,iVar3,iVar3 >> 0x1f);
          *(undefined8 *)piVar5 = uVar7;
          return 0;
        }
        if (iVar1 != 2) {
          *piVar5 = iVar3 * sStack_c0;
          return 0;
        }
        *(short *)piVar5 = sStack_c0 * (short)iVar3;
        return 0;
      }
      FUN_0c130d20(3,0x2cb23ed4,0x2ccbed88);
    }
    return 1;
  }
  iVar1 = *(int *)(uVar2 * 8 + 0x200eef24);
  uVar2 = *(uint *)(uVar2 * 8 + 0x200eef28);
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 0xc))
                    (iVar1,(int)((ulonglong)uVar7 >> 0x20),
                     (int)((ulonglong)uVar2 * (ulonglong)uVar4),
                     (int)((ulonglong)uVar2 * (ulonglong)uVar4 >> 0x20) +
                     uVar4 * ((int)uVar2 >> 0x1f) + uVar2 * param_4);
  if (iVar1 == iStack_28 * uVar2) {
    return 0;
  }
  FUN_0c130d20(3,0x2cb23fa4,0x2ccbed94,iVar1);
  return 1;
}


