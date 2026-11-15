// FUN_0c9e66b8 @ 0xc9e66b8  (FUN_0c3a2658)

undefined4 FUN_0c9e66b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c609928(param_1,1,0,param_4,param_4);
  uVar1 = (uint)uVar2;
  if ((int)uVar1 < 0) {
    uVar1 = 1000 - uVar1;
  }
  func_0x0c609dbc(param_1,(int)((ulonglong)uVar2 >> 0x20),uVar1 | 0x20000000,
                  (int)(uVar1 | 0x20000000) >> 0x1f);
  return 1;
}


