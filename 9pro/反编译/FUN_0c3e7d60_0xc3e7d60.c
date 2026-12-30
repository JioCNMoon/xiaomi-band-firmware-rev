// FUN_0c3e7d60 @ 0xc3e7d60  (thumb)

undefined4 FUN_0c3e7d60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  uVar1 = (uint)*(ushort *)((int)uVar2 + 0x24);
  if ((*(byte *)((int)uVar2 + 0x2a) & 1) != 0) {
    uVar1 = uVar1 / 7;
  }
  FUN_0c107540(param_1,(int)((ulonglong)uVar2 >> 0x20),uVar1,0);
  return 1;
}


