// FUN_0c4b0a98 @ 0xc4b0a98  (thumb)

undefined4 FUN_0c4b0a98(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x11,0x2c7acffa,param_3,param_4,param_4);
    param_3 = 0x2c7ad00e;
    uVar2 = FUN_0c064b8a(0x2c7ad381,0x337);
  }
  uVar1 = *(undefined4 *)((int)uVar2 * 4 + 0x200eaeb8);
  *(int *)(param_3 * 4 + 0x200eaeb8) = (int)((ulonglong)uVar2 >> 0x20);
  return uVar1;
}


