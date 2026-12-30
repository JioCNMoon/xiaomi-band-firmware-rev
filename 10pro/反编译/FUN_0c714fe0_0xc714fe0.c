// FUN_0c714fe0 @ 0xc714fe0  (thumb)

undefined4 FUN_0c714fe0(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  ushort uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int *unaff_r5;
  int unaff_r6;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar10 = *(int *)(unaff_r6 + 4);
  if (iVar10 == unaff_r6) {
    if (param_1 != 0) {
      FUN_0c642850();
    }
  }
  else {
    iVar12 = 0;
    iVar3 = *(int *)(iVar10 + 4);
    do {
      iVar9 = iVar3;
      if ((*(byte *)(*(int *)(iVar10 + 0x10) + 2) & 0xf) == 3) {
        iVar12 = iVar12 + (uint)*(ushort *)(*(int *)(iVar10 + 0x10) + 4);
      }
      iVar3 = *(int *)(iVar9 + 4);
      iVar10 = iVar9;
    } while (iVar9 != unaff_r6);
    if (param_1 != 0) {
      FUN_0c642850();
    }
    if (0xfff < iVar12) goto LAB_0c715012;
  }
  pcVar8 = (code *)unaff_r5[4];
  if ((pcVar8 != (code *)0x0) && ((char)unaff_r5[1] != '\0')) {
    *(undefined1 *)(unaff_r5 + 1) = 0;
    unaff_r5[0x11] = 0;
    if (unaff_r5[0x10] == 0) {
      uVar5 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar8 = (code *)unaff_r5[4];
      uVar5 = (undefined1)unaff_r5[1];
    }
    (*pcVar8)(*(undefined2 *)((int)unaff_r5 + 6),uVar5);
  }
LAB_0c715012:
  *(undefined1 *)((int)unaff_r5 + 0x31) = 1;
LAB_0c715018:
  if (*unaff_r5 == 0) {
    iVar10 = *(int *)(unaff_r5[10] + 4);
    if (iVar10 != unaff_r5[10]) goto LAB_0c715032;
  }
  else {
    FUN_0c642828();
    iVar3 = *unaff_r5;
    iVar10 = *(int *)(unaff_r5[10] + 4);
    if (unaff_r5[10] != iVar10) {
LAB_0c71502c:
      if (iVar3 != 0) {
        FUN_0c642850();
      }
LAB_0c715032:
      do {
        if (iVar10 == 0) goto LAB_0c715136;
        iVar3 = *(int *)(iVar10 + 0x10);
        if ((*(byte *)(iVar3 + 2) & 0xf) != 3) goto LAB_0c715042;
        if ((*(char *)(iVar3 + 8) == '\a') || (*(char *)(iVar3 + 8) == '\n')) goto LAB_0c71516e;
        if (*(char *)(iVar10 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)unaff_r5 + 0x32) - (char)unaff_r5[0xc])) {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc2244c);
            }
            goto LAB_0c715136;
          }
          if (*unaff_r5 == 0) {
            iVar11 = unaff_r5[10];
            iVar9 = *(int *)(iVar11 + 4);
            iVar12 = *(int *)(iVar9 + 4);
            iVar3 = 0;
            if (iVar11 == iVar9) goto LAB_0c715148;
          }
          else {
            FUN_0c642828();
            iVar11 = unaff_r5[10];
            iVar3 = *unaff_r5;
            iVar9 = *(int *)(iVar11 + 4);
            iVar12 = *(int *)(iVar9 + 4);
            if (iVar9 == iVar11) {
              if (iVar3 == 0) goto LAB_0c715148;
              FUN_0c642850();
              goto LAB_0c715276;
            }
          }
          iVar13 = 0;
          do {
            iVar6 = iVar12;
            if (((*(byte *)(*(int *)(iVar9 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar9 + 0x39) != '\0')) {
              iVar13 = iVar13 + (uint)*(ushort *)(*(int *)(iVar9 + 0x10) + 4);
            }
            iVar12 = *(int *)(iVar6 + 4);
            iVar9 = iVar6;
          } while (iVar6 != iVar11);
          if (iVar3 != 0) {
            FUN_0c642850();
          }
          if (0x6000 < iVar13) {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc22464);
            }
            goto LAB_0c715136;
          }
LAB_0c715276:
          if (*unaff_r5 == 0) {
            iVar11 = unaff_r5[10];
            iVar9 = *(int *)(iVar11 + 4);
            iVar3 = 0;
            iVar12 = *(int *)(iVar9 + 4);
            if (iVar11 != iVar9) goto LAB_0c715296;
          }
          else {
            FUN_0c642828();
            iVar11 = unaff_r5[10];
            iVar3 = *unaff_r5;
            iVar9 = *(int *)(iVar11 + 4);
            iVar12 = *(int *)(iVar9 + 4);
            if (iVar9 != iVar11) {
LAB_0c715296:
              do {
                iVar13 = iVar12;
                if (*(int *)(iVar9 + 0x3c) != 0) {
                  if (iVar3 != 0) {
                    FUN_0c642850();
                  }
                  uVar4 = FUN_0c714708(0x2cc222ec);
                  if (2 < uVar4) {
                    FUN_0c6427d0(0x2cc2247c);
                  }
                  goto LAB_0c715136;
                }
                iVar12 = *(int *)(iVar13 + 4);
                iVar9 = iVar13;
              } while (iVar13 != iVar11);
            }
            if (iVar3 != 0) {
              FUN_0c642850();
            }
          }
