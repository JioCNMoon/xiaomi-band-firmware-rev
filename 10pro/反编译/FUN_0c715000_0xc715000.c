// FUN_0c715000 @ 0xc715000  (thumb)

undefined4 FUN_0c715000(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  code *pcVar10;
  int iVar11;
  int unaff_r4;
  int iVar12;
  int *unaff_r5;
  int unaff_r6;
  int iVar13;
  int unaff_r7;
  int iVar14;
  bool bVar15;
  
  while (bVar15 = param_4 != unaff_r6, param_4 = *(int *)(param_4 + 4), bVar15) {
    piVar1 = (int *)(unaff_r4 + 0x10);
    unaff_r4 = param_4;
    if ((*(byte *)(*piVar1 + 2) & 0xf) == 3) {
      unaff_r7 = unaff_r7 + (uint)*(ushort *)(*piVar1 + 4);
    }
  }
  if (param_1 != 0) {
    FUN_0c642850();
  }
  if (((unaff_r7 < 0x1000) && (pcVar10 = (code *)unaff_r5[4], pcVar10 != (code *)0x0)) &&
     ((char)unaff_r5[1] != '\0')) {
    *(undefined1 *)(unaff_r5 + 1) = 0;
    unaff_r5[0x11] = 0;
    if (unaff_r5[0x10] == 0) {
      uVar6 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar10 = (code *)unaff_r5[4];
      uVar6 = (undefined1)unaff_r5[1];
    }
    (*pcVar10)(*(undefined2 *)((int)unaff_r5 + 6),uVar6);
  }
  *(undefined1 *)((int)unaff_r5 + 0x31) = 1;
LAB_0c715018:
  if (*unaff_r5 == 0) {
    iVar12 = *(int *)(unaff_r5[10] + 4);
    if (iVar12 != unaff_r5[10]) goto LAB_0c715032;
  }
  else {
    FUN_0c642828();
    iVar4 = *unaff_r5;
    iVar12 = *(int *)(unaff_r5[10] + 4);
    if (unaff_r5[10] != iVar12) {
LAB_0c71502c:
      if (iVar4 != 0) {
        FUN_0c642850();
      }
LAB_0c715032:
      do {
        if (iVar12 == 0) goto LAB_0c715136;
        iVar4 = *(int *)(iVar12 + 0x10);
        if ((*(byte *)(iVar4 + 2) & 0xf) != 3) goto LAB_0c715042;
        if ((*(char *)(iVar4 + 8) == '\a') || (*(char *)(iVar4 + 8) == '\n')) goto LAB_0c71516e;
        if (*(char *)(iVar12 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)unaff_r5 + 0x32) - (char)unaff_r5[0xc])) {
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar5) {
              FUN_0c6427d0(0x2cc2244c);
            }
            goto LAB_0c715136;
          }
          if (*unaff_r5 == 0) {
            iVar13 = unaff_r5[10];
            iVar11 = *(int *)(iVar13 + 4);
            iVar7 = *(int *)(iVar11 + 4);
            iVar4 = 0;
            if (iVar13 == iVar11) goto LAB_0c715148;
          }
          else {
            FUN_0c642828();
            iVar13 = unaff_r5[10];
            iVar4 = *unaff_r5;
            iVar11 = *(int *)(iVar13 + 4);
            iVar7 = *(int *)(iVar11 + 4);
            if (iVar11 == iVar13) {
              if (iVar4 == 0) goto LAB_0c715148;
              FUN_0c642850();
              goto LAB_0c715276;
            }
          }
          iVar14 = 0;
          do {
            iVar8 = iVar7;
            if (((*(byte *)(*(int *)(iVar11 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar11 + 0x39) != '\0')) {
              iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar11 + 0x10) + 4);
            }
            iVar7 = *(int *)(iVar8 + 4);
            iVar11 = iVar8;
          } while (iVar8 != iVar13);
          if (iVar4 != 0) {
            FUN_0c642850();
          }
          if (0x6000 < iVar14) {
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar5) {
              FUN_0c6427d0(0x2cc22464);
            }
            goto LAB_0c715136;
          }
LAB_0c715276:
          if (*unaff_r5 == 0) {
            iVar13 = unaff_r5[10];
            iVar11 = *(int *)(iVar13 + 4);
            iVar4 = 0;
            iVar7 = *(int *)(iVar11 + 4);
            if (iVar13 != iVar11) goto LAB_0c715296;
          }
          else {
            FUN_0c642828();
            iVar13 = unaff_r5[10];
            iVar4 = *unaff_r5;
            iVar11 = *(int *)(iVar13 + 4);
            iVar7 = *(int *)(iVar11 + 4);
            if (iVar11 != iVar13) {
LAB_0c715296:
              do {
                iVar14 = iVar7;
                if (*(int *)(iVar11 + 0x3c) != 0) {
                  if (iVar4 != 0) {
                    FUN_0c642850();
                  }
                  uVar5 = FUN_0c714708(0x2cc222ec);
                  if (2 < uVar5) {
                    FUN_0c6427d0(0x2cc2247c);
                  }
                  goto LAB_0c715136;
                }
                iVar7 = *(int *)(iVar14 + 4);
                iVar11 = iVar14;
              } while (iVar14 != iVar13);
            }
            if (iVar4 != 0) {
              FUN_0c642850();
            }
          }
