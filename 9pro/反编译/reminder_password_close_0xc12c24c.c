// reminder_password_close @ 0xc12c24c  (thumb)

void reminder_password_close(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 != 0) {
    uVar1 = 0x10000001;
    bVar3 = *(int *)(param_1 + 0x168) == 0x10000001;
    if (bVar3) {
      uVar1 = 1;
    }
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x168) = uVar1;
    }
    if ((*(char *)(param_1 + 0xc) == '\x04') && (*(int *)(param_1 + 0x24) != 0)) {
      for (iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8))
      {
        reminder_password_close(iVar2);
      }
    }
  }
  return;
}


