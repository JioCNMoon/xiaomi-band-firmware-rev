// FUN_0c1600b0 @ 0xc1600b0  (thumb)

undefined4 FUN_0c1600b0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (3 < param_1) {
    func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4);
    param_1 = 0x2cccfd8e;
    uVar2 = FUN_0c124180(0x2ccdaf1e,0x337);
  }
  uVar1 = *(undefined4 *)((int)uVar2 * 4 + 0x200ff57c);
  *(int *)(param_1 * 4 + 0x200ff57c) = (int)((ulonglong)uVar2 >> 0x20);
  return uVar1;
}