LAB_0c715148:
          if (*(char *)((int)unaff_r5 + 0x35) == '\0') {
            cVar3 = *(char *)((int)unaff_r5 + 0x32);
            *(char *)((int)unaff_r5 + 0x32) = cVar3 + '\x01';
            *(char *)(*(int *)(iVar12 + 0x10) + 3) = cVar3;
LAB_0c715160:
            iVar4 = *(int *)(iVar12 + 0x10);
            bVar2 = *(byte *)(iVar4 + 2);
          }
          else {
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar5) {
              FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)unaff_r5 + 0x32));
            }
            *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3) = *(undefined1 *)((int)unaff_r5 + 0x32);
            *(byte *)(*(int *)(iVar12 + 0x10) + 2) = *(byte *)(*(int *)(iVar12 + 0x10) + 2) | 0x10;
            iVar4 = *(int *)(iVar12 + 0x10);
            bVar2 = *(byte *)(iVar4 + 2);
          }
          if ((bVar2 & 0xf) == 3) {
LAB_0c71516e:
            if (*(char *)(iVar4 + 8) == '\a') {
              uVar5 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar5) {
                FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)unaff_r5 + 6),
                             *(undefined2 *)(*(int *)(iVar12 + 0x10) + 4));
              }
            }
            else {
              uVar5 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar5) {
                FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)unaff_r5 + 6),(char)unaff_r5[0xc],
                             *(undefined1 *)((int)unaff_r5 + 0x32));
              }
            }
          }
          else {
LAB_0c715042:
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar5) {
              FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)unaff_r5 + 6));
              iVar4 = *(int *)(iVar12 + 0x10);
              bVar2 = *(byte *)(iVar4 + 2);
              goto joined_r0x0c7150e6;
            }
          }
          iVar4 = *(int *)(iVar12 + 0x10);
          bVar2 = *(byte *)(iVar4 + 2);
joined_r0x0c7150e6:
          if ((bVar2 & 0xf) == 3) {
            bVar2 = *(byte *)(iVar4 + 8);
            uVar9 = (ushort)bVar2;
            if (bVar2 != 7) {
              if (bVar2 != 10) {
                uVar9 = 1;
              }
              if (bVar2 != 10) {
                *(ushort *)(iVar12 + 0x39) = uVar9;
              }
            }
          }
          if (*(char *)((int)unaff_r5 + 0x35) != '\0') {
            *(undefined2 *)(iVar12 + 0x39) = 0;
          }
          *(undefined1 *)(iVar12 + 0x38) = 1;
          unaff_r5[7] = 0;
          unaff_r5[8] = *(int *)(iVar12 + 0x10);
          unaff_r5[9] = iVar12;
          *(undefined1 *)(unaff_r5 + 6) = 0;
          FUN_0c7154fc();
          return 0;
        }
        if (*(char *)(iVar12 + 0x3a) != '\0') {
          uVar5 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar5) {
            FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)unaff_r5 + 6),
                         *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3));
          }
          iVar4 = *(int *)(iVar12 + 0x3c);
          *(int *)(iVar12 + 0x3c) = iVar4 + 1;
          if (iVar4 < 3) goto LAB_0c715160;
          uVar5 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar5) {
            FUN_0c6427d0(0x2cc22430);
          }
          if (*(code **)(iVar12 + 0x24) != (code *)0x0) {
            (**(code **)(iVar12 + 0x24))
                      (*(undefined2 *)((int)unaff_r5 + 6),0xffffffff,*(undefined4 *)(iVar12 + 0x28))
            ;
          }
          *(char *)(unaff_r5 + 0xc) = *(char *)(*(int *)(iVar12 + 0x10) + 3) + '\x01';
          *(undefined1 *)((int)unaff_r5 + 0x35) = 1;
          FUN_0c714b44();
          goto LAB_0c715018;
        }
        if (*unaff_r5 != 0) goto FUN_0c715120;
        iVar12 = *(int *)(iVar12 + 4);
        if (unaff_r5[10] == iVar12) goto LAB_0c715136;
      } while( true );
    }
LAB_0c715130:
    if (iVar4 != 0) {
      FUN_0c642850();
    }
  }
LAB_0c715136:
  *(undefined1 *)((int)unaff_r5 + 0x31) = 0;
  return 0xffffffff;
FUN_0c715120:
  FUN_0c642828();
  iVar12 = *(int *)(iVar12 + 4);
  iVar4 = *unaff_r5;
  if (iVar12 == unaff_r5[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


