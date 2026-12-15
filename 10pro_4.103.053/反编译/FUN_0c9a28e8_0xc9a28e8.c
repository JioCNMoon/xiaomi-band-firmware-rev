// FUN_0c9a28e8 @ 0xc9a28e8  (thumb)

void FUN_0c9a28e8(undefined4 param_1,undefined2 param_2,int param_3,undefined1 param_4)

{
  char cStack_118;
  undefined1 uStack_117;
  char cStack_116;
  undefined2 uStack_114;
  undefined4 uStack_110;
  
  cStack_118 = cRam2011ebd6;
  if (cRam2011ebd6 != '\0') {
    cStack_118 = -0x20;
  }
  cStack_116 = cRam2011eebf;
  if (cRam2011eebf != '\x11') {
    uRam2011eeec = 0;
    uRam2011eef0 = 0;
  }
  uStack_117 = param_4;
  uStack_114 = param_2;
  uStack_110 = param_1;
  FUN_0c9a5d88(0x11,&cStack_118,*(undefined2 *)(param_3 + 2));
  return;
}


