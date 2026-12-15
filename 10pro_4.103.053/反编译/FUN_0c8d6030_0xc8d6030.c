// FUN_0c8d6030 @ 0xc8d6030  (thumb)

void FUN_0c8d6030(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca46938(&uStack_24,0xc,0x2cc8e008,param_1);
  uStack_2c = 0;
  puStack_28 = (undefined4 *)0x0;
  uStack_2c = FUN_0c8faae0(5,1);
  puStack_28 = &uStack_24;
  uVar2 = FUN_0ca4fa14(0);
  iVar1 = FUN_0c8fadf4();
  FUN_0c8fa988(0x14,2,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1 - (int)uRam20117d48,
               &uStack_2c,2);
  uRam20117d48 = FUN_0c8fadf4();
  return;
}


