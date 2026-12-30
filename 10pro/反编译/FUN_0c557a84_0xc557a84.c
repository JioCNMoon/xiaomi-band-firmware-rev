// FUN_0c557a84 @ 0xc557a84  (thumb)

void FUN_0c557a84(void)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  uint uStack_158;
  int iStack_154;
  undefined1 uStack_150;
  undefined1 uStack_144;
  int iStack_140;
  byte bStack_13c;
  undefined1 uStack_138;
  uint uStack_134;
  longlong lStack_130;
  undefined1 uStack_128;
  undefined4 uStack_124;
  byte bStack_120;
  
  FUN_0c130d20(6,0x2cbd57e8,0x2cbd4ddc,0x2cd36974);
  FUN_0c557478();
  func_0x0c4c8980(auStack_168,0,0x150);
  bVar1 = bRam2011cb84;
  uVar5 = (uint)bRam2011cb84;
  auStack_168[0] = 0x141612;
  uStack_160 = 0x13;
  if (uVar5 == 0) {
    iVar2 = FUN_0c55b21c();
    if (iVar2 == 1) {
      puVar3 = (uint *)FUN_0c555334();
      bStack_120 = bVar1;
      iVar2 = FUN_0c55b01c();
      uStack_158 = uRam2011cb88 + iVar2;
      iVar2 = FUN_0c556868();
      iStack_154 = FUN_0c55b01c();
      iStack_154 = iVar2 + iStack_154;
      uStack_144 = 1;
      iStack_140 = func_0x0c4c7a40(0x40);
      func_0x0c4c9520(iStack_140,0,0x40);
      FUN_0c130ab8(iStack_140,puVar3 + 1,0x40);
      bStack_13c = bVar1;
      uStack_138 = 5;
      lStack_130 = (ulonglong)*puVar3 * 1000;
      uStack_128 = 1;
      uStack_134 = uVar5;
      uStack_124 = FUN_0c55b01c();
    }
    else {
      iVar2 = FUN_0c55b21c();
      if (iVar2 == 2) {
        puVar3 = (uint *)FUN_0c555334();
        bStack_120 = 2;
        iVar2 = FUN_0c55b01c();
        uStack_158 = uRam2011cb88 + iVar2;
        iVar2 = FUN_0c556868();
        iStack_154 = FUN_0c55b01c();
        iStack_154 = iVar2 + iStack_154;
        uStack_144 = 1;
        iStack_140 = func_0x0c4c7a40(0x40);
        func_0x0c4c9520(iStack_140,0,0x40);
        FUN_0c130ab8(iStack_140,puVar3 + 1,0x40);
        bStack_13c = bVar1;
        uStack_138 = 5;
        lStack_130 = (ulonglong)*puVar3 * 1000;
        uStack_128 = 1;
        uStack_134 = uVar5;
        uStack_124 = FUN_0c55b01c();
      }
      else {
        iVar2 = FUN_0c55b21c();
        if (iVar2 != 3) {
          bStack_120 = 1;
          uStack_158 = uVar5;
          iStack_154 = FUN_0c556868();
          iVar2 = FUN_0c9e5204(auStack_168,0);
          goto joined_r0x0c557b24;
        }
        bStack_120 = 1;
        uStack_158 = uRam2011cb88;
        iStack_154 = FUN_0c556868();
        uStack_144 = 1;
        iStack_140 = func_0x0c4c7a40(0x40);
        func_0x0c4c9520(iStack_140,0,0x40);
        FUN_0c130ab8(iStack_140,iRam2011cbb4 + iRam2011cbb0 * 0xa0 + -0x9c,0x40);
        iVar2 = iRam2011cbb0 * 0xa0 + -0xa0;
        uStack_138 = 5;
        iVar4 = iVar2 + iRam2011cbb4;
        lStack_130 = (ulonglong)*(uint *)(iRam2011cbb4 + iVar2) * 1000;
        uStack_134 = *(uint *)(iVar4 + 0x90);
        uStack_124 = *(undefined4 *)(iVar4 + 0x84);
        uStack_128 = 1;
        bStack_13c = bVar1;
      }
    }
  }
  else {
    bRam2011cb84 = 0;
    uStack_158 = uRam2011cb88;
    iStack_154 = FUN_0c556868();
    uStack_150 = 0;
    uStack_144 = 0;
  }
  iVar2 = FUN_0c9e5204(auStack_168,0);
joined_r0x0c557b24:
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbd53ac,0x2cbd4ddc,0x2cd36974);
  }
  if (iStack_140 != 0) {
    func_0x0c4c7aa8();
  }
  return;
}


