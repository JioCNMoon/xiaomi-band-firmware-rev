// FUN_0c7ccacc @ 0xc7ccacc  (thumb)

void FUN_0c7ccacc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  char *pcVar5;
  undefined4 unaff_r9;
  undefined4 *in_stack_00000000;
  
  charger_chg_proc();
  piVar1 = (int *)charger_abnormal_publish();
  if (piVar1 == (int *)0x0) {
    FUN_0c124180(0x2cc93ca8,0x38,0);
  }
  else {
    unaff_r4 = report_screen_on_count_power_event(0x74);
    if (unaff_r4 == 0) {
      FUN_0c7cb928(3,0x2cc93f74,0x2cc93f68,0x274);
      return;
    }
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    *(undefined4 *)(unaff_r4 + 0x40) = 0xffffffff;
    *(undefined4 *)(unaff_r4 + 0x70) = 0;
    uVar2 = FUN_0c7a28d4(param_1);
    unaff_r9 = 3;
    uVar4 = in_stack_00000000[3];
    *(undefined4 *)(unaff_r4 + 0x68) = 3;
    *(undefined4 *)(unaff_r4 + 0x6c) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x60) = uVar4;
    uVar2 = in_stack_00000000[2];
    *(undefined4 *)(unaff_r4 + 100) = in_stack_00000000[4];
    *(undefined4 *)(unaff_r4 + 0x5c) = uVar2;
    uVar2 = FUN_0c1306b4(piVar1[1]);
    *(undefined4 *)(unaff_r4 + 0x70) = uVar2;
    param_1 = *piVar1;
    if (param_1 != 0) {
      pcVar5 = (char *)*in_stack_00000000;
      if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
        FUN_0c7cc8b4(unaff_r4,0xca,0x2cc93ee0,0);
        return;
      }
      if (*pcVar5 == '/') {
        iVar3 = async_complete_screen_state_change(0x100,1);
        FUN_0c12a83c(iVar3,0x2cc93fa4,0x2cb5ad7c,piVar1[1],pcVar5);
      }
      else {
        iVar3 = FUN_0c7b1bf4(piVar1[1],pcVar5);
        if (iVar3 == 0) {
          FUN_0c7cb928(3,0x2cc93fb0,0x2cc93f68,0x294,*in_stack_00000000);
          FUN_0c7cc8b4(unaff_r4,0xca,0x2cc93ee0,0);
          return;
        }
      }
      *(undefined4 *)(unaff_r4 + 0x44) = 0x80000000;
      *(undefined4 *)(unaff_r4 + 0x48) = 0;
      *(int *)(unaff_r4 + 0x4c) = iVar3;
      *(int *)unaff_r4 = unaff_r4;
      *(undefined4 *)(unaff_r4 + 0x58) = 1;
      iVar3 = FUN_0c2212ac(*piVar1,unaff_r4,&UNK_0c88bd05,&UNK_0c88c989);
      if (iVar3 == 0) {
        return;
      }
      FUN_0c7cb928(3,0x2cc93fe8,0x2cc93f68,0x2d4);
      return;
    }
  }
  FUN_0c7cb928(unaff_r9,0x2cc93e9c,0x2cc93f68,0x27f);
  FUN_0c7cc8b4(unaff_r4,200,0x2cc93ed0,param_1);
  return;
}


