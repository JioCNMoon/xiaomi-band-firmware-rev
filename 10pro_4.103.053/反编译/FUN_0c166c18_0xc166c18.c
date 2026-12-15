// FUN_0c166c18 @ 0xc166c18  (thumb)

int FUN_0c166c18(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  
  iVar5 = param_1[4];
  piVar11 = *(int **)(*param_1 + 0x18);
  if (iVar5 != 0) {
    iVar10 = piVar11[1] + iVar5 * 8;
    if ((int)(short)(ushort)*(byte *)(iVar10 + 5) * (int)(short)(ushort)*(byte *)(iVar10 + 4) != 0)
    {
      iVar7 = *(int *)(param_2 + 0x10);
      if (*(byte *)((int)piVar11 + 0x13) < 0x40) {
        pbVar8 = (byte *)(*piVar11 + (*(uint *)(piVar11[1] + iVar5 * 8) & 0xfffff));
        iVar5 = FUN_0c146688(*(byte *)(iVar10 + 4),0xe);
        bVar4 = *(byte *)((int)piVar11 + 0x13) & 0x1e;
        if (bVar4 == 2) {
          if (*(char *)(iVar10 + 5) != '\0') {
            iVar2 = 0;
            uVar3 = 0;
            uVar13 = (uint)*(byte *)(iVar10 + 4);
            do {
              if (uVar13 == 0) break;
              iVar14 = iVar7 + -1;
              do {
                uVar13 = (uint)*pbVar8;
                switch(uVar3 & 7) {
                case 0:
                  cVar12 = (char)*pbVar8 >> 7;
                  break;
                case 1:
                  cVar12 = (char)((int)(uVar13 << 0x19) >> 0x1f);
                  break;
                case 2:
                  cVar12 = (char)((int)(uVar13 << 0x1a) >> 0x1f);
                  break;
                case 3:
                  cVar12 = (char)((int)(uVar13 << 0x1b) >> 0x1f);
                  break;
                case 4:
                  cVar12 = (char)((int)(uVar13 << 0x1c) >> 0x1f);
                  break;
                case 5:
                  cVar12 = (char)((int)(uVar13 << 0x1d) >> 0x1f);
                  break;
                case 6:
                  cVar12 = (char)((int)(uVar13 << 0x1e) >> 0x1f);
                  break;
                default:
                  cVar12 = (char)((int)(uVar13 << 0x1f) >> 0x1f);
                  pbVar8 = pbVar8 + 1;
                }
                *(char *)(iVar14 + 1) = cVar12;
                uVar13 = (uint)*(byte *)(iVar10 + 4);
                iVar6 = iVar14 + 2;
                iVar14 = iVar14 + 1;
                uVar3 = (uVar3 & 7) + 1;
              } while (iVar6 - iVar7 < (int)uVar13);
              iVar2 = iVar2 + 1;
              iVar7 = iVar7 + iVar5;
            } while (iVar2 < (int)(uint)*(byte *)(iVar10 + 5));
          }
        }
        else if (bVar4 == 4) {
          if (*(char *)(iVar10 + 5) != '\0') {
            iVar2 = 0;
            uVar3 = 0;
            uVar13 = (uint)*(byte *)(iVar10 + 4);
            do {
              if (uVar13 == 0) break;
              iVar14 = iVar7 + -1;
              do {
                uVar3 = uVar3 & 3;
                uVar13 = (uint)*pbVar8;
                if (uVar3 == 0) {
                  uVar1 = *(undefined1 *)((*pbVar8 >> 6) + 0x2cd82440);
                }
                else if (uVar3 == 1) {
                  uVar1 = *(undefined1 *)(((uVar13 << 0x1a) >> 0x1e) + 0x2cd82440);
                }
                else if (uVar3 == 2) {
                  uVar1 = *(undefined1 *)(((uVar13 << 0x1c) >> 0x1e) + 0x2cd82440);
                }
                else {
                  uVar1 = *(undefined1 *)((uVar13 & 3) + 0x2cd82440);
                  pbVar8 = pbVar8 + 1;
                }
                *(undefined1 *)(iVar14 + 1) = uVar1;
                uVar13 = (uint)*(byte *)(iVar10 + 4);
                iVar6 = iVar14 + 2;
                iVar14 = iVar14 + 1;
                uVar3 = uVar3 + 1;
              } while (iVar6 - iVar7 < (int)uVar13);
              iVar2 = iVar2 + 1;
              iVar7 = iVar7 + iVar5;
            } while (iVar2 < (int)(uint)*(byte *)(iVar10 + 5));
          }
        }
        else if ((bVar4 == 8) && (*(char *)(iVar10 + 5) != '\0')) {
          iVar14 = 0;
          iVar2 = 0;
          uVar3 = (uint)*(byte *)(iVar10 + 4);
          do {
            if (uVar3 == 0) break;
            iVar6 = iVar7 + -1;
            pbVar9 = pbVar8;
            if (-1 < iVar2 << 0x1f) goto LAB_0c166cdc;
            do {
              pbVar8 = pbVar9 + 1;
              iVar2 = iVar6 + 2;
              *(undefined1 *)(iVar6 + 1) = *(undefined1 *)((*pbVar9 & 0xf) + 0x2cd82444);
              uVar3 = (uint)*(byte *)(iVar10 + 4);
              iVar6 = iVar6 + 1;
              if ((int)uVar3 <= iVar2 - iVar7) {
                iVar2 = 0;
                goto LAB_0c166cf4;
              }
LAB_0c166cdc:
              iVar2 = iVar6 + 2;
              *(undefined1 *)(iVar6 + 1) = *(undefined1 *)((*pbVar8 >> 4) + 0x2cd82444);
              uVar3 = (uint)*(byte *)(iVar10 + 4);
              iVar6 = iVar6 + 1;
              pbVar9 = pbVar8;
            } while (iVar2 - iVar7 < (int)uVar3);
            iVar2 = 1;
LAB_0c166cf4:
            iVar14 = iVar14 + 1;
            iVar7 = iVar7 + iVar5;
          } while (iVar14 < (int)(uint)*(byte *)(iVar10 + 5));
        }
        FUN_0c1466e0(param_2,0);
        return param_2;
      }
      FUN_0c175ce8(2,0x2cbde824,0xa2,0x2cd82424,0x2cbde860);
    }
  }
  return 0;
}


