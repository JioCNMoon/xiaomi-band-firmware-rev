// FUN_0c78bc22 @ 0xc78bc22  (thumb)

bool FUN_0c78bc22(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) != '\0') {
    iVar1 = *(int *)(param_1 + 0x18);
    uVar2 = FUN_0c78b750();
    return (int)((ulonglong)uVar2 >> 0x20) == 0 && (int)uVar2 == iVar1;
  }
  return false;
}


