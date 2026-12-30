// FUN_0c3fec42 @ 0xc3fec42  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3fecec) */
/* WARNING: Removing unreachable block (ram,0x0c3fecc4) */
/* WARNING: Removing unreachable block (ram,0x0c3fecdc) */

void FUN_0c3fec42(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 *unaff_r4;
  undefined4 in_lr;
  undefined4 in_cr4;
  int in_stack_00000290;
  int in_stack_0000029c;
  
  *(int **)(param_4 + 0x10) = param_3;
  *param_3 = param_1;
  param_3[1] = (int)param_3;
  param_3[2] = (int)unaff_r4;
  param_3[3] = (int)&stack0x00000290;
  if (param_1 != 0) {
    *(undefined1 *)((int)param_3 + 1) = 0;
  }
  *unaff_r4 = param_3;
  unaff_r4[1] = param_4;
  unaff_r4[2] = &stack0x00000290;
  unaff_r4[3] = 0xd0652800;
  unaff_r4[4] = 0x5324f04c;
  coprocessor_moveto2(0xf,0xe,param_4,in_lr,in_cr4);
  uRamd0652824 = 0xd0652800;
  *(undefined1 *)(unaff_r4 + 0xb) = 0x4c;
  *(int *)param_1 = param_1;
  uRamffffffa2 = 0xff8c;
  *(undefined4 *)(((uint)param_3 ^ (uint)uRamd0652816) + 100) = 0xfffffdcb;
  *(char *)(in_stack_0000029c + 0x19) = (char)*(undefined4 *)(in_stack_00000290 + 0x70);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


