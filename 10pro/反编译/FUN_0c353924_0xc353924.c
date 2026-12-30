// FUN_0c353924 @ 0xc353924  (thumb)

void FUN_0c353924(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  uVar7 = 4;
  do {
    if ((param_1 >> (uVar6 & 0xff)) << 0x1f < 0) {
      pcVar3 = (char *)0x20108224;
      iVar4 = 0x20108134;
      do {
        if ((*pcVar3 != '\0') && (((uint)(byte)pcVar3[2] << 0x1a) >> 0x1c == (uVar6 & 0xff))) {
          *(undefined2 *)(iVar4 + 0x1a) = 0;
          uVar5 = uVar6 << 2;
          do {
            iVar2 = 0;
            iVar1 = 0x20107e44;
            do {
              if ((*(char *)(iVar1 + 0x14) != '\0') && (*(byte *)(iVar1 + 0x15) == uVar5)) {
                *(undefined1 *)(iVar2 * 0x17 + 0x20107e50) = 0;
                *(undefined1 *)(iVar2 * 0x17 + 0x20107e51) = 0;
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


