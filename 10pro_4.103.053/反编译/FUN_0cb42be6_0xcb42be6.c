// FUN_0cb42be6 @ 0xcb42be6  (thumb)

int FUN_0cb42be6(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  int aiStack_28 [2];
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  uVar1 = 0xa033e272;
  puVar2 = auStack_20;
  while( true ) {
    while( true ) {
      while (uVar1 == 0xd22018b3) {
        *(int *)(puVar2 + -8) = param_1;
        puVar2 = puVar2 + -8;
        uVar1 = 0xed995419;
      }
      if (uVar1 < 0xd22018b4) break;
      if (uVar1 == 0xed995419) {
        *(int *)(puVar2 + -8) = param_1;
        uVar1 = 0x67cf15c8;
        puVar2 = puVar2 + -8;
        iStack_1c = param_1 >> 0x1f;
      }
    }
    if (uVar1 == 0x67cf15c8) break;
    if (uVar1 == 0xa033e272) {
      if ((param_4 & 1) == 0) {
        uVar1 = 0xd22018b3;
      }
      else {
        uVar1 = 0xed995419;
      }
    }
  }
  return iStack_1c;
}


