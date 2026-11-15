/* hcJ @ 0xc15f22c */

void hcJ(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint extraout_r1;
  int iVar1;
  
  *(int *)(param_1 + 0x58) = param_1;
  func_0x0c4c8414(0x11,uRam0c15f260,7,param_4,param_4);
  iVar1 = iRam0c15f264;
  func_0x0c1241d4(uRam0c15f268,0x18d);
  *(uint *)(iRam0c15f26c + iVar1 * 4) = *(uint *)(iRam0c15f26c + iVar1 * 4) & ~extraout_r1;
  return;
}

