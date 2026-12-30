// FUN_0c7155e8 @ 0xc7155e8  (thumb)

undefined4 FUN_0c7155e8(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ushort uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int *unaff_r4;
  int iVar13;
  int iVar14;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  
  uStack00000018 = in_stack_00000008;
  uStack00000014 = in_stack_00000004;
  if (*unaff_r4 == 0) {
    iVar6 = unaff_r4[10];
    iVar12 = *(int *)(iVar6 + 4);
    iVar11 = *(int *)(iVar12 + 4);
    iVar3 = 0;
    if (iVar6 != iVar12) goto LAB_0c715392;
  }
  else {
    FUN_0c642828();
    iVar6 = unaff_r4[10];
    iVar3 = *unaff_r4;
    iVar12 = *(int *)(iVar6 + 4);
    iVar11 = *(int *)(iVar12 + 4);
    if (iVar6 != iVar12) {
LAB_0c715392:
      do {
        iVar13 = iVar11;
        if (*(int *)(iVar12 + 0x10) == unaff_r4[8]) {
          if (iVar3 != 0) {
            FUN_0c642850();
          }
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (3 < uVar4) {
            FUN_0c6427d0(0x2cc22554,*(undefined2 *)((int)unaff_r4 + 6));
          }
          *(undefined1 *)(iVar12 + 0x38) = 0;
          if (*(char *)(iVar12 + 0x39) == '\0') {
            if ((*(byte *)(unaff_r4[8] + 2) & 0xe) == 0) {
              iVar3 = FUN_0c64288c();
              unaff_r4[0x12] = iVar3 / 1000;
            }
            if (*(code **)(iVar12 + 0x2c) != (code *)0x0) {
              (**(code **)(iVar12 + 0x2c))
                        (*(undefined2 *)((int)unaff_r4 + 6),0,*(undefined4 *)(iVar12 + 0x30));
              *(undefined4 *)(iVar12 + 0x2c) = 0;
            }
            if (*(code **)(iVar12 + 0x24) != (code *)0x0) {
              (**(code **)(iVar12 + 0x24))
                        (*(undefined2 *)((int)unaff_r4 + 6),0,*(undefined4 *)(iVar12 + 0x28));
              *(undefined4 *)(iVar12 + 0x24) = 0;
            }
            FUN_0c714b44();
          }
          else {
            iVar3 = *(int *)(iVar12 + 0x34);
            if (iVar3 == 0) {
              FUN_0c641d6c(iVar12 + 0x34,&UNK_0c7d5649,0);
              iVar3 = *(int *)(iVar12 + 0x34);
              if (iVar3 != 0) goto LAB_0c715472;
            }
            else {
LAB_0c715472:
              if (*(ushort *)(unaff_r4 + 0x14) < 200) {
                uVar7 = 16000;
              }
              else {
                uVar7 = 6000;
                if (*(char *)((int)unaff_r4 + 5) != '\0') {
                  uVar7 = 16000;
                }
              }
              FUN_0c641e00(iVar3,uVar7,iVar12);
            }
            if ((*(int *)(iVar12 + 0x3c) == 0) && (*(code **)(iVar12 + 0x2c) != (code *)0x0)) {
              (**(code **)(iVar12 + 0x2c))
                        (*(undefined2 *)((int)unaff_r4 + 6),0,*(undefined4 *)(iVar12 + 0x30));
              *(undefined4 *)(iVar12 + 0x2c) = 0;
            }
          }
          goto LAB_0c715412;
        }
        iVar11 = *(int *)(iVar13 + 4);
        iVar12 = iVar13;
      } while (iVar13 != iVar6);
    }
    if (iVar3 != 0) {
      FUN_0c642850();
    }
  }
  uVar4 = FUN_0c714708(0x2cc222ec);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc22580);
  }
  if ((unaff_r4[8] != 0) && (uVar4 = FUN_0c714708(0x2cc222ec), 2 < uVar4)) {
    uVar4 = *(byte *)(unaff_r4[8] + 2) & 0xf;
    if (uVar4 < 4) {
      uVar7 = *(undefined4 *)(uVar4 * 4 + 0x2cd9e290);
    }
    else {
      uVar7 = 0x2cb85508;
    }
    FUN_0c6427d0(0x2cc225c8,uVar7,*(undefined1 *)(unaff_r4[8] + 3));
  }
