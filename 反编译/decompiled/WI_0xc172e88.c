/* WI @ 0xc172e88 */

void WI(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  int unaff_r4;
  int unaff_r7;
  
  *(uint *)(param_4 + 0x30) = param_3 & 0xfffffffe;
  *(uint *)(param_4 + 0x2c) = *(uint *)(param_4 + 0x2c) & 0xffffffef;
  func_0x0c4c8abc();
  uVar1 = *(undefined1 *)(unaff_r7 + 5);
  func_0x0c4c8abc(uVar1);
  func_0x0c4c8794();
  func_0x0c4c8794(uVar1);
  *(undefined1 *)(iRam0c172ed8 + unaff_r4) = 0;
  return;
}

