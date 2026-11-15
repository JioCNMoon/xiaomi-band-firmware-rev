/* displayresttime @ 0xc33f16c */

void displayresttime(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  int unaff_r6;
  
  uVar1 = (uint)*(byte *)(unaff_r6 + 2);
  *(ushort *)(param_3 + 0x2a) = (ushort)*(byte *)(unaff_r6 + 2);
  func_0x0c12a890(uVar1 + 0x5e1,uRam0c33f1b8,uRam0c33f1bc,param_2 + 1,param_3);
  func_0x0c342c54(uVar1);
  func_0x0c340e08(uVar1,(param_2 >> 1) + 0x49,param_3);
  return;
}

