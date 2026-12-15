// FUN_0c8e97ac @ 0xc8e97ac  (thumb)

undefined4 FUN_0c8e97ac(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_2c = 0;
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c19fc20(param_1,0xffffffff,0x2cccdb64);
    return 0;
  }
  FUN_0c19e420(param_1,0xffffffff,0x2cbd5034);
  uVar1 = FUN_0c19dc40(param_1,0xffffffff,0);
  uStack_2c = CONCAT31(uStack_2c._1_3_,uVar1);
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xffffffff,0x2ccd0b44);
  iVar2 = FUN_0c19dce0(param_1,0xffffffff);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)iVar2);
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0ca4ef40(6,0,0x2ccd0b50,0x2cbbcc08,0x2ce01f3c,(int)(char)uStack_2c,uStack_24 & 0xff);
  uVar3 = FUN_0c8fb0e8(&uStack_2c);
  FUN_0c19e0f0(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,(int)uVar3 >> 0x1f);
  return 1;
}


