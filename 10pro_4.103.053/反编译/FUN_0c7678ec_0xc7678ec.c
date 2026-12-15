// FUN_0c7678ec @ 0xc7678ec  (thumb)

uint FUN_0c7678ec(void)

{
  uint uVar1;
  int aiStack_10 [2];
  
  FUN_0c9005fc(aiStack_10,0xd);
  if (aiStack_10[0] != 0) {
    if (aiStack_10[0] << 0x14 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)(aiStack_10[0] << 0x1b) >> 0x1f;
    }
    return uVar1;
  }
  return 1;
}


