// FUN_0c70180c @ 0xc70180c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7017c8) */

int FUN_0c70180c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint auStack_28 [2];
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  uVar1 = (param_1 ^ param_2) - 1 & ~(param_1 ^ param_2);
  uVar2 = 0xa033e272;
  puVar3 = auStack_20;
  while( true ) {
    while( true ) {
      while (uVar2 == 0xd22018b3) {
        *(uint *)(puVar3 + -8) = uVar1;
        puVar3 = puVar3 + -8;
        uVar2 = 0xed995419;
      }
      if (uVar2 < 0xd22018b4) break;
      if (uVar2 == 0xed995419) {
        *(uint *)(puVar3 + -8) = uVar1;
        uVar2 = 0x67cf15c8;
        puVar3 = puVar3 + -8;
        iStack_1c = (int)uVar1 >> 0x1f;
      }
    }
    if (uVar2 == 0x67cf15c8) break;
    if (uVar2 == 0xa033e272) {
      uVar2 = 0xed995419;
    }
  }
  return iStack_1c;
}


