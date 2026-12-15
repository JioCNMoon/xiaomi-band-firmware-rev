// FUN_0c9af7f0 @ 0xc9af7f0  (thumb)

void FUN_0c9af7f0(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_24;
  
  FUN_0c9ab144(0x2011f3b4);
  if (pcRam2011f574 != (code *)0x0) {
    switch(uRam2011f3b0) {
    case 2:
      uVar1 = 0x80;
      uStack_24 = 8;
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
    uStack_30 = param_1;
    uStack_2f = param_2;
    uStack_2e = param_3;
    (*pcRam2011f574)(uVar1,&uStack_30);
    return;
  }
  uRam2011f3b0 = 1;
  return;
}