LAB_0c715148:
          if (*(char *)((int)unaff_r5 + 0x35) == '\0') {
            cVar2 = *(char *)((int)unaff_r5 + 0x32);
            *(char *)((int)unaff_r5 + 0x32) = cVar2 + '\x01';
            *(char *)(*(int *)(iVar10 + 0x10) + 3) = cVar2;
LAB_0c715160:
            iVar3 = *(int *)(iVar10 + 0x10);
            bVar1 = *(byte *)(iVar3 + 2);
          }
          else {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar4) {
              FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)unaff_r5 + 0x32));
            }
            *(undefined1 *)(*(int *)(iVar10 + 0x10) + 3) = *(undefined1 *)((int)unaff_r5 + 0x32);
            *(byte *)(*(int *)(iVar10 + 0x10) + 2) = *(byte *)(*(int *)(iVar10 + 0x10) + 2) | 0x10;
            iVar3 = *(int *)(iVar10 + 0x10);
            bVar1 = *(byte *)(iVar3 + 2);
          }
          if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
            if (*(char *)(iVar3 + 8) == '\a') {
              uVar4 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)unaff_r5 + 6),
                             *(undefined2 *)(*(int *)(iVar10 + 0x10) + 4));
              }
            }
            else {
              uVar4 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)unaff_r5 + 6),(char)unaff_r5[0xc],
                             *(undefined1 *)((int)unaff_r5 + 0x32));
              }
            }
          }
          else {
LAB_0c715042:
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)unaff_r5 + 6));
              iVar3 = *(int *)(iVar10 + 0x10);
              bVar1 = *(byte *)(iVar3 + 2);
              goto joined_r0x0c7150e6;
            }
          }
          iVar3 = *(int *)(iVar10 + 0x10);
          bVar1 = *(byte *)(iVar3 + 2);
joined_r0x0c7150e6:
          if ((bVar1 & 0xf) == 3) {
            bVar1 = *(byte *)(iVar3 + 8);
            uVar7 = (ushort)bVar1;
            if (bVar1 != 7) {
              if (bVar1 != 10) {
                uVar7 = 1;
              }
              if (bVar1 != 10) {
                *(ushort *)(iVar10 + 0x39) = uVar7;
              }
            }
          }
          if (*(char *)((int)unaff_r5 + 0x35) != '\0') {
            *(undefined2 *)(iVar10 + 0x39) = 0;
          }
          *(undefined1 *)(iVar10 + 0x38) = 1;
          unaff_r5[7] = 0;
          unaff_r5[8] = *(int *)(iVar10 + 0x10);
          unaff_r5[9] = iVar10;
          *(undefined1 *)(unaff_r5 + 6) = 0;
          FUN_0c7154fc();
          return 0;
        }
        if (*(char *)(iVar10 + 0x3a) != '\0') {
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)unaff_r5 + 6),
                         *(undefined1 *)(*(int *)(iVar10 + 0x10) + 3));
          }
          iVar3 = *(int *)(iVar10 + 0x3c);
          *(int *)(iVar10 + 0x3c) = iVar3 + 1;
          if (iVar3 < 3) goto LAB_0c715160;
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc22430);
          }
          if (*(code **)(iVar10 + 0x24) != (code *)0x0) {
            (**(code **)(iVar10 + 0x24))
                      (*(undefined2 *)((int)unaff_r5 + 6),0xffffffff,*(undefined4 *)(iVar10 + 0x28))
            ;
          }
          *(char *)(unaff_r5 + 0xc) = *(char *)(*(int *)(iVar10 + 0x10) + 3) + '\x01';
          *(undefined1 *)((int)unaff_r5 + 0x35) = 1;
          FUN_0c714b44();
          goto LAB_0c715018;
        }
        if (*unaff_r5 != 0) goto FUN_0c715120;
        iVar10 = *(int *)(iVar10 + 4);
        if (unaff_r5[10] == iVar10) goto LAB_0c715136;
      } while( true );
    }
LAB_0c715130:
    if (iVar3 != 0) {
      FUN_0c642850();
    }
  }
LAB_0c715136:
  *(undefined1 *)((int)unaff_r5 + 0x31) = 0;
  return 0xffffffff;
FUN_0c715120:
  FUN_0c642828();
  iVar10 = *(int *)(iVar10 + 4);
  iVar3 = *unaff_r5;
  if (iVar10 == unaff_r5[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


