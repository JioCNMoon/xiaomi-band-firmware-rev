// FUN_0c27d46c @ 0xc27d46c  (thumb)

void FUN_0c27d46c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  uStack_c = 0;
  iStack_1c = param_1 >> 0x1f;
  puStack_14 = &UNK_0c3014c9;
  iStack_20 = param_1;
  uStack_18 = param_2;
  uVar2 = timeHour12H(&iStack_20);
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
    FUN_0c06b0e8(3,0x2c6be1bd,0x2c6be1b5,0x2c6c04d2,uVar2);
  }
  return;
}


