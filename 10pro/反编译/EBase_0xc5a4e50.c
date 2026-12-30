// EBase @ 0xc5a4e50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EBase(void)

{
  char cVar1;
  int iVar2;
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbe2138,0x2cb8d474,0x2cd3df58,in_r3);
  finish_pair_procedural_task();
  func_0x0c4c7ba8(uRam2011f98c);
  iVar2 = postAppNotify();
  if (iVar2 == 1) {
    if (*_FUN_0c5a4ee8 == 0) {
      FUN_0c130d20(6,0x2cbe6194,0x2cbe5d9c,0x2cd3e0a8,in_r3);
    }
    else {
      cVar1 = cRam2011f934;
      if (cRam2011f934 == '\0') {
        FUN_0c9aea98();
        cRam2011f934 = '\x01';
        cRam2011f935 = cVar1;
      }
    }
    miwear_bind_info_handler();
    if (*(int *)(iRam2011f99c + 0x40) != 0) {
      FUN_0c9908dc();
LAB_0c5a4e92:
      show_pair_help();
      return;
    }
  }
  else if (iVar2 == 2) {
    miwear_bind_info_handler();
    if (*(int *)(iRam2011f99c + 0x18) != 0) {
      FUN_0c9908dc();
      goto LAB_0c5a4e92;
    }
  }
  show_pair_help();
  return;
}


