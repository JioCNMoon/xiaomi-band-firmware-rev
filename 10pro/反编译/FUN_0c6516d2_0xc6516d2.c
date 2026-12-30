// FUN_0c6516d2 @ 0xc6516d2  (thumb)

void FUN_0c6516d2(int param_1)

{
  undefined4 uVar1;
  
  if (cRam20126c89 == '\0') {
    if (param_1 == 0) goto LAB_0c651702;
    FUN_0c177504(0x2cb3f1a4);
  }
  else if (param_1 == 0) {
    CrsDay(0x2cb3f1a4);
    cRam20126c89 = '\0';
LAB_0c651702:
    uVar1 = 0x2cb3e8d0;
    goto LAB_0c6516e8;
  }
  uVar1 = 0x2cb4e02c;
  cRam20126c89 = '\x01';
LAB_0c6516e8:
  FUN_0c130d20(6,0x2cc15e84,0x2cb9da58,0x2cd4b638,0x2cb3f1a4,uVar1);
  return;
}


