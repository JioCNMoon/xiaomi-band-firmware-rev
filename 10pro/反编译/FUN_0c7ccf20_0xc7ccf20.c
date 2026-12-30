// FUN_0c7ccf20 @ 0xc7ccf20  (thumb)

void FUN_0c7ccf20(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int *in_stack_00000000;
  
  charger_chg_proc();
  piVar2 = (int *)charger_abnormal_publish();
  if (piVar2 == (int *)0x0) {
    FUN_0c124180(0x2cc93ca8,0x38,0);
  }
  else {
    unaff_r4 = report_screen_on_count_power_event(0x74);
    if (unaff_r4 == 0) {
      FUN_0c7cb928(3,0x2cc93f74,0x2cc94088,0x3dc);
      return;
    }
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    *(undefined4 *)(unaff_r4 + 0x40) = 0xffffffff;
    *(undefined4 *)(unaff_r4 + 0x70) = 0;
    uVar3 = FUN_0c7a28d4(param_1);
    iVar4 = in_stack_00000000[3];
    *(undefined4 *)(unaff_r4 + 0x68) = 6;
    *(int *)(unaff_r4 + 0x60) = iVar4;
    iVar4 = in_stack_00000000[4];
    iVar5 = in_stack_00000000[2];
    *(undefined4 *)(unaff_r4 + 0x6c) = uVar3;
    *(int *)(unaff_r4 + 100) = iVar4;
    *(int *)(unaff_r4 + 0x5c) = iVar5;
    uVar3 = FUN_0c1306b4(piVar2[1]);
    *(undefined4 *)(unaff_r4 + 0x70) = uVar3;
    param_1 = *piVar2;
    if (param_1 != 0) {
      if ((*in_stack_00000000 == 0) || (iVar4 = FUN_0c7b1e3c(), iVar4 != 0)) {
        FUN_0c7cc8b4(unaff_r4,0xca,0x2cc94094,0);
        return;
      }
      iVar4 = FUN_0c7b1bf4(piVar2[1],*in_stack_00000000);
      if (iVar4 == 0) {
        FUN_0c7cb928(3,0x2cc93fb0,0x2cc94088,0x3f1,*in_stack_00000000);
        FUN_0c7cc8b4(unaff_r4,0xca,0x2cc94094,0);
        return;
      }
      bVar1 = *(byte *)(in_stack_00000000 + 1);
      *(int *)(unaff_r4 + 0x4c) = iVar4;
      *(uint *)(unaff_r4 + 0x58) = (uint)bVar1;
      *(int *)unaff_r4 = unaff_r4;
      iVar4 = FUN_0c2212ac(*piVar2,unaff_r4,&UNK_0c88bf95,&UNK_0c88ce29);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c7cb928(3,0x2cc93fe8,0x2cc94088,0x400);
      return;
    }
  }
  FUN_0c7cb928(3,0x2cc93e9c,0x2cc94088,1000);
  FUN_0c7cc8b4(unaff_r4,200,0x2cc93ed0,param_1);
  return;
}


