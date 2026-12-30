// FUN_0c63a044 @ 0xc63a044  (thumb)

undefined4 FUN_0c63a044(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_120 [256];
  
  iVar1 = FUN_0c313360(param_1,0x2cb75d40,1);
  if (0 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
      iVar2 = FUN_0c12c0e0();
      FUN_0c12a8bc(auStack_120,0x100,0x2cc0d770,0x39480060,iVar2 % 100);
      FUN_0c12a810(0x2cc0d790,0x39480060,auStack_120);
      YUV_INPUT(0x39480060,auStack_120);
    } while (iVar1 != 0);
  }
  return 0;
}


