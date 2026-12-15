// FUN_0c78eef8 @ 0xc78eef8  (thumb)

int FUN_0c78eef8(void)

{
  int iVar1;
  int iVar2;
  int aiStack_1c [4];
  
  aiStack_1c[0] = 0;
  aiStack_1c[1] = 0;
  aiStack_1c[2] = 0;
  iVar1 = FUN_0c78eca4(aiStack_1c);
  iVar2 = 0;
  if (-1 < iVar1) {
    iVar2 = aiStack_1c[0];
  }
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) != '\0') {
    iVar2 = iVar2 + 1;
  }
  if (iRam2010fa48 != iVar2) {
    iRam2010fa48 = iVar2;
    FUN_0c78ed58();
    iVar2 = iRam2010fa48;
  }
  return iVar2;
}


