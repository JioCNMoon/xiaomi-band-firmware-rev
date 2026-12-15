// FUN_0ca9de44 @ 0xca9de44  (thumb)

void FUN_0ca9de44(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_0ca9d35c();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0ca9d40c((int)uVar2,uVar1,0,0x3df00000);
  FUN_0ca9d9bc();
  uVar3 = FUN_0ca9d318();
  uVar3 = FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x41f00000);
  FUN_0ca9d09c((int)uVar2,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0ca9d9bc();
  return;
}


