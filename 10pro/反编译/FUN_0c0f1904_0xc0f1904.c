// FUN_0c0f1904 @ 0xc0f1904  (thumb)

uint FUN_0c0f1904(uint param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int unaff_r8;
  undefined4 in_cr2;
  undefined8 extraout_d4;
  undefined8 unaff_d14;
  undefined8 uVar4;
  undefined8 uStack_d8;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  uint uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined4 uStack_84;
  short sStack_80;
  
  if (9 < param_1) {
    FUN_0c124180(0x2cb25830,0x6bb,0);
    VectorHalvingAdd(extraout_d4,unaff_d14,4,0);
    coprocessor_store(0xc,in_cr2,unaff_r8 + 0x32c);
    uStack_d8 = FUN_0c131664(0);
    FUN_0c134a70(&uStack_d8,&iStack_cc);
    return (iStack_c8 << 5 | iStack_c4 << 0xb | iStack_cc >> 1) & 0xffffU |
           ((iStack_bc + 1) * 0x20 | (iStack_b8 + -0x50) * 0x200 | uStack_c0) << 0x10;
  }
  iVar1 = *(int *)(param_1 * 8 + 0x200eef24);
  if (param_2 == 0) {
    pcVar3 = *(code **)(*(int *)(iVar1 + 0x10) + 0x14);
    if ((pcVar3 != (code *)0x0) && (uVar2 = (*pcVar3)(iVar1,0x50d,0), uVar2 != 0xffffffe7)) {
      return uVar2 >> 0x1f;
    }
    return 0;
  }
  if (param_2 - 1U < 3) {
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x10))(iVar1,auStack_90);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_1 * 8 + 0x200eef28);
      if (param_2 == 1) {
        uVar4 = FUN_0c67e7f8(uStack_88,uStack_84,iVar1,iVar1 >> 0x1f);
        *(undefined8 *)param_3 = uVar4;
        return 0;
      }
      if (param_2 != 2) {
        *param_3 = iVar1 * sStack_80;
        return 0;
      }
      *(short *)param_3 = sStack_80 * (short)iVar1;
      return 0;
    }
    FUN_0c130d20(3,0x2cb23ed4,0x2ccbed88);
  }
  return 1;
}


