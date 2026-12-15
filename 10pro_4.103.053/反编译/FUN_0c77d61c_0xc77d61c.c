// FUN_0c77d61c @ 0xc77d61c  (thumb)

undefined4 FUN_0c77d61c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0ca9d35c(uRam2010e640);
  uVar5 = FUN_0ca9d35c(uRam2010e644);
  FUN_0ca4ef40(6,0,0x2cc9096c,0x2cca1904,0x2cddd3c4);
  iVar1 = FUN_0c79822c(param_1);
  uVar3 = *(undefined8 *)(iVar1 + 0x18);
  iVar1 = FUN_0c79822c(param_1);
  uVar2 = FUN_0c7a5a88((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),
                       (int)*(undefined8 *)(iVar1 + 0x10));
  FUN_0ca4ef40(6,0,0x2cc90998,0x2cca1904,0x2cddd3c4);
  return uVar2;
}


