// FUN_0c17d9b8 @ 0xc17d9b8  (thumb)

int FUN_0c17d9b8(int param_1)

{
  int iVar1;
  
  if (pcRam201013d4 == (code *)0x0) {
    uRam201013d0 = 1;
    return iRam201013cc - param_1;
  }
  iVar1 = (*pcRam201013d4)();
  return iVar1 - param_1;
}


