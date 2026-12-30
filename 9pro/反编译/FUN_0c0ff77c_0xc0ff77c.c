// FUN_0c0ff77c @ 0xc0ff77c  (thumb)

void FUN_0c0ff77c(int *param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  
  param_2 = param_2 + (uint)*(byte *)(param_1 + 0xd);
  iVar1 = *param_1;
  if ((int)(uint)*(byte *)(iVar1 + 8) < param_2) {
    if (0xfe < param_2) {
      FUN_0c0f91b0(param_1[2],0x2c64b3c4);
      param_2 = extraout_r1;
    }
    *(char *)(iVar1 + 8) = (char)param_2;
  }
  return;
}


