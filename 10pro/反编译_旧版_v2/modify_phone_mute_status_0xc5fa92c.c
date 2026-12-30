// modify_phone_mute_status @ 0xc5fa92c  (FUN_0c3a2658)

int modify_phone_mute_status(int param_1)

{
  int iVar1;
  uint uVar2;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [12];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_3c [12];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  func_0x0c4c8980(auStack_68,0,0x2c);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uVar2 = *(char *)(param_1 + 0x13) * 900;
  iStack_70 = uVar2 + *(uint *)(param_1 + 8);
  iStack_6c = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,*(uint *)(param_1 + 8));
  func_0x0c134a70(&iStack_70,auStack_68);
  uVar2 = *(char *)(param_1 + 0x13) * 900;
  iStack_70 = uVar2 + *(uint *)(param_1 + 0xc);
  iStack_6c = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,*(uint *)(param_1 + 0xc));
  func_0x0c134a70(&iStack_70,auStack_3c);
  iVar1 = ((iStack_28 + 0x76c) * 10000 + iStack_2c * 100 + 100 + iStack_30) -
          ((iStack_54 + 0x76c) * 10000 + iStack_58 * 100 + 100 + iStack_5c);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


