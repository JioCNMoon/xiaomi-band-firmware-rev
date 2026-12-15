// FUN_0ca9de14 @ 0xca9de14  (thumb)

undefined8 FUN_0ca9de14(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined8 uVar4;
  
  iVar1 = FUN_0ca9d8f0(param_1,param_2,0,0,param_4);
  if (iVar1 == 0) {
    FUN_0ca9d40c(param_1,param_2,0,0x3df00000,unaff_r4);
    uVar2 = FUN_0ca9d9bc();
    uVar4 = FUN_0ca9d318();
    uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x41f00000);
    FUN_0ca9d09c(param_1,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar3 = FUN_0ca9d9bc();
    return CONCAT44(uVar2,uVar3);
  }
  uVar4 = FUN_0ca9de84(param_1,param_2 + -0x80000000);
  return CONCAT44(-(int)((ulonglong)uVar4 >> 0x20) - (uint)((int)uVar4 != 0),-(int)uVar4);
}


