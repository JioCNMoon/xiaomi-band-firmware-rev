// FUN_0c7c3fd0 @ 0xc7c3fd0  (thumb)

void FUN_0c7c3fd0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r6;
  code *unaff_r8;
  undefined4 unaff_r9;
  
  *(int *)(param_1 * 2) = param_1;
  (*unaff_r8)();
  if (*(int *)(unaff_r6 + 8) == 1) {
    puVar2 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
    *puVar2 = unaff_r8;
    puVar2[1] = unaff_r9;
    if (*(char *)(unaff_r4 + 200) == '\0') {
      iVar4 = FUN_0c7a20a0(*(undefined4 *)(unaff_r4 + 0xa8),*(undefined4 *)(unaff_r4 + 0xb0),puVar2)
      ;
      if (iVar4 == 0) {
        FUN_0c7c3440(3,0x2cc8d518,0x2cc91704,0x2e5);
      }
      FUN_0c7a1cc4(puVar2);
      BleTurningOff();
      cVar1 = *(char *)(unaff_r4 + 200);
    }
    else {
      piVar3 = (int *)decode_png();
      *piVar3 = (int)puVar2;
      piVar3[1] = *(int *)(unaff_r4 + 0xc4);
      iVar4 = FUN_0c7a20a0(*(undefined4 *)(unaff_r4 + 0xa8),*(undefined4 *)(unaff_r4 + 0xb0),piVar3)
      ;
      if (iVar4 == 0) {
        FUN_0c7c3440(3,0x2cc8d518,0x2cc91704,0x2e2);
      }
      FUN_0c7a1cc4(piVar3);
      BleTurningOff();
      cVar1 = *(char *)(unaff_r4 + 200);
    }
    if (cVar1 != '\0') {
      iVar4 = FUN_0c2266f8();
      if (iVar4 < 0) {
        FUN_0c7c3440(3,0x2cc917c0,0x2cc91704,0x2ed);
      }
      iVar4 = FUN_0c226788();
      if (iVar4 < 0) {
        FUN_0c7c3440(3,0x2cc917f8,0x2cc91704,0x2f2);
      }
      uVar5 = *(undefined4 *)(unaff_r4 + 0xa8);
      charger_chg_proc_algostop(uVar5,*(undefined4 *)(unaff_r4 + 0xb0));
      charger_chg_proc_algostop(uVar5,*(undefined4 *)(unaff_r4 + 0xb4));
      return;
    }
  }
  else {
    BleTurningOff();
    BleTurningOff();
  }
  return;
}


