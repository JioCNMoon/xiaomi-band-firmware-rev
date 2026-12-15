// FUN_0c8de284 @ 0xc8de284  (thumb)

undefined4 FUN_0c8de284(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c19dc40(param_1,1,0,param_4,param_4);
  uVar1 = (uint)uVar2;
  if ((int)uVar1 < 0) {
    uVar1 = 1000 - uVar1;
  }
  FUN_0c19e0f0(param_1,(int)((ulonglong)uVar2 >> 0x20),uVar1 | 0x20000000,
               (int)(uVar1 | 0x20000000) >> 0x1f);
  return 1;
}


