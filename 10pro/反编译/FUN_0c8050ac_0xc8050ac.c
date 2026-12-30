// FUN_0c8050ac @ 0xc8050ac  (thumb)

int * FUN_0c8050ac(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = draw_guidance(param_2);
  *param_1 = iVar1;
  FUN_0c7fdb98();
  param_1[2] = param_3;
  param_1[1] = *param_1 + 0x28;
  return param_1;
}


