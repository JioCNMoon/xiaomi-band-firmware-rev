// FUN_0c3dbc64 @ 0xc3dbc64  (thumb)

void FUN_0c3dbc64(void)

{
  code *pcVar1;
  int iVar2;
  
  if (cRam200d29c8 != '\0') {
    iVar2 = 0;
    do {
      pcVar1 = *(code **)(iRam200d28c8 + iVar2 * 4 + 0x204);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x1e);
  }
  return;
}


