// screen_turn_on @ 0xc1394ec  (FUN_0c3a2658)

short screen_turn_on(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  
  sVar1 = *(short *)(param_1 + 0x38);
  if (sVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x2c);
    iVar2 = *(byte *)(iVar3 + 5) + 0xc;
    if (((*(byte *)(iVar3 + iVar2) & 0x70) == 0x40) &&
       (bVar4 = 0x40, *(int *)(iVar3 + iVar2 + 0x10) == *(int *)(param_1 + 0x20))) {
      while( true ) {
        if (bVar4 != 0x40) {
          *(undefined2 *)(param_1 + 0x38) = 0;
          return 1;
        }
        func_0x0c1395c8(param_1);
        if (*(short *)(param_1 + 0x38) == 0) break;
        bVar4 = *(byte *)(*(int *)(param_1 + 0x2c) + (uint)*(byte *)(*(int *)(param_1 + 0x2c) + 5) +
                         0xc) & 0x70;
      }
      return 1;
    }
    sVar1 = 0;
  }
  return sVar1;
}


