// FUN_0c476548 @ 0xc476548  (thumb)

void FUN_0c476548(undefined4 param_1,undefined2 param_2,int param_3,undefined1 param_4)

{
  char cStack_118;
  undefined1 uStack_117;
  char cStack_116;
  undefined2 uStack_114;
  undefined4 uStack_110;
  
  cStack_118 = cRam200bc27a;
  if (cRam200bc27a != '\0') {
    cStack_118 = -0x20;
  }
  if (cRam200bc563 != '\x11') {
    uRam200bc590 = 0;
    uRam200bc594 = 0;
  }
  cStack_116 = cRam200bc563;
  uStack_117 = param_4;
  uStack_114 = param_2;
  uStack_110 = param_1;
  FUN_0c10effc(0x11,&cStack_118,*(undefined2 *)(param_3 + 2));
  return;
}


