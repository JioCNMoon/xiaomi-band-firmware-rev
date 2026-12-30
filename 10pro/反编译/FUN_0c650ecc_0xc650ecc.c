// FUN_0c650ecc @ 0xc650ecc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c650ecc(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined2 unaff_r6;
  undefined2 *unaff_r7;
  undefined2 in_r12;
  
  *unaff_r7 = in_r12;
  unaff_r7[1] = unaff_r6;
  *(undefined4 *)(unaff_r7 + 2) = unaff_r4;
  iVar1 = FUN_0c9fdf38(0x13);
  if (iVar1 != 0) {
    piVar2 = (int *)report_screen_on_count_power_event(4);
    if (piVar2 == (int *)0x0) {
      FUN_0c124180(0x2cc15d4c,0x3c,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *piVar2 = iVar1;
    iVar3 = FUN_0c648a44(0xb);
    if (iVar3 == 0) {
      iRam20126c84 = iRam20126c84 + iVar1;
      return;
    }
    FUN_0c130d20();
    aod_alarm_cb(piVar2);
  }
  return;
}


