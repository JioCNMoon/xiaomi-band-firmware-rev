// FUN_0c64c3e8 @ 0xc64c3e8  (thumb)

void FUN_0c64c3e8(undefined4 param_1)

{
  longlong lVar1;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined1 uStack_3c;
  
  FUN_0c130d20(6,0x2cc14750,0x2cb9da58,0x2cd4a980);
  lVar1 = FUN_0c131664(0);
  if (iRam20126748 == 0) {
    iRam20126748 = 1;
    lRam20126740 = lVar1;
  }
  else {
    if ((int)(uint)((uint)(lVar1 - lRam20126740) < 0x3d) <=
        (int)((ulonglong)(lVar1 - lRam20126740) >> 0x20)) {
      iRam20126748 = 1;
      lRam20126740 = lVar1;
      FUN_0c64dcb8(param_1);
      return;
    }
    iRam20126748 = iRam20126748 + 1;
    if (2 < iRam20126748) {
      lRam20126740 = 0;
      iRam20126748 = 0;
      func_0x0c4c8980(auStack_70,0,0x58);
      auStack_70[0] = 3;
      uStack_68 = 0x73;
      uStack_60 = FUN_0c131664(0);
      uStack_58 = 0;
      uStack_3c = 3;
      uStack_50 = 1;
      FUN_0c6497a4(auStack_70,0x58);
      FUN_0c130d20(6,0x2cc146e0,0x2cb9da58,0x2cd4aa48,1,1);
      FUN_0c64dcb8(param_1);
      return;
    }
  }
  FUN_0c64dcb8(param_1);
  return;
}


