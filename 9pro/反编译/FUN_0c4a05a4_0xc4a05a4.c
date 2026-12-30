// FUN_0c4a05a4 @ 0xc4a05a4  (thumb)

void FUN_0c4a05a4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a3da0,param_4,param_4);
    uVar1 = FUN_0c064b8a(0x2c7a3d88,0x36,0x2c7a3d6d);
  }
  *(undefined4 *)uVar1 = *(undefined4 *)(iRam200e527c * 4 + 0x200e5268);
  *(undefined4 *)((ulonglong)uVar1 >> 0x20) =
       *(undefined4 *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c);
  return;
}


