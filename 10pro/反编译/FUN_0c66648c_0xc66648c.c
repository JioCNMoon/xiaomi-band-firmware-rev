// FUN_0c66648c @ 0xc66648c  (thumb)

void FUN_0c66648c(undefined4 param_1,undefined2 param_2,int param_3,undefined1 param_4)

{
  char cStack_118;
  undefined1 uStack_117;
  char cStack_116;
  undefined2 uStack_114;
  undefined4 uStack_110;
  
  cStack_118 = cRam2012806a;
  if (cRam2012806a != '\0') {
    cStack_118 = -0x20;
  }
  cStack_116 = cRam20128353;
  if (cRam20128353 != '\x11') {
    uRam20128380 = 0;
    uRam20128384 = 0;
  }
  uStack_117 = param_4;
  uStack_114 = param_2;
  uStack_110 = param_1;
  FUN_0c6698b4(0x11,&cStack_118,*(undefined2 *)(param_3 + 2));
  return;
}


