// FUN_0c5fa9d0 @ 0xc5fa9d0  (thumb)

int FUN_0c5fa9d0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [12];
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  uVar3 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < uVar3) {
    return 0;
  }
  if (0x15180 < *(uint *)(param_1 + 0xc) - uVar3) {
    return 1;
  }
  func_0x0c4c8980(auStack_70,0,0x2c);
  func_0x0c4c8980(auStack_44,0,0x2c);
  uVar2 = *(char *)(param_1 + 0x13) * 900;
  iStack_78 = uVar2 + uVar3 + 0x5460;
  iStack_74 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar3 + 0x5460);
  FUN_0c134a70(&iStack_78,auStack_70);
  uVar2 = *(char *)(param_1 + 0x13) * 900;
  uVar3 = *(int *)(param_1 + 0xc) + 0x5460;
  iStack_78 = uVar3 + uVar2;
  iStack_74 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  FUN_0c134a70(&iStack_78,auStack_44);
  iVar1 = ((iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38) -
          ((iStack_5c + 0x76c) * 10000 + iStack_60 * 100 + 100 + iStack_64);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


