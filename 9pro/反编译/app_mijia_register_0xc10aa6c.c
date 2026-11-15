// app_mijia_register @ 0xc10aa6c  (thumb)

uint app_mijia_register(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_stack_00000004;
  
  pbVar1 = (byte *)(*(code *)param_1[2])(param_1[4],param_1[3],&stack0x00000004);
  if ((pbVar1 == (byte *)0x0) || (in_stack_00000004 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_1 = in_stack_00000004 + -1;
    param_1[1] = (int)(pbVar1 + 1);
    uVar2 = (uint)*pbVar1;
  }
  return uVar2;
}


