// FUN_0c44c6d4 @ 0xc44c6d4  (thumb)

void FUN_0c44c6d4(int param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cb988fc,0x2cb988f8,0x2cd1f758);
  if ((param_1 != 0) && (*(int *)(param_1 + 4) == 0x2ccdb900)) {
    iVar2 = *(int *)(param_1 + 0x18);
    FUN_0c130d20(6,0x2cb98924,0x2cb988f8,0x2cd1f758,*(undefined1 *)(iVar2 + 8));
    cVar1 = *(char *)(iVar2 + 8);
    if ((cVar1 == '\x01') || (cVar1 == '\0')) {
      cRam20110184 = cVar1;
    }
  }
  return;
}


