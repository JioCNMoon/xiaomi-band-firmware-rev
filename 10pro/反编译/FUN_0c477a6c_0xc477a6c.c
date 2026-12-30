// FUN_0c477a6c @ 0xc477a6c  (thumb)

void FUN_0c477a6c(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
  
  if (*param_1 != '\0') {
    FUN_0c130d20(3,0x2cb866d4,0x2cba2854,0x2cd22df8,*param_1);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(short *)(iVar2 + 8) == 0x10) {
    FUN_0c130d20(6,0x2cba2888,0x2cba2854,0x2cd22df8,*(undefined1 *)(iVar2 + 0x10));
    if (*(char *)(iVar2 + 0x10) == '\0') {
      uVar3 = FUN_0c131664(0);
      iVar1 = (int)((ulonglong)uVar3 >> 0x20);
      FUN_0c130d20(6,0x2cba28b4,0x2cba48a8,0x2cd22df8,*(undefined4 *)(iVar2 + 0x1c));
      iStack_54 = *(int *)(iVar2 + 0x1c);
      if ((-iVar1 < (int)(uint)(iStack_54 + 0x3cU < (uint)uVar3)) ||
         (iVar1 < (int)(uint)((uint)uVar3 < iStack_54 - 0x3cU))) {
        FUN_0c130d20(4,0x2cba28ec,0x2cba28e0,0x2cd22df8,iStack_54);
      }
      else {
        uStack_58 = *(undefined4 *)(iVar2 + 0x14);
        auStack_60[0] = 1;
        FUN_0c477818(auStack_60);
      }
    }
    else {
      if (*(char *)(iVar2 + 0x10) != '\x02') {
        FUN_0c477848();
        return;
      }
      just_dance();
    }
  }
  else {
    FUN_0c130d20(3,0x2cba2860,0x2cba2854,0x2cd22df8,*(short *)(iVar2 + 8));
  }
  return;
}


