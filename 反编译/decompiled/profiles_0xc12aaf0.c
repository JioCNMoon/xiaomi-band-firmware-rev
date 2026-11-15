/* profiles @ 0xc12aaf0 */

undefined4 profiles(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [16];
  code *pcStack_60;
  
  func_0x0c12d6bc(auStack_90,param_1);
  func_0x0c12da04(auStack_70,auStack_90);
  uVar1 = func_0x0c12ee10(auStack_70,param_2,param_3);
  (*pcStack_60)(auStack_70);
  return uVar1;
}

