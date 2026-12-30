// FUN_0c77a568 @ 0xc77a568  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c77a568(undefined4 param_1,ushort *param_2)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  short *psVar9;
  undefined4 *puVar10;
  short sVar11;
  byte bVar12;
  undefined2 uVar13;
  uint uVar14;
  code *pcVar15;
  undefined2 uVar16;
  undefined4 uVar17;
  
  if (pcRam2013c488 != (code *)0x0) {
    switch(param_1) {
    case 1:
      puVar8 = param_2 + 8;
      iVar7 = *(int *)(*(int *)pcRam2013c488 + 0x28);
      do {
        if (iVar7 == 0) {
          iVar7 = FUN_0c77be00(puVar8,1,0);
          if ((iVar7 != 0) ||
             (((int)((uint)*(ushort *)(*(int *)pcRam2013c488 + 6) << 0x1f) < 0 &&
              (iVar7 = FUN_0c77be00(puVar8,2,0,0), iVar7 != 0)))) {
            uVar1 = *param_2;
            *(undefined2 *)(iVar7 + 0xe) = 3;
            *(ushort *)(iVar7 + 0x10) = uVar1;
            param_2[0x1a] = 0x30;
            FUN_0c77c2d8(1,iVar7,*(undefined4 *)(iVar7 + 8),0);
            FUN_0c72a0f0(0x2cc82f88,*param_2);
          }
code_r0x0c77a7bc:
          piVar4 = (int *)FUN_0c745b38(param_2);
          return piVar4;
        }
        if (((*(uint *)(iVar7 + 8) & 0xff00) < 0x300) &&
           (iVar6 = FUN_0c130b48(iVar7,puVar8,6), iVar6 == 0)) {
          FUN_0c72a0f0(0x2cc83164,*param_2,*(undefined2 *)(iVar7 + 0x10));
          param_2[2] = 4;
          goto code_r0x0c77a7bc;
        }
        iVar7 = *(int *)(iVar7 + -4);
      } while( true );
    case 2:
      for (iVar7 = *(int *)(*(int *)pcRam2013c488 + 0x28); iVar7 != 0; iVar7 = *(int *)(iVar7 + -4))
      {
        if (((*(uint *)(iVar7 + 8) & 0xff00) < 0x300) &&
           (iVar6 = FUN_0c130b48(iVar7,param_2 + 8,6), iVar6 == 0)) {
          uVar1 = *param_2;
          *(ushort *)(iVar7 + 0x10) = uVar1;
          FUN_0c72a0f0(0x2cc831c0,uVar1,*(undefined2 *)(iVar7 + 0xe));
          if (*(short *)(iVar7 + 0xe) == 1) {
            uVar1 = *param_2;
            puVar8 = (ushort *)ctrl_data_init(4);
            *puVar8 = uVar1;
            puVar8[1] = 0x11;
            FUN_0c745bbc();
          }
          else if (*(short *)(iVar7 + 0xe) == 3) {
            FUN_0c77c2d8(1,iVar7,*(undefined4 *)(iVar7 + 8));
          }
          goto LAB_0c77a5d4;
        }
      }
      FUN_0c72a0f0(0x2cc82fd4,*param_2);
      break;
    case 3:
      uVar1 = param_2[0x36];
      for (iVar7 = *(int *)(*(int *)pcRam2013c488 + 0x28); iVar7 != 0; iVar7 = *(int *)(iVar7 + -4))
      {
        if (((*(uint *)(iVar7 + 8) & 0xff00) < 0x300) &&
           ((*(ushort *)(iVar7 + 0x10) == uVar1 || (*(ushort *)(iVar7 + 0x14) == uVar1)))) {
          FUN_0c72a0f0(0x2cc83208,uVar1,*(undefined2 *)(iVar7 + 0xe));
          sVar11 = *(short *)(iVar7 + 0xe);
          if (sVar11 != 1) {
            if (*(short *)(iVar7 + 0x1a) == 0) {
              bVar12 = *(byte *)(iVar7 + 0x18) | 0x40;
              *(ushort *)(iVar7 + 0x12) = param_2[0x24];
              *(byte *)(iVar7 + 0x18) = bVar12;
              if (sVar11 == 3) {
                sVar11 = 4;
                *(undefined2 *)(iVar7 + 0xe) = 4;
                pcVar15 = pcRam2013c488;
                if ((int)((uint)bVar12 << 0x18) < 0) {
                  uVar1 = *(ushort *)(iVar7 + 0xc);
                  if ((uVar1 & 0x1000) == 0) {
                    iVar6 = ctrl_data_init(0x44);
                    func_0x0c4c8980(iVar6,uVar1 & 0x1000,0x44);
                    uVar17 = *(undefined4 *)(param_2 + 0x34);
                    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(param_2 + 0x32);
                    *(undefined2 *)(iVar6 + 2) = 0x13;
                    *(undefined4 *)(iVar6 + 0x14) = uVar17;
                    *(undefined2 *)(iVar6 + 0x34) = 0x30;
                    FUN_0c745b0c(iVar6);
                    sVar11 = *(short *)(iVar7 + 0xe);
                  }
                  else {
                    uVar17 = *(undefined4 *)(iVar7 + 8);
                    puVar10 = (undefined4 *)FUN_0c72add4(0x10);
                    *(undefined1 *)(puVar10 + 3) = 7;
                    puVar10[1] = &UNK_0c83a225;
                    *puVar10 = uVar17;
                    iVar6 = FUN_0c72afbc(1,0xc);
                    puVar10[2] = iVar6;
                    *(undefined1 *)(iVar6 + 8) = 1;
                    uVar17 = _FUN_0c77ab34;
                    *(undefined1 *)(puVar10[2] + (uint)*(ushort *)(puVar10[2] + 2) + 4) = 0x70;
                    FUN_0c72b988(pcVar15,uVar17,uVar17,puVar10,0xc);
                    sVar11 = *(short *)(iVar7 + 0xe);
                  }
                }
              }
              else {
                FUN_0c779fa8(iVar7);
                sVar11 = *(short *)(iVar7 + 0xe);
              }
            }
            else {
              *(undefined2 *)(iVar7 + 0xe) = 1;
              iVar6 = FUN_0c72afbc(1,0xc);
              *(undefined1 *)(iVar6 + 8) = 1;
              *(undefined1 *)(iVar6 + (uint)*(ushort *)(iVar6 + 2) + 4) = 0x15;
              CHARSET_REGISTRY(iVar6,*(undefined2 *)(iVar7 + 0x10));
              sVar11 = *(short *)(iVar7 + 0xe);
            }
          }
          FUN_0c72a0f0(0x2cc83028,param_2[0x36],sVar11);
          goto LAB_0c77a5d4;
        }
      }
      FUN_0c72a0f0(0x2cc83068);
      break;
    case 6:
      uVar1 = *param_2;
      for (iVar7 = *(int *)(*(int *)pcRam2013c488 + 0x28); iVar7 != 0; iVar7 = *(int *)(iVar7 + -4))
      {
        if (((*(uint *)(iVar7 + 8) & 0xff00) < 0x300) &&
           ((*(ushort *)(iVar7 + 0x10) == uVar1 || (*(ushort *)(iVar7 + 0x14) == uVar1)))) {
          if (*(ushort *)(iVar7 + 0x10) == uVar1) {
            *(byte *)(iVar7 + 0x18) = *(byte *)(iVar7 + 0x18) & 0xbf;
            *(undefined4 *)(iVar7 + 0x10) = 0;
            if (*(int *)(iVar7 + 0x1c) != 0) {
              update_train_info_bak();
              status_init();
              *(undefined4 *)(iVar7 + 0x1c) = 0;
            }
            while (iVar6 = FUN_0c72aee8(iVar7 + 0x20), iVar6 != 0) {
              status_init(*(undefined4 *)(iVar6 + 8));
              status_init(iVar6 + -4);
            }
            FUN_0c72a0f0(0x2cc830c0,*param_2,*(undefined2 *)(iVar7 + 0xe),
                         *(undefined2 *)(iVar7 + 0x14));
            sVar11 = *(short *)(iVar7 + 0x14);
            uVar14 = (uint)*(ushort *)(iVar7 + 0xe);
            if (sVar11 == 0) {
              if (uVar14 == 2) {
                FUN_0c77c2d8(3,param_2 + 2,*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 0x1a))
                ;
              }
              else if (uVar14 < 3) {
                if (uVar14 == 1) {
                  FUN_0c77c2d8(2,param_2 + 2,*(undefined4 *)(iVar7 + 8),
                               *(undefined2 *)(iVar7 + 0x1a));
                }
              }
              else if (uVar14 - 3 < 2) {
                if (*(short *)(iVar7 + 0x1a) == 0) {
                  uVar1 = param_2[1] >> 8;
                  cVar3 = (char)param_2[1];
                  if (uVar1 == 3) {
code_r0x0c77acb2:
                    param_1 = 3;
                  }
                  else if (uVar1 == 4) {
                    if (cVar3 == '\x0e') {
code_r0x0c77acc0:
                      param_1 = 9;
                    }
                    else if (cVar3 == '\x0f') {
                      param_1 = 8;
                    }
                  }
                  else if (uVar1 == 2) {
                    switch(cVar3) {
                    case '\x04':
                      param_1 = 2;
                      break;
                    case '\x05':
                    case '\x06':
                    case '\x17':
                    case '\x18':
                      goto code_r0x0c77acc0;
                    default:
                      goto code_r0x0c77acb2;
                    case '\x13':
                      break;
                    case '\x16':
                      param_1 = 5;
                    }
                  }
                  else {
                    param_1 = 10;
                  }
                  FUN_0c77c2d8(2,param_2 + 2,*(undefined4 *)(iVar7 + 8),param_1);
                }
                else {
                  FUN_0c77c2d8(3,param_2 + 2,*(undefined4 *)(iVar7 + 8));
                }
              }
              *(undefined2 *)(iVar7 + 0xe) = 0;
              *(undefined2 *)(iVar7 + 0x1a) = 0;
              FUN_0c72a0f0(0x2cc83120,*param_2);
              FUN_0c77c104(iVar7);
              break;
            }
            if (uVar14 < 5) {
              if (uVar14 < 3) break;
              cVar3 = (char)param_2[1];
              uVar1 = param_2[1] >> 8;
              if (uVar1 == 3) {
code_r0x0c77ab00:
                param_1 = 3;
              }
              else if (uVar1 == 4) {
                if (cVar3 == '\x0e') {
code_r0x0c77ab1e:
                  param_1 = 9;
                }
                else if (cVar3 == '\x0f') {
                  param_1 = 8;
                }
              }
              else if (uVar1 == 2) {
                switch(cVar3) {
                case '\x04':
                  param_1 = 2;
                  break;
                case '\x05':
                case '\x06':
                case '\x17':
                case '\x18':
                  goto code_r0x0c77ab1e;
                default:
                  goto code_r0x0c77ab00;
                case '\x13':
                  break;
                case '\x16':
                  param_1 = 5;
                }
              }
              else {
                param_1 = 10;
              }
              uVar16 = (undefined2)param_1;
              uVar13 = 1;
            }
            else {
              if (uVar14 != 5) break;
              uVar1 = param_2[1] >> 8;
              if (uVar1 == 2) {
                cVar3 = (char)param_2[1];
                if (cVar3 == '\x13') {
                  param_1 = 2;
                }
                else if (cVar3 == '\x16') {
                  param_1 = 1;
                }
                else if (cVar3 == '\b') {
                  param_1 = 4;
                }
              }
              else if (uVar1 == 4) {
                param_1 = 2;
              }
              uVar16 = (undefined2)param_1;
              uVar13 = 2;
            }
            *(undefined2 *)(iVar7 + 0x1a) = uVar16;
            *(undefined2 *)(iVar7 + 0xe) = uVar13;
            psVar9 = (short *)ctrl_data_init(4);
            *psVar9 = sVar11;
            psVar9[1] = 0x13;
            FUN_0c745bbc();
          }
          break;
        }
      }
      break;
    case 7:
      if (((uint)*param_2 - (uint)param_2[1] & 0xffff) != 0) {
        for (piVar4 = *(int **)(*(int *)pcRam2013c488 + 0x28); piVar4 != (int *)0x0;
            piVar4 = (int *)piVar4[-1]) {
          piVar5 = (int *)piVar4[2];
          if ((((uint)piVar5 & 0xff00) < 0x300) &&
             ((*(ushort *)(piVar4 + 4) == param_2[2] || (*(ushort *)(piVar4 + 5) == param_2[2])))) {
            bVar12 = *(byte *)((int)param_2 + param_2[1] + 4);
            puVar10 = (undefined4 *)(bVar12 & 0xf);
            pcVar15 = pcRam2013c488;
            switch(bVar12 >> 4) {
            case 0:
FUN_0c83aa98:
              (**(code **)(pcVar15 + 8))(piVar4);
              piVar4 = (int *)FUN_0c15ca60(piVar4);
              return piVar4;
            case 1:
              piVar5 = (int *)(**(code **)(pcRam2013c488 + 0x2c))();
              if (piVar4 != (int *)0x0) {
                iVar7 = piVar4[1];
                piVar4[1] = iVar7 + -1;
                piVar5 = (int *)0x0;
                if (iVar7 == 0) {
                  pcVar15 = (code *)*piVar4;
                  goto FUN_0c83aa98;
                }
              }
              return piVar5;
            case 2:
            case 3:
            case 8:
            case 9:
              if (piVar4 != (int *)0x0) {
                iVar7 = piVar4[1];
                piVar4[1] = iVar7 + -1;
                piVar5 = (int *)0x0;
                if (iVar7 == 0) {
                  pcVar15 = *(code **)(*piVar4 + 8);
                  piVar5 = piVar4;
                  goto FUN_0c83a90a;
                }
              }
              return piVar5;
            case 4:
              if ((bVar12 & 0xf) != 0) {
                *puVar10 = 0x2cda9000;
              }
              return piVar5;
            case 5:
              piVar5 = (int *)(**(code **)(*piVar5 + 0x2c))();
              if (piVar4 != (int *)0x0) {
                iVar7 = piVar4[1];
                piVar4[1] = iVar7 + -1;
                piVar5 = (int *)0x0;
                if (iVar7 == 0) {
                  (**(code **)(*piVar4 + 8))(piVar4);
                  piVar4 = (int *)FUN_0c15ca60(piVar4);
                  return piVar4;
                }
              }
              return piVar5;
            case 6:
              piVar4 = (int *)FUN_0c688864();
              return piVar4;
            case 7:
              if ((bVar12 & 0xf) != 0) {
                *puVar10 = 0x2cda9024;
                puVar10[1] = piVar5[1];
              }
              return piVar5;
            case 10:
FUN_0c83a90a:
              (*pcVar15)(piVar5);
              piVar4 = (int *)FUN_0c15ca60(piVar4);
              return piVar4;
            case 0xb:
              while( true ) {
                bVar2 = (bool)hasExclusiveAccess(pcRam2013c488);
                if (bVar2) break;
                ExclusiveAccess(pcRam2013c488);
                puVar10 = *(undefined4 **)pcRam2013c488;
              }
              *(int *)pcRam2013c488 = (int)puVar10 + 1;
              return piVar5 + -1;
            default:
              iVar7 = FUN_0c72afbc(1,0xc);
              *(undefined1 *)(iVar7 + 8) = 1;
              *(undefined1 *)(iVar7 + (uint)*(ushort *)(iVar7 + 2) + 4) = 3;
              CHARSET_REGISTRY(iVar7,(short)piVar4[4]);
            }
            break;
          }
        }
      }
    }
  }
LAB_0c77a5d4:
  piVar4 = (int *)status_init(param_2);
  return piVar4;
}