LAB_0c715412:
  unaff_r4[8] = 0;
  *(undefined1 *)((int)unaff_r4 + 0x31) = 0;
  if (*(char *)((int)unaff_r4 + 0x31) == '\x01') {
    return 0xffffffff;
  }
  uStack00000018 = in_stack_00000010;
  uStack00000014 = in_stack_0000000c;
  iVar11 = unaff_r4[10];
  iVar3 = *(int *)(iVar11 + 4);
  if (iVar11 == iVar3) {
    return 0xffffffff;
  }
  if (*unaff_r4 == 0) {
    iVar6 = *(int *)(iVar3 + 4);
    iVar12 = 0;
LAB_0c714fe8:
    iVar13 = 0;
    do {
      iVar14 = iVar6;
      if ((*(byte *)(*(int *)(iVar3 + 0x10) + 2) & 0xf) == 3) {
        iVar13 = iVar13 + (uint)*(ushort *)(*(int *)(iVar3 + 0x10) + 4);
      }
      iVar6 = *(int *)(iVar14 + 4);
      iVar3 = iVar14;
    } while (iVar14 != iVar11);
    if (iVar12 != 0) {
      FUN_0c642850();
    }
    if (0xfff < iVar13) goto LAB_0c715012;
  }
  else {
    FUN_0c642828();
    iVar11 = unaff_r4[10];
    iVar12 = *unaff_r4;
    iVar3 = *(int *)(iVar11 + 4);
    iVar6 = *(int *)(iVar3 + 4);
    if (iVar3 != iVar11) goto LAB_0c714fe8;
    if (iVar12 != 0) {
      FUN_0c642850();
    }
  }
  pcVar10 = (code *)unaff_r4[4];
  if ((pcVar10 != (code *)0x0) && ((char)unaff_r4[1] != '\0')) {
    *(undefined1 *)(unaff_r4 + 1) = 0;
    unaff_r4[0x11] = 0;
    if (unaff_r4[0x10] == 0) {
      uVar5 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar10 = (code *)unaff_r4[4];
      uVar5 = (undefined1)unaff_r4[1];
    }
    (*pcVar10)(*(undefined2 *)((int)unaff_r4 + 6),uVar5);
  }
LAB_0c715012:
  *(undefined1 *)((int)unaff_r4 + 0x31) = 1;
LAB_0c715018:
  if (*unaff_r4 == 0) {
    iVar3 = *(int *)(unaff_r4[10] + 4);
    if (iVar3 != unaff_r4[10]) goto LAB_0c715032;
  }
  else {
    FUN_0c642828();
    iVar11 = *unaff_r4;
    iVar3 = *(int *)(unaff_r4[10] + 4);
    if (unaff_r4[10] != iVar3) {
LAB_0c71502c:
      if (iVar11 != 0) {
        FUN_0c642850();
      }
LAB_0c715032:
      do {
        if (iVar3 == 0) goto LAB_0c715136;
        iVar11 = *(int *)(iVar3 + 0x10);
        if ((*(byte *)(iVar11 + 2) & 0xf) != 3) goto LAB_0c715042;
        if ((*(char *)(iVar11 + 8) == '\a') || (*(char *)(iVar11 + 8) == '\n')) goto LAB_0c71516e;
        if (*(char *)(iVar3 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)unaff_r4 + 0x32) - (char)unaff_r4[0xc])) {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc2244c);
            }
            goto LAB_0c715136;
          }
          if (*unaff_r4 == 0) {
            iVar13 = unaff_r4[10];
            iVar6 = *(int *)(iVar13 + 4);
            iVar12 = *(int *)(iVar6 + 4);
            iVar11 = 0;
            if (iVar13 == iVar6) goto LAB_0c715148;
          }
          else {
            FUN_0c642828();
            iVar13 = unaff_r4[10];
            iVar11 = *unaff_r4;
            iVar6 = *(int *)(iVar13 + 4);
            iVar12 = *(int *)(iVar6 + 4);
            if (iVar6 == iVar13) {
              if (iVar11 == 0) goto LAB_0c715148;
              FUN_0c642850();
              goto LAB_0c715276;
            }
          }
          iVar14 = 0;
          do {
            iVar8 = iVar12;
            if (((*(byte *)(*(int *)(iVar6 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar6 + 0x39) != '\0')) {
              iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar6 + 0x10) + 4);
            }
            iVar12 = *(int *)(iVar8 + 4);
            iVar6 = iVar8;
          } while (iVar8 != iVar13);
          if (iVar11 != 0) {
            FUN_0c642850();
          }
          if (0x6000 < iVar14) {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc22464);
            }
            goto LAB_0c715136;
          }
LAB_0c715276:
          if (*unaff_r4 == 0) {
            iVar13 = unaff_r4[10];
            iVar6 = *(int *)(iVar13 + 4);
            iVar11 = 0;
            iVar12 = *(int *)(iVar6 + 4);
            if (iVar13 != iVar6) goto LAB_0c715296;
          }
          else {
            FUN_0c642828();
            iVar13 = unaff_r4[10];
            iVar11 = *unaff_r4;
            iVar6 = *(int *)(iVar13 + 4);
            iVar12 = *(int *)(iVar6 + 4);
            if (iVar6 != iVar13) {
LAB_0c715296:
              do {
                iVar14 = iVar12;
                if (*(int *)(iVar6 + 0x3c) != 0) {
                  if (iVar11 != 0) {
                    FUN_0c642850();
                  }
                  uVar4 = FUN_0c714708(0x2cc222ec);
                  if (2 < uVar4) {
                    FUN_0c6427d0(0x2cc2247c);
                  }
                  goto LAB_0c715136;
                }
                iVar12 = *(int *)(iVar14 + 4);
                iVar6 = iVar14;
              } while (iVar14 != iVar13);
            }
            if (iVar11 != 0) {
              FUN_0c642850();
            }
          }
