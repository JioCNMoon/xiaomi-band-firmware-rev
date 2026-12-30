// FUN_0c676da0 @ 0xc676da0  (thumb)

void FUN_0c676da0(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  FUN_0c130d20(6,0x2cc19dcc,0x2cd52764);
  cVar2 = *(char *)(param_1 + param_2 + -2);
  cVar3 = *(char *)(param_1 + param_2 + -1);
  if (cVar2 == 'c') {
    if ((cVar3 == '0') || (cVar3 == ' ')) goto LAB_0c676ddc;
  }
  else if (cVar2 == 'i') {
    if (cVar3 == -0x7b) goto LAB_0c676ddc;
  }
  else if ((cVar2 == 'j') && ((cVar3 == -0x80 || (cVar3 == -0x7a)))) {
LAB_0c676ddc:
    iVar6 = param_2 + -2;
    if ((param_1 != 0) &&
       (((param_2 != 2 && (uVar4 = (uint)*(byte *)(param_1 + 1), iVar6 == uVar4 + 2)) &&
        (uVar4 != 0)))) {
      iVar9 = 0;
      do {
        cVar2 = *(char *)(param_1 + iVar9);
        iVar10 = param_1 + iVar9;
        if (cVar2 == 'O') {
          if (iVar9 < iVar6) {
            bVar1 = *(byte *)(iVar10 + 1);
            FUN_0c674cf8(iVar9 + 2 + param_1,(uint)bVar1);
            iVar10 = bVar1 + 2;
          }
          else {
            iVar10 = 2;
          }
LAB_0c676e00:
          iVar9 = iVar9 + iVar10;
          uVar4 = uVar4 - iVar10;
          if ((int)uVar4 < 1) break;
        }
        else {
          if ((byte)(cVar2 + 0x60U) < 3) {
            if (iVar9 < iVar6) {
              uVar5 = (uint)*(byte *)(iVar10 + 1);
              if (cVar2 == -0x60) {
                iVar12 = 2;
                uVar11 = uVar5;
                do {
                  iVar7 = iVar10 + iVar12;
                  if (*(char *)(iVar10 + iVar12) == 'O') {
                    uVar8 = (uint)*(byte *)(iVar7 + 1);
                    iVar7 = iVar10 + iVar12 + 2;
                    FUN_0c674cf8(iVar7,uVar8);
                    FUN_0c676c48(uVar8,iVar7);
                    iVar12 = iVar12 + 2 + uVar8;
                    iVar7 = -(uVar8 + 2);
                  }
                  else {
                    if ((*(char *)(iVar10 + iVar12) != 'H') || (*(char *)(iVar7 + 1) != '\x02'))
                    break;
                    FUN_0c130d20(6,0x2cc1af30,0x2cd52750,
                                 (ushort)*(byte *)(iVar7 + 3) + (ushort)*(byte *)(iVar7 + 2) * 0x100
                                );
                    iVar7 = -4;
                    iVar12 = iVar12 + 4;
                  }
                  uVar11 = uVar11 + iVar7;
                } while (0 < (int)uVar11);
              }
              else {
                if (cVar2 != -0x5f) goto LAB_0c676e72;
                iVar12 = 2;
                uVar11 = uVar5;
                do {
                  iVar7 = iVar10 + iVar12;
                  if (*(char *)(iVar10 + iVar12) == 'O') {
                    uVar8 = (uint)*(byte *)(iVar10 + iVar12 + 1);
                    FUN_0c674cf8(iVar10 + iVar12 + 2,uVar8);
                    iVar7 = FUN_0c5b196c();
                    if ((iVar7 == 0) && (FUN_0c130d20(6,0x2cc1af08,0x2cd52730), iRam20128d24 != 0))
                    {
                      func_0x0c4c8980(iRam20128d24,0,0x40);
                    }
                    iVar7 = -(uVar8 + 2);
                    iVar12 = iVar12 + 2 + uVar8;
                  }
                  else {
                    if ((*(char *)(iVar10 + iVar12) != 'H') || (*(char *)(iVar7 + 1) != '\x02'))
                    break;
                    FUN_0c130d20(6,0x2cc1af30,0x2cd52750,
                                 (ushort)*(byte *)(iVar7 + 3) + (ushort)*(byte *)(iVar7 + 2) * 0x100
                                );
                    iVar12 = iVar12 + 4;
                    iVar7 = -4;
                  }
                  uVar11 = uVar11 + iVar7;
                } while (0 < (int)uVar11);
              }
              goto LAB_0c676f44;
            }
LAB_0c676e4c:
            iVar10 = 2;
            goto LAB_0c676e00;
          }
          if (cVar2 == -0x5c) {
            if (iVar6 <= iVar9) goto LAB_0c676e4c;
            uVar5 = (uint)*(byte *)(iVar10 + 1);
LAB_0c676e72:
            iVar12 = 2;
            uVar11 = uVar5;
            do {
              iVar7 = iVar10 + iVar12;
              if (*(char *)(iVar10 + iVar12) == 'O') {
                uVar8 = (uint)*(byte *)(iVar7 + 1);
                FUN_0c674cf8(iVar10 + iVar12 + 2,uVar8);
                iVar12 = iVar12 + 2 + uVar8;
                iVar7 = -(uVar8 + 2);
              }
              else {
                if ((*(char *)(iVar10 + iVar12) != 'H') || (*(char *)(iVar7 + 1) != '\x02')) break;
                FUN_0c130d20(6,0x2cc1af30,0x2cd52750,
                             (ushort)*(byte *)(iVar7 + 3) + (ushort)*(byte *)(iVar7 + 2) * 0x100);
                iVar7 = -4;
                iVar12 = iVar12 + 4;
              }
              uVar11 = uVar11 + iVar7;
            } while (0 < (int)uVar11);
LAB_0c676f44:
            iVar10 = uVar5 + 2;
            goto LAB_0c676e00;
          }
          iVar9 = iVar9 + 1;
        }
      } while (iVar9 <= iVar6);
    }
    FUN_0c130d20(6,0x2cc19f90,0x2cd52764);
    return;
  }
  return;
}


