// FUN_0c3e82f0 @ 0xc3e82f0  (thumb)

undefined4 FUN_0c3e82f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c3e82b4(param_1,1,param_3,param_4,param_4);
  iVar1 = (int)uVar3 * 0xff;
  if (iVar1 < 0x6400) {
    uVar2 = iVar1 / 100;
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  else {
    uVar2 = 0xff;
  }
  FUN_0c107540(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,(int)uVar2 >> 0x1f);
  return 1;
}


