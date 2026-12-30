// FUN_0c0e8180 @ 0xc0e8180  (thumb)

void FUN_0c0e8180(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  if (*(char *)(param_1 * 0x100 + 0x200eea19) == '\0') {
    return;
  }
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    FUN_0c0e7f04();
    return;
  }
  FUN_0c14a59c(0,param_1 * 0x100 + 0x200eea20,&UNK_0c1a8175,param_1,0);
  return;
}


