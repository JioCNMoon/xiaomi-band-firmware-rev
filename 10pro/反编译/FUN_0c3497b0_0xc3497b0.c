// FUN_0c3497b0 @ 0xc3497b0  (thumb)

/* WARNING: Instruction at (ram,0x0c34988c) overlaps instruction at (ram,0x0c34988a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3497c6) */
/* WARNING: Removing unreachable block (ram,0x0c3497ce) */
/* WARNING: Removing unreachable block (ram,0x0c3499e0) */
/* WARNING: Removing unreachable block (ram,0x0c3497f4) */
/* WARNING: Removing unreachable block (ram,0x0c3499ee) */
/* WARNING: Removing unreachable block (ram,0x0c349804) */
/* WARNING: Removing unreachable block (ram,0x0c3499b8) */
/* WARNING: Removing unreachable block (ram,0x0c349810) */
/* WARNING: Removing unreachable block (ram,0x0c349982) */
/* WARNING: Removing unreachable block (ram,0x0c349836) */
/* WARNING: Removing unreachable block (ram,0x0c349a18) */
/* WARNING: Removing unreachable block (ram,0x0c34998a) */
/* WARNING: Removing unreachable block (ram,0x0c349858) */
/* WARNING: Removing unreachable block (ram,0x0c3499ae) */
/* WARNING: Removing unreachable block (ram,0x0c349868) */
/* WARNING: Removing unreachable block (ram,0x0c3499a2) */
/* WARNING: Removing unreachable block (ram,0x0c349894) */
/* WARNING: Removing unreachable block (ram,0x0c3499fc) */
/* WARNING: Removing unreachable block (ram,0x0c349908) */
/* WARNING: Removing unreachable block (ram,0x0c349916) */
/* WARNING: Removing unreachable block (ram,0x0c349a0a) */
/* WARNING: Removing unreachable block (ram,0x0c349944) */
/* WARNING: Removing unreachable block (ram,0x0c3499c6) */
/* WARNING: Removing unreachable block (ram,0x0c3499c8) */
/* WARNING: Removing unreachable block (ram,0x0c3499d6) */
/* WARNING: Removing unreachable block (ram,0x0c349950) */
/* WARNING: Removing unreachable block (ram,0x0c349970) */
/* WARNING: Removing unreachable block (ram,0x0c349978) */
/* WARNING: Removing unreachable block (ram,0x0c349750) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3497b0(uint param_1,undefined4 param_2,undefined1 *param_3)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  
  if (param_1 >> 0x11 == 0) {
    if (unaff_r4 == 0xb6) {
      if (*(short *)(param_3 + 0x3c) != 0xd0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      FUN_0c130d20();
      unaff_r5 = -0x13;
      unaff_r4 = 0xd0;
      goto LAB_0c349720;
    }
    unaff_r5 = (**(code **)(**(int **)(param_3 + 0x14) + 4))(*(int **)(param_3 + 0x14),*param_3,2,0)
    ;
    if ((-1 < unaff_r5) && (unaff_r5 = FUN_0c0e9c78(), -1 < unaff_r5)) {
      unaff_r8 = unaff_r4 + 0x70;
      unaff_r5 = FUN_0c0e9c78(unaff_r8);
      if (-1 < unaff_r5) {
        unaff_r5 = FUN_0c0e9c78(unaff_r4 + 0xe0);
        if (-1 < unaff_r5) {
          FUN_0c130d20(6,uRam0c3497b4);
          return unaff_r5;
        }
        FUN_0c0e9cfc();
        goto LAB_0c349770;
      }
      FUN_0c0e9cfc();
    }
  }
  else {
LAB_0c349770:
    FUN_0c0e9cfc(unaff_r8);
  }
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0x14);
  (**(code **)(*piVar1 + 0x18))(piVar1,_FUN_0c3497b0);
LAB_0c349720:
  aod_alarm_cb(unaff_r4);
  return unaff_r5;
}


