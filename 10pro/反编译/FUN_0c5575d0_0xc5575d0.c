// FUN_0c5575d0 @ 0xc5575d0  (thumb)

void FUN_0c5575d0(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  int iStack_158;
  int iStack_154;
  undefined1 uStack_144;
  int iStack_140;
  undefined1 uStack_13c;
  undefined1 uStack_138;
  undefined4 uStack_134;
  longlong lStack_130;
  undefined1 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  
  FUN_0c130d20(3,0x2cbd5708,0x2cbd4ddc,0x2cd369a0);
  FUN_0c557478();
  func_0x0c4c8980(auStack_168,0,0x150);
  uStack_160 = 0x13;
  auStack_168[0] = 0x141512;
  iVar1 = FUN_0c55b21c();
  if (iVar1 == 1) {
    puVar2 = (uint *)FUN_0c555334();
    uStack_120 = 0;
    iStack_158 = FUN_0c55b01c();
    iStack_158 = iRam2011cb88 + iStack_158;
    iVar1 = FUN_0c556868();
    iStack_154 = FUN_0c55b01c();
    iStack_154 = iVar1 + iStack_154;
    uStack_144 = 1;
    iStack_140 = func_0x0c4c7a40(0x40);
    func_0x0c4c9520(iStack_140,0,0x40);
    FUN_0c130ab8(iStack_140,puVar2 + 1,0x40);
    uStack_13c = 0;
    uStack_138 = 5;
    uStack_134 = 0;
    lStack_130 = (ulonglong)*puVar2 * 1000;
    uStack_128 = 1;
    uStack_124 = FUN_0c55b01c();
  }
  else {
    iVar1 = FUN_0c55b21c();
    if (iVar1 == 2) {
      puVar2 = (uint *)FUN_0c555334();
      uStack_120 = 2;
      iStack_158 = FUN_0c55b01c();
      iStack_158 = iRam2011cb88 + iStack_158;
      iVar1 = FUN_0c556868();
      iStack_154 = FUN_0c55b01c();
      iStack_154 = iVar1 + iStack_154;
      uStack_144 = 1;
      iStack_140 = func_0x0c4c7a40(0x40);
      func_0x0c4c9520(iStack_140,0,0x40);
      FUN_0c130ab8(iStack_140,puVar2 + 1,0x40);
      uStack_13c = 0;
      uStack_138 = 5;
      uStack_134 = 0;
      lStack_130 = (ulonglong)*puVar2 * 1000;
      uStack_128 = 1;
      uStack_124 = FUN_0c55b01c();
    }
    else {
      iVar1 = FUN_0c55b21c();
      iStack_158 = iRam2011cb88;
      if (iVar1 == 3) {
        iStack_154 = FUN_0c556868();
        uStack_120 = 1;
        uStack_144 = 1;
        iStack_140 = func_0x0c4c7a40(0x40);
        func_0x0c4c9520(iStack_140,0,0x40);
        FUN_0c130ab8(iStack_140,iRam2011cbb4 + iRam2011cbb0 * 0xa0 + -0x9c,0x40);
        iVar1 = iRam2011cbb0 * 0xa0 + -0xa0;
        uStack_13c = 0;
        uStack_138 = 5;
        iVar3 = iVar1 + iRam2011cbb4;
        lStack_130 = (ulonglong)*(uint *)(iRam2011cbb4 + iVar1) * 1000;
        uStack_134 = *(undefined4 *)(iVar3 + 0x90);
        uStack_124 = *(undefined4 *)(iVar3 + 0x84);
        uStack_128 = 1;
      }
      else {
        iStack_154 = FUN_0c556868();
        uStack_120 = 1;
        uStack_144 = 1;
        iStack_140 = func_0x0c4c7a40(0x40);
        func_0x0c4c9520(iStack_140,0,0x40);
        uStack_124 = 0;
        lStack_130 = 0;
        uStack_128 = 1;
        uStack_13c = 0;
        uStack_138 = 5;
        uStack_134 = 0;
      }
    }
  }
  iVar1 = FUN_0c9e5204(auStack_168,0);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbd53ac,0x2cbd4ddc,0x2cd369a0);
  }
  if (iStack_140 != 0) {
    func_0x0c4c7aa8();
  }
  return;
}


