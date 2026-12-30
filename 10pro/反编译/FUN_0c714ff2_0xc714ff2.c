// FUN_0c714ff2 @ 0xc714ff2  (thumb)

undefined4 FUN_0c714ff2(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  code *pcVar9;
  int iVar10;
  int unaff_r4;
  int iVar11;
  int *unaff_r5;
  int unaff_r6;
  int iVar12;
  int unaff_r7;
  int iVar13;
  bool bVar14;
  
  while( true ) {
    if ((*(byte *)(param_2 + 2) & 0xf) == 3) {
      unaff_r7 = unaff_r7 + (uint)*(ushort *)(param_2 + 4);
    }
    bVar14 = param_4 == unaff_r6;
    param_4 = *(int *)(param_4 + 4);
    if (bVar14) break;
    param_2 = *(int *)(unaff_r4 + 0x10);
    unaff_r4 = param_4;
  }
  if (param_1 != 0) {
    FUN_0c642850();
  }
  if (((unaff_r7 < 0x1000) && (pcVar9 = (code *)unaff_r5[4], pcVar9 != (code *)0x0)) &&
     ((char)unaff_r5[1] != '\0')) {
    *(undefined1 *)(unaff_r5 + 1) = 0;
    unaff_r5[0x11] = 0;
    if (unaff_r5[0x10] == 0) {
      uVar5 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar9 = (code *)unaff_r5[4];
      uVar5 = (undefined1)unaff_r5[1];
    }
    (*pcVar9)(*(undefined2 *)((int)unaff_r5 + 6),uVar5);
  }
  *(undefined1 *)((int)unaff_r5 + 0x31) = 1;
LAB_0c715018:
  if (*unaff_r5 == 0) {
    iVar11 = *(int *)(unaff_r5[10] + 4);
    if (iVar11 != unaff_r5[10]) goto LAB_0c715032;
  }
  else {
    FUN_0c642828();
    iVar3 = *unaff_r5;
    iVar11 = *(int *)(unaff_r5[10] + 4);
    if (unaff_r5[10] != iVar11) {
LAB_0c71502c:
      if (iVar3 != 0) {
        FUN_0c642850();
      }
LAB_0c715032:
      do {
        if (iVar11 == 0) goto LAB_0c715136;
        iVar3 = *(int *)(iVar11 + 0x10);
        if ((*(byte *)(iVar3 + 2) & 0xf) != 3) goto LAB_0c715042;
        if ((*(char *)(iVar3 + 8) == '\a') || (*(char *)(iVar3 + 8) == '\n')) goto LAB_0c71516e;
        if (*(char *)(iVar11 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)unaff_r5 + 0x32) - (char)unaff_r5[0xc])) {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc2244c);
            }
            goto LAB_0c715136;
          }
          if (*unaff_r5 == 0) {
            iVar12 = unaff_r5[10];
            iVar10 = *(int *)(iVar12 + 4);
            iVar6 = *(int *)(iVar10 + 4);
            iVar3 = 0;
            if (iVar12 == iVar10) goto LAB_0c715148;
          }
          else {
            FUN_0c642828();
            iVar12 = unaff_r5[10];
            iVar3 = *unaff_r5;
            iVar10 = *(int *)(iVar12 + 4);
            iVar6 = *(int *)(iVar10 + 4);
            if (iVar10 == iVar12) {
              if (iVar3 == 0) goto LAB_0c715148;
              FUN_0c642850();
              goto LAB_0c715276;
            }
          }
          iVar13 = 0;
          do {
            iVar7 = iVar6;
            if (((*(byte *)(*(int *)(iVar10 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar10 + 0x39) != '\0')) {
              iVar13 = iVar13 + (uint)*(ushort *)(*(int *)(iVar10 + 0x10) + 4);
            }
            iVar6 = *(int *)(iVar7 + 4);
            iVar10 = iVar7;
          } while (iVar7 != iVar12);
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
            iVar12 = unaff_r5[10];
            iVar10 = *(int *)(iVar12 + 4);
            iVar3 = 0;
            iVar6 = *(int *)(iVar10 + 4);
            if (iVar12 != iVar10) goto LAB_0c715296;
          }
          else {
            FUN_0c642828();
            iVar12 = unaff_r5[10];
            iVar3 = *unaff_r5;
            iVar10 = *(int *)(iVar12 + 4);
            iVar6 = *(int *)(iVar10 + 4);
            if (iVar10 != iVar12) {
LAB_0c715296:
              do {
                iVar13 = iVar6;
                if (*(int *)(iVar10 + 0x3c) != 0) {
                  if (iVar3 != 0) {
                    FUN_0c642850();
                  }
                  uVar4 = FUN_0c714708(0x2cc222ec);
                  if (2 < uVar4) {
                    FUN_0c6427d0(0x2cc2247c);
                  }
                  goto LAB_0c715136;
                }
                iVar6 = *(int *)(iVar13 + 4);
                iVar10 = iVar13;
              } while (iVar13 != iVar12);
            }
            if (iVar3 != 0) {
              FUN_0c642850();
            }
          }
LAB_0c715148:
          if (*(char *)((int)unaff_r5 + 0x35) == '\0') {
            cVar2 = *(char *)((int)unaff_r5 + 0x32);
            *(char *)((int)unaff_r5 + 0x32) = cVar2 + '\x01';
            *(char *)(*(int *)(iVar11 + 0x10) + 3) = cVar2;
LAB_0c715160:
            iVar3 = *(int *)(iVar11 + 0x10);
            bVar1 = *(byte *)(iVar3 + 2);
          }
          else {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar4) {
              FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)unaff_r5 + 0x32));
            }
            *(undefined1 *)(*(int *)(iVar11 + 0x10) + 3) = *(undefined1 *)((int)unaff_r5 + 0x32);
            *(byte *)(*(int *)(iVar11 + 0x10) + 2) = *(byte *)(*(int *)(iVar11 + 0x10) + 2) | 0x10;
            iVar3 = *(int *)(iVar11 + 0x10);
            bVar1 = *(byte *)(iVar3 + 2);
          }
          if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
            if (*(char *)(iVar3 + 8) == '\a') {
              uVar4 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)unaff_r5 + 6),
                             *(undefined2 *)(*(int *)(iVar11 + 0x10) + 4));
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
              iVar3 = *(int *)(iVar11 + 0x10);
              bVar1 = *(byte *)(iVar3 + 2);
              goto joined_r0x0c7150e6;
            }
          }
          iVar3 = *(int *)(iVar11 + 0x10);
          bVar1 = *(byte *)(iVar3 + 2);
