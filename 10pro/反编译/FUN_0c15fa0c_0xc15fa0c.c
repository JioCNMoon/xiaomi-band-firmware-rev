// FUN_0c15fa0c @ 0xc15fa0c  (thumb)

uint FUN_0c15fa0c(int param_1,ushort param_2)

{
  uint uVar1;
  undefined4 uVar2;
  short *psVar3;
  char in_CY;
  
  if (in_CY == '\0') {
    psVar3 = *(short **)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    FUN_0c129b1c(uVar2);
    uVar1 = (uint)*(ushort *)(param_1 + 0x14);
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & ~param_2;
    if (0 < *psVar3) {
      callback(psVar3);
    }
    FUN_0c144f08(uVar2);
  }
  else {
    uVar1 = 0x80000000;
  }
  return uVar1;
}


