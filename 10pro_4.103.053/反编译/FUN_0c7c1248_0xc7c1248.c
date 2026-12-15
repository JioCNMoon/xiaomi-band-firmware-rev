// FUN_0c7c1248 @ 0xc7c1248  (thumb)

void FUN_0c7c1248(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  iVar1 = func_0x0c596b58();
  if (((iVar1 != 0) && (piRam201120cc != (int *)0x0)) && (*piRam201120cc != 0)) {
    if (*(char *)((int)piRam201120cc + 0x89) == '\0') {
      FUN_0ca4ef40(4,0,0x2cc9d4ac,0x2cc92be8,0x2cde5cf8);
      return;
    }
    pcVar3 = *(char **)(iVar1 + 0x18);
    if (pcVar3 != (char *)0x0) {
      uVar2 = func_0x0c596428(param_2);
      FUN_0ca4ef40(6,0,0x2cc9d4c0,0x2cc92be8,0x2cde5cf8);
      if (*pcVar3 == '\0') {
        if ((uint)*(ushort *)(piRam201120cc + 0x24) <= uVar2 >> 0x10) {
          return;
        }
      }
      else {
        if (*pcVar3 != '\x02') {
          return;
        }
        if (uVar2 >> 0x10 < (uint)*(ushort *)(piRam201120cc + 0x24)) {
          return;
        }
      }
      pcVar3[4] = '\x04';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      *(uint *)(pcVar3 + 8) = uVar2;
    }
  }
  return;
}


