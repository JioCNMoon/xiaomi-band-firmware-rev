// FUN_0c888e3c @ 0xc888e3c  (thumb)

undefined4 FUN_0c888e3c(undefined4 param_1,uint *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  uint *puVar3;
  
  if (param_4 != (uint *)0x0) {
    while (puVar3 = param_2, param_4 != puVar3) {
      param_2 = puVar3 + -3;
      if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
        FUN_0c688864(puVar3[-1],*param_2 & 0xfffffffe);
      }
    }
    *(uint **)(unaff_r7 + 0x38) = param_4;
    FUN_0c688864(*(int *)(unaff_r7 + 0x34),*(int *)(unaff_r7 + 0x3c) - *(int *)(unaff_r7 + 0x34));
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  }
  piVar2 = *(int **)(unaff_r7 + 0x54);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      if (piVar2[2] == iVar1) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      aod_alarm_cb();
      *piVar2 = iVar1;
    }
    if (piVar2[4] != 0) {
      FUN_0c688864(piVar2[4],1);
    }
    FUN_0c688864(piVar2,0x14);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
  if (*(int *)(unaff_r7 + 0x5c) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x5c),1);
  }
  return 1;
}


