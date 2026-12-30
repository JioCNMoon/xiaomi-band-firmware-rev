// FUN_0c6ef0c4 @ 0xc6ef0c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6ef0c4(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined1 uStack_d;
  int iStack_c;
  
  FUN_0c6f2da4(0x2cd89140,0x2cd8843c,0x2cd88431,0x2cd893d0,0x216);
  uStack_d = 2;
  iStack_c = 0xff;
  iStack_c = FUN_0c6f1ad8();
  if (iStack_c == 0xa5) {
    FUN_0c6f2da4(0x2cd8869c,0x2cd8843c,0x2cd88431,0x2cd893d0,0x21b);
    align_items(0x2cd886c8,0x24,&uStack_d,1);
  }
  else if (param_3 == '\0') {
    align_items(0x2cd888dc,0x24,&uStack_d,1);
    FUN_0c6ee3e8();
  }
  else {
    iStack_c = iRam200e0f84;
    if (iRam200e0f84 != 5) {
      FUN_0c6f2da4(_FUN_0c6ef1c4,0x2cd8843c,0x2cd88431,0x2cd893d0,0x223);
    }
    iVar1 = func_0x0c4c9518(param_1,0x2cd89240);
    if (iVar1 == 0) {
      iRam200e0f84 = 7;
      align_items(0x2cd89240,0x10,&uStack_d,1);
      FUN_0c6f2da4(0x2cd89284,0x2cd8843c,0x2cd88431,0x2cd893d0,0x22a);
    }
    else {
      align_items(0x2cd892bc,0x11,&uStack_d,1);
    }
    FUN_0c6ee3e8();
  }
  return;
}


