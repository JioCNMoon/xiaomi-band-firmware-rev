// ecPublicKey @ 0xc07f698  (thumb)

void ecPublicKey(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  
  if (param_1 != 0) {
    uStack_24 = param_3;
    if (3 < *(byte *)(param_1 + 1) - 7) {
      FUN_0c0a9fa0(2,0x2cb34e34,0x249,0x2cce0710,0x2cb35044);
      return;
    }
    FUN_0c0ada18(*(int *)(param_1 + 0x10) + param_2 * 4,&uStack_24);
    iVar1 = *(int *)(param_1 + 0x18);
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0c0a7770(auStack_20,0,0,*(ushort *)(param_1 + 4) - 1,*(ushort *)(param_1 + 6) - 1);
      (**(code **)(iVar1 + 0x10))(param_1,auStack_20);
    }
  }
  return;
}


