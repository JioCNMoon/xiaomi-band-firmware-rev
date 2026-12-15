// FUN_0c9b0470 @ 0xc9b0470  (thumb)

void FUN_0c9b0470(void)

{
  undefined4 uVar1;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined1 uStack_14;
  
  FUN_0c9ab144(0x2011f3b4);
  if (pcRam2011f574 != (code *)0x0) {
    uStack_20 = 0xb2;
    uStack_1e = 0;
    switch(uRam2011f3b0) {
    case 2:
      uVar1 = 0x80;
      uStack_14 = 8;
      break;
    case 3:
      uVar1 = 0x84;
      break;
    case 4:
      uVar1 = 0x86;
      break;
    default:
      uRam2011f3b0 = 1;
      return;
    case 6:
      uVar1 = 0x87;
    }
    uRam2011f3b0 = 1;
    (*pcRam2011f574)(uVar1,&uStack_20);
    return;
  }
  uRam2011f3b0 = 1;
  return;
}


