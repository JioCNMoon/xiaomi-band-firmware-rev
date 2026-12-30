// FUN_0c0f1824 @ 0xc0f1824  (thumb)

uint FUN_0c0f1824(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  int unaff_r4;
  uint uVar6;
  int unaff_r6;
  int unaff_r8;
  undefined4 in_cr2;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 extraout_d4_01;
  undefined8 unaff_d14;
  undefined8 uVar7;
  undefined8 uStack_108;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined1 auStack_c0 [8];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  short sStack_b0;
  int iStack_18;
  
  if (param_1 < 10) {
    iVar1 = *(int *)(param_1 * 8 + 0x200eef24);
    uVar6 = *(uint *)(param_1 * 8 + 0x200eef28);
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 8))
                      (iVar1,param_2,(int)((ulonglong)uVar6 * (ulonglong)param_3),
                       (int)((ulonglong)uVar6 * (ulonglong)param_3 >> 0x20) +
                       param_3 * ((int)uVar6 >> 0x1f) + uVar6 * param_4);
    if (iVar1 == param_5 * uVar6) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb23ffc,0x2ccbeda0,iVar1);
    return 1;
  }
  uVar3 = 0;
  uVar7 = FUN_0c124180(0x2cb25830,0x674,0);
  VectorHalvingAdd(extraout_d4,unaff_d14,4,0);
  iVar1 = (int)uVar7 + 0x32c;
  coprocessor_store(0xc,in_cr2,iVar1);
  uVar6 = *(uint *)(unaff_r6 + iVar1);
  if (uVar6 < 10) {
    iVar1 = *(int *)(uVar6 * 8 + 0x200eef24);
    uVar6 = *(uint *)(uVar6 * 8 + 0x200eef28);
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 0xc))
                      (iVar1,(int)((ulonglong)uVar7 >> 0x20),
                       (int)((ulonglong)uVar6 * (ulonglong)uVar3),
                       (int)((ulonglong)uVar6 * (ulonglong)uVar3 >> 0x20) +
                       uVar3 * ((int)uVar6 >> 0x1f) + uVar6 * param_4);
    if (iVar1 == iStack_18 * uVar6) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb23fa4,0x2ccbed94,iVar1);
    return 1;
  }
  piVar4 = (int *)0x0;
  uVar7 = FUN_0c124180(0x2cb25830,0x698);
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  VectorHalvingAdd(extraout_d4_00,unaff_d14,4,0);
  coprocessor_load(0xc,in_cr2,unaff_r4 + 0x32c);
  uVar6 = *(uint *)(unaff_r6 + (int)uVar7);
  if (9 < uVar6) {
    FUN_0c124180(0x2cb25830,0x6bb,0);
    VectorHalvingAdd(extraout_d4_01,unaff_d14,4,0);
    coprocessor_store(0xc,in_cr2,unaff_r8 + 0x32c);
    uStack_108 = FUN_0c131664(0);
    FUN_0c134a70(&uStack_108,&iStack_fc);
    return (iStack_f8 << 5 | iStack_f4 << 0xb | iStack_fc >> 1) & 0xffffU |
           ((iStack_ec + 1) * 0x20 | (iStack_e8 + -0x50) * 0x200 | uStack_f0) << 0x10;
  }
  iVar2 = *(int *)(uVar6 * 8 + 0x200eef24);
  if (iVar1 != 0) {
    if (iVar1 - 1U < 3) {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x10))(iVar2,auStack_c0);
      if (-1 < iVar2) {
        iVar2 = *(int *)(uVar6 * 8 + 0x200eef28);
        if (iVar1 == 1) {
          uVar7 = FUN_0c67e7f8(uStack_b8,uStack_b4,iVar2,iVar2 >> 0x1f);
          *(undefined8 *)piVar4 = uVar7;
          return 0;
        }
        if (iVar1 != 2) {
          *piVar4 = iVar2 * sStack_b0;
          return 0;
        }
        *(short *)piVar4 = sStack_b0 * (short)iVar2;
        return 0;
      }
      FUN_0c130d20(3,0x2cb23ed4,0x2ccbed88);
    }
    return 1;
  }
  pcVar5 = *(code **)(*(int *)(iVar2 + 0x10) + 0x14);
  if ((pcVar5 != (code *)0x0) && (uVar6 = (*pcVar5)(iVar2,0x50d,0), uVar6 != 0xffffffe7)) {
    return uVar6 >> 0x1f;
  }
  return 0;
}


