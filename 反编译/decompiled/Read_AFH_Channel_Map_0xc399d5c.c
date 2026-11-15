/* Read_AFH_Channel_Map @ 0xc399d5c */

void Read_AFH_Channel_Map(int param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = param_1 >> 0xc;
  *(int *)(unaff_r5 + 0x40) = iVar1;
  *(int *)(iVar1 + 0x40) = iVar1;
  *(int *)(unaff_r7 + 0x40) = iVar1;
  *(char *)(unaff_r5 + 0xf) = (char)iVar1;
  *(char *)(unaff_r7 + 0xf) = (char)param_1;
  func_0x0c370830(param_1,0x4c08);
  func_0x0c370830(param_1,0x4d08);
  func_0x0c130d74(6,uRam0c399dac,uRam0c399da8);
  return;
}

