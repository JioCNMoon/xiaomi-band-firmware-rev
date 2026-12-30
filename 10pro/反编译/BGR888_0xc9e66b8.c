// BGR888 @ 0xc9e66b8  (thumb)

undefined4 BGR888(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c609928(param_1,1,0,param_4,param_4);
  uVar1 = (uint)uVar2;
  if ((int)uVar1 < 0) {
    uVar1 = 1000 - uVar1;
  }
  FUN_0c609dbc(param_1,(int)((ulonglong)uVar2 >> 0x20),uVar1 | 0x20000000,
               (int)(uVar1 | 0x20000000) >> 0x1f);
  return 1;
}