LAB_0c715148:
          if (*(char *)((int)unaff_r4 + 0x35) == '\0') {
            cVar2 = *(char *)((int)unaff_r4 + 0x32);
            *(char *)((int)unaff_r4 + 0x32) = cVar2 + '\x01';
            *(char *)(*(int *)(iVar3 + 0x10) + 3) = cVar2;
LAB_0c715160:
            iVar11 = *(int *)(iVar3 + 0x10);
            bVar1 = *(byte *)(iVar11 + 2);
          }
          else {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar4) {
              FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)unaff_r4 + 0x32));
            }
            *(undefined1 *)(*(int *)(iVar3 + 0x10) + 3) = *(undefined1 *)((int)unaff_r4 + 0x32);
            *(byte *)(*(int *)(iVar3 + 0x10) + 2) = *(byte *)(*(int *)(iVar3 + 0x10) + 2) | 0x10;
            iVar11 = *(int *)(iVar3 + 0x10);
            bVar1 = *(byte *)(iVar11 + 2);
          }
          if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
            if (*(char *)(iVar11 + 8) == '\a') {
              uVar4 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)unaff_r4 + 6),
                             *(undefined2 *)(*(int *)(iVar3 + 0x10) + 4));
              }
            }
            else {
              uVar4 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)unaff_r4 + 6),(char)unaff_r4[0xc],
                             *(undefined1 *)((int)unaff_r4 + 0x32));
              }
            }
          }
          else {
LAB_0c715042:
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)unaff_r4 + 6));
              iVar11 = *(int *)(iVar3 + 0x10);
              bVar1 = *(byte *)(iVar11 + 2);
              goto joined_r0x0c7150e6;
            }
          }
          iVar11 = *(int *)(iVar3 + 0x10);
          bVar1 = *(byte *)(iVar11 + 2);
joined_r0x0c7150e6:
          if ((bVar1 & 0xf) == 3) {
            bVar1 = *(byte *)(iVar11 + 8);
            uVar9 = (ushort)bVar1;
            if (bVar1 != 7) {
              if (bVar1 != 10) {
                uVar9 = 1;
              }
              if (bVar1 != 10) {
                *(ushort *)(iVar3 + 0x39) = uVar9;
              }
            }
          }
          if (*(char *)((int)unaff_r4 + 0x35) != '\0') {
            *(undefined2 *)(iVar3 + 0x39) = 0;
          }
          *(undefined1 *)(iVar3 + 0x38) = 1;
          unaff_r4[7] = 0;
          unaff_r4[8] = *(int *)(iVar3 + 0x10);
          unaff_r4[9] = iVar3;
          *(undefined1 *)(unaff_r4 + 6) = 0;
          FUN_0c7154fc();
          return 0;
        }
        if (*(char *)(iVar3 + 0x3a) != '\0') {
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)unaff_r4 + 6),
                         *(undefined1 *)(*(int *)(iVar3 + 0x10) + 3));
          }
          iVar11 = *(int *)(iVar3 + 0x3c);
          *(int *)(iVar3 + 0x3c) = iVar11 + 1;
          if (iVar11 < 3) goto LAB_0c715160;
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc22430);
          }
          if (*(code **)(iVar3 + 0x24) != (code *)0x0) {
            (**(code **)(iVar3 + 0x24))
                      (*(undefined2 *)((int)unaff_r4 + 6),0xffffffff,*(undefined4 *)(iVar3 + 0x28));
          }
          *(char *)(unaff_r4 + 0xc) = *(char *)(*(int *)(iVar3 + 0x10) + 3) + '\x01';
          *(undefined1 *)((int)unaff_r4 + 0x35) = 1;
          FUN_0c714b44();
          goto LAB_0c715018;
        }
        if (*unaff_r4 != 0) goto FUN_0c715120;
        iVar3 = *(int *)(iVar3 + 4);
        if (unaff_r4[10] == iVar3) goto LAB_0c715136;
      } while( true );
    }
LAB_0c715130:
    if (iVar11 != 0) {
      FUN_0c642850();
    }
  }
LAB_0c715136:
  *(undefined1 *)((int)unaff_r4 + 0x31) = 0;
  return 0xffffffff;
FUN_0c715120:
  FUN_0c642828();
  iVar3 = *(int *)(iVar3 + 4);
  iVar11 = *unaff_r4;
  if (iVar3 == unaff_r4[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


