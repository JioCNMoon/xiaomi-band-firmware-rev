// system_trace @ 0xc710878  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c710880: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c710884) */

void system_trace(int *param_1)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((int *)*param_1 == (int *)0x0) {
    if (param_1[1] != 0) {
      func_0x0c5f9cf0();
      param_1[1] = 0;
    }
  }
  else {
    in_lr = 0xc710885;
    param_1 = (int *)*param_1;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c138ff8(param_1);
  return;
}


