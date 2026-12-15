// FUN_0c7d6700 @ 0xc7d6700  (thumb)

char * FUN_0c7d6700(undefined4 *param_1)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  if ((param_1 == (undefined4 *)0x0) || (*(byte *)((int)param_1 + 1) == 0)) {
    FUN_0ca4ef40(3,0,0x2cca2340,0x2cc946f0,0x2cde6c68);
  }
  else {
    pcVar1 = (char *)func_0x0c596910((uint)*(byte *)((int)param_1 + 1) * 0x20 + 0x84);
    if (pcVar1 != (char *)0x0) {
      uVar6 = (uint)*(byte *)((int)param_1 + 1);
      if (uVar6 == 0) {
        cVar3 = '\x01';
        iVar8 = 0;
      }
      else {
        iVar4 = 0;
        iVar8 = 0;
        puVar10 = param_1;
LAB_0c7d6744:
        do {
          while( true ) {
            puVar10 = puVar10 + 1;
            pcVar5 = (char *)*puVar10;
            if ((pcVar5 == (char *)0x0) || (pcVar5[1] == '\0')) goto FUN_0c7d6790;
            uVar2 = (uint)*(ushort *)(pcVar5 + 2);
            if ((*(ushort *)(pcVar5 + 2) & 0x200) == 0) {
              if (*pcVar5 == '\x01') {
                puVar7 = &UNK_0c7db46d;
              }
              else {
                if (*pcVar5 == '\0') goto FUN_0c7d6790;
                puVar7 = &UNK_0c7dd8a1;
              }
              goto LAB_0c7d67ba;
            }
            if (uVar2 < 0x218) break;
FUN_0c7d6790:
            iVar4 = iVar4 + 1;
            if ((int)uVar6 <= iVar4) goto LAB_0c7d6796;
          }
          if (uVar2 < 0x20f) {
            if (uVar2 < 0x204) {
              if (uVar2 == 0x202) goto FUN_0c7d6850;
              if (uVar2 == 0x203) {
                puVar7 = &UNK_0c7da209;
                goto LAB_0c7d67ba;
              }
            }
            else {
              uVar2 = 1 << (uVar2 - 0x204 & 0xff);
              if ((uVar2 & 0x20d) != 0) {
FUN_0c7d6850:
                puVar7 = &UNK_0c7d73b9;
                goto LAB_0c7d67ba;
              }
              if ((uVar2 & 0x4a2) != 0) {
                puVar7 = &UNK_0c7d8001;
                goto LAB_0c7d67ba;
              }
              if ((uVar2 & 0x150) != 0) goto FUN_0c7d6834;
            }
            goto FUN_0c7d6790;
          }
          switch(uVar2) {
          case 0x20f:
          case 0x210:
          case 0x211:
FUN_0c7d6834:
            puVar7 = &UNK_0c7d79d9;
            break;
          case 0x212:
            puVar7 = &UNK_0c7dcab1;
            break;
          default:
            goto FUN_0c7d6790;
          case 0x214:
            puVar7 = &UNK_0c7d84fd;
            break;
          case 0x215:
            puVar7 = &UNK_0c7d888d;
            break;
          case 0x216:
            goto FUN_0c7d6850;
          case 0x217:
            puVar7 = &UNK_0c7ddd41;
          }
LAB_0c7d67ba:
          *(undefined **)(pcVar1 + iVar8 * 0x20 + 0x14) = puVar7;
          pcVar1[iVar8 * 0x20 + 0xc] = *pcVar5;
          *(char **)(pcVar1 + iVar8 * 0x20 + 0x10) = pcVar5 + 2;
          pcVar1[iVar8 * 0x20 + 0xd] = pcVar5[1];
          iVar9 = iVar8;
          if (*pcVar5 == '\x01') {
            iVar9 = iVar8 + 1;
            *(undefined **)(pcVar1 + iVar9 * 0x20 + 0x14) = &UNK_0c7de2b9;
          }
          iVar8 = iVar9 + 1;
          if ((pcVar5[1] != '\0') && (*(short *)(pcVar5 + 2) == 0x216)) {
            *(undefined **)(pcVar1 + iVar8 * 0x20 + 0x14) = &UNK_0c7da295;
            uVar6 = (uint)*(byte *)((int)param_1 + 1);
            iVar4 = iVar4 + 1;
            iVar8 = iVar9 + 2;
            if ((int)uVar6 <= iVar4) break;
            goto LAB_0c7d6744;
          }
          uVar6 = (uint)*(byte *)((int)param_1 + 1);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)uVar6);
LAB_0c7d6796:
        cVar3 = (char)iVar8 + '\x01';
      }
      *(undefined **)(pcVar1 + iVar8 * 0x20 + 0x14) = &UNK_0c7d8fe1;
      *pcVar1 = cVar3;
      return pcVar1;
    }
    FUN_0ca4ef40(3,0,0x2cca2354,0x2cc946f0,0x2cde6c68);
  }
  return (char *)0x0;
}


