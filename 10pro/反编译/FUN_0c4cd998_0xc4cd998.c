// FUN_0c4cd998 @ 0xc4cd998  (thumb)

uint FUN_0c4cd998(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = FUN_0c5d04b0();
  if (iVar3 != 0) {
    iVar6 = 0;
    uVar2 = *(undefined1 *)(iVar3 + 1);
    do {
      iVar3 = 0;
      iVar5 = 0x2cd28368;
      iVar4 = *(int *)(iRam20114960 + iVar6 + 8);
      do {
        piVar1 = (int *)(iVar5 + 8);
        iVar5 = iVar5 + 0x10;
        if (iVar4 == *piVar1) {
          iVar3 = iVar3 * 0x10;
          if (((param_1 != 0) && (param_1 == *(int *)(iVar3 + 0x2cd28370))) && (param_1 != 0x32b)) {
            switch(uVar2) {
            case 0x10:
            case 0x15:
              return ((uint)*(byte *)(iVar3 + 0x2cd28376) << 0x1e) >> 0x1f;
            case 0x11:
              goto code_r0x0c4cda32;
            case 0x12:
              if ((*(byte *)(iVar3 + 0x2cd28376) & 1) != 0) {
                return (uint)(param_1 == 0xe);
              }
              return *(byte *)(iVar3 + 0x2cd28376) & 1;
            default:
              return 0;
            }
          }
          goto LAB_0c4cda08;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0xa3);
      FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,iVar4);
LAB_0c4cda08:
      iVar6 = iVar6 + 0x14;
    } while (iVar6 != 0xcbc);
    FUN_0c130d20(4,0x2cbb5574,0x2cb7aa24,0x2cd2829c);
  }
  return 0;
code_r0x0c4cda32:
  if ((*(byte *)(iVar3 + 0x2cd28376) & 1) != 0) {
    return (uint)(param_1 == 3);
  }
  return *(byte *)(iVar3 + 0x2cd28376) & 1;
}


