// FUN_0c0f1894 @ 0xc0f1894  (thumb)

uint FUN_0c0f1894(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r6;
  int unaff_r8;
  undefined4 in_cr2;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 unaff_d14;
  undefined8 uVar6;
  undefined8 uStack_f0;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  short sStack_98;
  
  if (param_1 < 10) {
    iVar1 = *(int *)(param_1 * 8 + 0x200eef24);
    uVar5 = *(uint *)(param_1 * 8 + 0x200eef28);
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 0xc))
                      (iVar1,param_2,(int)((ulonglong)uVar5 * (ulonglong)param_3),
                       (int)((ulonglong)uVar5 * (ulonglong)param_3 >> 0x20) +
                       param_3 * ((int)uVar5 >> 0x1f) + uVar5 * param_4);
    if (iVar1 == param_5 * uVar5) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb23fa4,0x2ccbed94,iVar1);
    return 1;
  }
  piVar3 = (int *)0x0;
  uVar6 = FUN_0c124180(0x2cb25830,0x698);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  VectorHalvingAdd(extraout_d4,unaff_d14,4,0);
  coprocessor_load(0xc,in_cr2,unaff_r4 + 0x32c);
  uVar5 = *(uint *)(unaff_r6 + (int)uVar6);
  if (9 < uVar5) {
    FUN_0c124180(0x2cb25830,0x6bb,0);
    VectorHalvingAdd(extraout_d4_00,unaff_d14,4,0);
    coprocessor_store(0xc,in_cr2,unaff_r8 + 0x32c);
    uStack_f0 = FUN_0c131664(0);
    FUN_0c134a70(&uStack_f0,&iStack_e4);
    return (iStack_e0 << 5 | iStack_dc << 0xb | iStack_e4 >> 1) & 0xffffU |
           ((iStack_d4 + 1) * 0x20 | (iStack_d0 + -0x50) * 0x200 | uStack_d8) << 0x10;
  }
  iVar2 = *(int *)(uVar5 * 8 + 0x200eef24);
  if (iVar1 == 0) {
    pcVar4 = *(code **)(*(int *)(iVar2 + 0x10) + 0x14);
    if ((pcVar4 != (code *)0x0) && (uVar5 = (*pcVar4)(iVar2,0x50d,0), uVar5 != 0xffffffe7)) {
      return uVar5 >> 0x1f;
    }
    return 0;
  }
  if (iVar1 - 1U < 3) {
    iVar2 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x10))(iVar2,auStack_a8);
    if (-1 < iVar2) {
      iVar2 = *(int *)(uVar5 * 8 + 0x200eef28);
      if (iVar1 == 1) {
        uVar6 = FUN_0c67e7f8(uStack_a0,uStack_9c,iVar2,iVar2 >> 0x1f);
        *(undefined8 *)piVar3 = uVar6;
        return 0;
      }
      if (iVar1 != 2) {
        *piVar3 = iVar2 * sStack_98;
        return 0;
      }
      *(short *)piVar3 = sStack_98 * (short)iVar2;
      return 0;
    }
    FUN_0c130d20(3,0x2cb23ed4,0x2ccbed88);
  }
  return 1;
}