joined_r0x0c7150e6:
          if ((bVar1 & 0xf) == 3) {
            bVar1 = *(byte *)(iVar3 + 8);
            uVar8 = (ushort)bVar1;
            if (bVar1 != 7) {
              if (bVar1 != 10) {
                uVar8 = 1;
              }
              if (bVar1 != 10) {
                *(ushort *)(iVar11 + 0x39) = uVar8;
              }
            }
          }
          if (*(char *)((int)unaff_r5 + 0x35) != '\0') {
            *(undefined2 *)(iVar11 + 0x39) = 0;
          }
          *(undefined1 *)(iVar11 + 0x38) = 1;
          unaff_r5[7] = 0;
          unaff_r5[8] = *(int *)(iVar11 + 0x10);
          unaff_r5[9] = iVar11;
          *(undefined1 *)(unaff_r5 + 6) = 0;
          FUN_0c7154fc();
          return 0;
        }
        if (*(char *)(iVar11 + 0x3a) != '\0') {
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)unaff_r5 + 6),
                         *(undefined1 *)(*(int *)(iVar11 + 0x10) + 3));
          }
          iVar3 = *(int *)(iVar11 + 0x3c);
          *(int *)(iVar11 + 0x3c) = iVar3 + 1;
          if (iVar3 < 3) goto LAB_0c715160;
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc22430);
          }
          if (*(code **)(iVar11 + 0x24) != (code *)0x0) {
            (**(code **)(iVar11 + 0x24))
                      (*(undefined2 *)((int)unaff_r5 + 6),0xffffffff,*(undefined4 *)(iVar11 + 0x28))
            ;
          }
          *(char *)(unaff_r5 + 0xc) = *(char *)(*(int *)(iVar11 + 0x10) + 3) + '\x01';
          *(undefined1 *)((int)unaff_r5 + 0x35) = 1;
          FUN_0c714b44();
          goto LAB_0c715018;
        }
        if (*unaff_r5 != 0) goto FUN_0c715120;
        iVar11 = *(int *)(iVar11 + 4);
        if (unaff_r5[10] == iVar11) goto LAB_0c715136;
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
  iVar11 = *(int *)(iVar11 + 4);
  iVar3 = *unaff_r5;
  if (iVar11 == unaff_r5[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


