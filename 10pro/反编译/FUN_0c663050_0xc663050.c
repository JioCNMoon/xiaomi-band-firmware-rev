// FUN_0c663050 @ 0xc663050  (thumb)

undefined4 FUN_0c663050(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  if ((int)((uint)uRam20127c56 << 0x1a) < 0) {
    if (param_1 == 1) {
      return 6;
    }
    if (cRam20127d4a == '\0') {
      if (-1 < (int)((uint)uRam20127c56 << 0x19)) {
        return 6;
      }
      uRam20127c56 = uRam20127c56 & 0xffbf | 0x20;
      FUN_0c663000(0);
      uVar2 = FUN_0c66cf28(0);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uRam20127c56 = uRam20127c56 | 0x20;
    uVar2 = FUN_0c66cf28();
    if (cRam20127d4a == '\0') {
      puRam20127d3c = &UNK_0c723575;
      aiStack_1c[0] = 8000;
      if ((cRam201286fb == '\x01') && (iVar1 = FUN_0c6615d8(0x39,aiStack_1c), iVar1 != 0)) {
        aiStack_1c[0] = aiStack_1c[0] * 1000;
      }
      else {
        aiStack_1c[0] = 8000;
      }
      FUN_0c66b680(0x20127d34,0,aiStack_1c[0]);
      return uVar2;
    }
  }
  return uVar2;
}


