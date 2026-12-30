// FUN_0c173440 @ 0xc173440  (FUN_0c3a2658)

undefined4 FUN_0c173440(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x11,0x2cccfd7a,param_3,param_4,param_4);
    param_3 = 0x2cccfd8e;
    uVar2 = func_0x0c124180(0x2ccdaf1e,0x337);
  }
  uVar1 = *(undefined4 *)((int)uVar2 * 4 + 0x200ff57c);
  *(int *)(param_3 * 4 + 0x200ff57c) = (int)((ulonglong)uVar2 >> 0x20);
  return uVar1;
}


