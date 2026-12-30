// FUN_0c353928 @ 0xc353928  (thumb)

void FUN_0c353928(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint in_r12;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 4;
  uVar6 = in_r12;
  do {
    if ((param_1 >> (uVar6 & 0xff)) << 0x1f < 0) {
      pcVar3 = (char *)0x20108224;
      iVar4 = 0x20108134;
      do {
        if ((*pcVar3 != '\0') && (((uint)(byte)pcVar3[2] << 0x1a) >> 0x1c == (uVar6 & 0xff))) {
          *(short *)(iVar4 + 0x1a) = (short)in_r12;
          uVar5 = uVar6 << 2;
          do {
            iVar2 = 0;
            iVar1 = 0x20107e44;
            do {
              if ((*(char *)(iVar1 + 0x14) != '\0') && (*(byte *)(iVar1 + 0x15) == uVar5)) {
                *(char *)(iVar2 * 0x17 + 0x20107e50) = (char)in_r12;
                *(char *)(iVar2 * 0x17 + 0x20107e51) = (char)in_r12;
              }
              iVar2 = iVar2 + 1;
              iVar1 = iVar1 + 0x17;
            } while (iVar2 != 0x20);
            uVar5 = uVar5 + 1;
          } while (uVar5 != uVar7);
        }
        pcVar3 = pcVar3 + 0xc;
        iVar4 = iVar4 + 0x1e;
      } while (pcVar3 != (char *)0x20108284);
    }
    uVar6 = uVar6 + 1;
    uVar7 = uVar7 + 4;
  } while (uVar6 != 8);
  return;
}


