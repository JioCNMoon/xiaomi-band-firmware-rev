// FUN_0c3c885c @ 0xc3c885c  (thumb)

void FUN_0c3c885c(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c068350(&uStack_1c,0xc,0x2c7af0ac,param_1);
  uStack_24 = FUN_0c44f5e8();
  puStack_20 = &uStack_1c;
  uVar2 = num_connects(0);
  iVar1 = FUN_0c3e1a9c();
  FUN_0c3e2870(5,0x14,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1 - (int)uRam200b60b0,
               &uStack_24,2);
  uRam200b60b0 = FUN_0c3e1a9c();
  return;
}


