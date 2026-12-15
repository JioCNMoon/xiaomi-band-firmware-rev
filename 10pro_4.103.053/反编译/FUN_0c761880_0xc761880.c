// FUN_0c761880 @ 0xc761880  (thumb)

void FUN_0c761880(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x5e8) != 0 || *(int *)(param_1 + 0x5ec) != 0) {
    uVar2 = FUN_0c8fadf4();
    iVar1 = (int)uVar2 - *(int *)(param_1 + 0x5e8);
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_30 = 0;
    uStack_2c = (uint)*(byte *)(param_1 + 0x5f8);
    FUN_0c8fa7bc(0x7c,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_1 + 0x5f0),
                 *(undefined4 *)(param_1 + 0x5f4),iVar1,&uStack_30,6);
    FUN_0ca4ef40(6,0,0x2cc8a8d8,0x2cbe2cf8,0x2cddb978,iVar1,*(undefined1 *)(param_1 + 0x5f8));
    *(undefined4 *)(param_1 + 0x5e8) = 0;
    *(undefined4 *)(param_1 + 0x5ec) = 0;
    *(undefined4 *)(param_1 + 0x5f0) = 0;
    *(undefined4 *)(param_1 + 0x5f4) = 0;
    *(undefined1 *)(param_1 + 0x5f8) = 0;
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc8a8a0,0x2cbe2cf8,0x2cddb978);
  return;
}


