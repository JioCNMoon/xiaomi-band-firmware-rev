// FUN_0c9af86c @ 0xc9af86c  (thumb)

undefined4 FUN_0c9af86c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  iVar2 = FUN_0c99cb7c(0x13);
  cVar1 = cRam2011f3b2;
  if (iVar2 != 0) {
    *(char *)(iVar2 + 0x12) = (char)param_1;
    if (cVar1 == ' ') {
      uVar3 = 0xc;
    }
    else {
      uVar3 = 0;
    }
    *(char *)(iVar2 + 0x11) = (char)((uint)param_1 >> 8);
    *(undefined1 *)(iVar2 + 0xe) = 0;
    *(undefined1 *)(iVar2 + 0xf) = uVar3;
    *(undefined2 *)(iVar2 + 2) = 7;
    *(undefined2 *)(iVar2 + 4) = 4;
    *(undefined2 *)(iVar2 + 0xc) = 0xa400;
    *(undefined1 *)(iVar2 + 0x10) = 2;
    iVar2 = FUN_0c9a961c(uRam2011f57c);
    if (iVar2 == 0) {
      FUN_0c9ab118(0x2011f3b4,0x6b,100);
      return 1;
    }
  }
  return 0;
}


