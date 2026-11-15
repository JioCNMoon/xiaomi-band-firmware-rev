// FUN_0c025eee @ 0xc025eee  (FUN_0c3a2658)

undefined4 FUN_0c025eee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool in_ZR;
  bool in_CY;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if (in_CY && !in_ZR) {
    func_0x0c028c48(0x12,0x2009e6c0,0x200b0612,param_1,param_4);
    uVar1 = func_0x0c02933c(0x200b05f4,0x858,0x2009e6cd);
  }
  *(int *)((int)uVar1 * 4 + 0x200b25d8) = (int)((ulonglong)uVar1 >> 0x20);
  return 0;
}


