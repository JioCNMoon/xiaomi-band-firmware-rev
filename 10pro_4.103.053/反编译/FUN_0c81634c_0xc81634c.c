// FUN_0c81634c @ 0xc81634c  (thumb)

void FUN_0c81634c(int param_1)

{
  short sVar1;
  int *piVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;
  short *apsStack_2c [2];
  
  if (*(int *)(param_1 + 0x118) == 0) {
    return;
  }
  psVar12 = *(short **)(param_1 + 0x114);
  if (*psVar12 == 0xe) {
    iVar8 = 0;
    apsStack_2c[0] = (short *)0x0;
    if (psVar12[6] != 0) {
      iVar9 = 0;
      do {
        iVar11 = *(int *)(psVar12 + 8);
        uVar4 = (uint)*(ushort *)(iVar11 + iVar8);
        FUN_0ca4ef40(6,0,0x2ccae0bc,0x2ccc1534,0x2ccae0e0,uVar4);
        uVar5 = (uint)*(ushort *)(iVar11 + iVar8);
        psVar10 = (short *)(iVar11 + iVar8);
        if (0x109 < uVar5) {
          if (0x1b < (uVar5 - 0x10a & 0xffff)) goto LAB_0c8163dc;
          uVar5 = 1 << (uVar5 - 0x10a & 0xff);
          if ((uVar5 & 0x3fdff9d) != 0) goto LAB_0c8164b0;
          if ((uVar5 & 0x20062) != 0) goto LAB_0c816446;
          if ((uVar5 & 0xc000000) == 0) goto LAB_0c8163dc;
          iVar11 = FUN_0c816158();
          if (*(char *)(iVar11 + 0x601) != '\0') {
            FUN_0ca4ef40(6,0,0x2ccae234,0x2ccc1534,0x2ccae0e0,uVar4);
            return;
          }
          apsStack_2c[0] = psVar10;
          if (piRam201150d8 == (int *)0x0) goto LAB_0c8163dc;
          goto LAB_0c816460;
        }
        if (uVar5 < 0x100) {
          if (uVar5 < 6) {
            switch(uVar5) {
            case 1:
            case 3:
            case 5:
              FUN_0ca4ef40(6,0,0x2ccae0f8,0x2ccc1534,0x2ccae0e0,uVar4);
joined_r0x0c816428:
              if (piRam201150d8 != (int *)0x0) {
                (**(code **)(*piRam201150d8 + 0xc))();
              }
              break;
            case 2:
              FUN_0ca4ef40(6,0,0x2ccae11c,0x2ccc1534,0x2ccae0e0,uVar4);
              apsStack_2c[0] = psVar10;
              if ((piRam201150d8 != (int *)0x0) &&
                 ((**(code **)(*piRam201150d8 + 0x14))(piRam201150d8,apsStack_2c),
                 (char)psVar10[2] != '\0')) goto joined_r0x0c816428;
            }
          }
          else if (uVar5 < 0x54) {
            if (0x4f < uVar5) {
LAB_0c816502:
              FUN_0ca4ef40(6,0,0x2ccae144,0x2ccc1534,0x2ccae0e0,uVar5);
              piVar2 = piRam201150d8;
              if (piRam201150d8 != (int *)0x0) {
                sVar1 = *psVar10;
                pcVar6 = *(code **)(*piRam201150d8 + 0x24);
                if (sVar1 == 0x50) {
                  iVar11 = 0;
                  uVar7 = 0x2ccadff0;
LAB_0c816574:
                  FUN_0ca4ef40(6,0,0x2cc4c4a4,0x2ccc1534,0x2ccae164,uVar7);
                  uVar3 = *(undefined1 *)(iVar11 * 0xc + 0x2cdeba18);
                }
                else {
                  if (sVar1 == 0x51) {
                    iVar11 = 1;
                    uVar7 = 0x2ccae00c;
                    goto LAB_0c816574;
                  }
                  if (sVar1 == 0x52) {
                    iVar11 = 2;
                    uVar7 = 0x2ccae024;
                    goto LAB_0c816574;
                  }
                  if (sVar1 == 0x53) {
                    iVar11 = 3;
                    uVar7 = 0x2ccae048;
                    goto LAB_0c816574;
                  }
                  if (sVar1 == 0x70) {
                    iVar11 = 4;
                    uVar7 = 0x2ccae06c;
                    goto LAB_0c816574;
                  }
                  if (sVar1 == 5) {
                    uVar7 = 0x2ccae090;
                    iVar11 = 5;
                    goto LAB_0c816574;
                  }
                  if (sVar1 == 0x71) {
                    iVar11 = 6;
                    uVar7 = 0x2ccadfcc;
                    goto LAB_0c816574;
                  }
                  uVar3 = 0;
                }
                (*pcVar6)(piVar2,uVar3);
              }
            }
          }
          else if (uVar5 - 0x70 < 2) goto LAB_0c816502;
          goto LAB_0c8163dc;
        }
        switch(uVar5) {
        case 0x101:
        case 0x102:
        case 0x103:
        case 0x105:
        case 0x106:
        case 0x107:
LAB_0c816446:
          uVar7 = 0x2ccae194;
          goto LAB_0c81644c;
        case 0x104:
LAB_0c8164b0:
          uVar7 = 0x2ccae218;
LAB_0c81644c:
          FUN_0ca4ef40(6,0,uVar7,0x2ccc1534,0x2ccae0e0,uVar4);
          apsStack_2c[0] = psVar10;
          if (piRam201150d8 != (int *)0x0) {
LAB_0c816460:
            apsStack_2c[0] = psVar10;
            (**(code **)(*piRam201150d8 + 0x18))(piRam201150d8,apsStack_2c);
          }
          break;
        case 0x108:
          FUN_0ca4ef40(6,0,0x2ccae1b4,0x2ccc1534,0x2ccae0e0,uVar4);
LAB_0c81649c:
          apsStack_2c[0] = psVar10;
          if (piRam201150d8 != (int *)0x0) {
            (**(code **)(*piRam201150d8 + 0x1c))(piRam201150d8,apsStack_2c);
          }
          break;
        case 0x109:
          FUN_0ca4ef40(6,0,0x2ccae1e4,0x2ccc1534,0x2ccae0e0,uVar4);
          if (piRam201150d8 != (int *)0x0) {
            (**(code **)(*piRam201150d8 + 0x10))();
          }
          break;
        default:
          FUN_0ca4ef40(6,0,0x2ccae170,0x2ccc1534,0x2ccae0e0,uVar4);
          if (((char)psVar10[8] != '\0') || (apsStack_2c[0] = psVar10, (char)psVar10[0xc] != '\0'))
          goto LAB_0c81649c;
        }
LAB_0c8163dc:
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x218;
      } while (iVar9 < (int)(uint)(ushort)psVar12[6]);
    }
  }
  return;
}


