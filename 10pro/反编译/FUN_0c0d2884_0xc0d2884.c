// FUN_0c0d2884 @ 0xc0d2884  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c0d28d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0d28dc) */

float FUN_0c0d2884(float param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char in_stack_00000020;
  
  iVar2 = (int)in_stack_00000020;
  iVar1 = iVar2;
  if (iVar2 == 4) {
    iVar1 = 0;
  }
  fVar3 = -param_2 +
          (*(float *)(&stack0x00000008 + iVar2 * 4) + *(float *)(&stack0x0000000c + iVar1 * 4)) *
          0.5;
  fVar3 = fVar3 * fVar3 + (param_1 - param_1) * (param_1 - param_1);
  if (-1 < (int)((uint)(fVar3 < 0.0) << 0x1f)) {
    return SQRT(fVar3);
  }
  fVar3 = (float)func_0x0c67fcec();
  return fVar3;
}


