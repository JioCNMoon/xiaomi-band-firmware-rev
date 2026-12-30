// FUN_0c21e5d4 @ 0xc21e5d4  (thumb)

bool FUN_0c21e5d4(int param_1)

{
  int iVar1;
  int iStack_8c;
  undefined1 auStack_88 [128];
  
  if (*(char *)(param_1 + 8) != '\x0f') {
    return false;
  }
  iStack_8c = 0x80;
  iVar1 = FUN_0c2242c0(param_1,auStack_88,&iStack_8c);
  if (iVar1 != 0) {
    return false;
  }
  return 0 < iStack_8c;
}


