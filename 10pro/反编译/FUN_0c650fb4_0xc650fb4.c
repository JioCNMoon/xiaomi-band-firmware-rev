// FUN_0c650fb4 @ 0xc650fb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c650fb4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  undefined2 unaff_r5;
  undefined2 *unaff_r7;
  int *piStack00000000;
  
  piStack00000000 = (int *)(uint)**(ushort **)(unaff_r4 + 4);
  iVar1 = FUN_0c719cf8();
  if (iVar1 != 0) {
    *(int *)(unaff_r7 + 2) = iVar1;
    *unaff_r7 = unaff_r5;
    unaff_r7[1] = 3;
    piStack00000000 = (int *)(unaff_r7 + 4);
    iVar1 = FUN_0c9fdf38(0x13,0x15);
    if (iVar1 != 0) {
      piVar2 = (int *)report_screen_on_count_power_event(4);
      if (piVar2 == (int *)0x0) {
        FUN_0c124180(0x2cc15d4c,0x3c,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *piVar2 = iVar1;
      piStack00000000 = piVar2;
      iVar3 = FUN_0c648a44(0xb,unaff_r7 + 4,iVar1,0xc710e7d);
      if (iVar3 == 0) {
        iRam20126c84 = iRam20126c84 + iVar1;
      }
      else {
        FUN_0c130d20(3,0x2cc15d80,0x2cb9da58,0x2cd4b614);
        aod_alarm_cb(piVar2);
      }
    }
  }
  return;
}


