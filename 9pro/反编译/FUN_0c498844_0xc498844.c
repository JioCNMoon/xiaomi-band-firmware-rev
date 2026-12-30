// FUN_0c498844 @ 0xc498844  (thumb)

undefined4 FUN_0c498844(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (3 < param_1) {
    func_0x0c434630(0x11,0x2c7acffa,param_1,param_4,param_4);
    param_1 = 0x2c7ad00e;
    uVar2 = FUN_0c064b8a(0x2c7ad381,0x337);
  }
  uVar1 = *(undefined4 *)((int)uVar2 * 4 + 0x200eaeb8);
  *(int *)(param_1 * 4 + 0x200eaeb8) = (int)((ulonglong)uVar2 >> 0x20);
  return uVar1;
}


