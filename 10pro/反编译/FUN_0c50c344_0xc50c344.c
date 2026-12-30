// FUN_0c50c344 @ 0xc50c344  (thumb)

void FUN_0c50c344(int param_1,int param_2)

{
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  
  if (param_2 != 0x12) {
    if (param_2 == 0x15) {
      if (cRam20117700 == '\0') {
        FUN_0c7a0608(&UNK_0c5cbe25,*(undefined4 *)(param_1 + 0x3c));
      }
    }
    else if (param_2 == 2) {
      func_0x0c4c8980(auStack_d0,0,0xc0);
      auStack_d0[0] = 2;
      uStack_c8 = 0x90c;
      PcCmd(auStack_d0);
    }
    return;
  }
  uRam20117560 = 0;
  FUN_0c981584(0x1d0002,0,1);
  return;
}


