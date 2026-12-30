// FUN_0c715120 @ 0xc715120  (thumb)

undefined4 FUN_0c715120(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  int iVar9;
  int iVar10;
  
code_r0x0c715120:
  FUN_0c642828();
  unaff_r4 = *(int *)(unaff_r4 + 4);
  iVar4 = *unaff_r5;
  if (unaff_r4 != unaff_r5[10]) {
    do {
      if (iVar4 != 0) {
        FUN_0c642850();
      }
LAB_0c715032:
      if (unaff_r4 == 0) goto LAB_0c715136;
      iVar4 = *(int *)(unaff_r4 + 0x10);
      if ((*(byte *)(iVar4 + 2) & 0xf) != 3) goto LAB_0c715042;
      if ((*(char *)(iVar4 + 8) == '\a') || (*(char *)(iVar4 + 8) == '\n')) goto LAB_0c71516e;
      if (*(char *)(unaff_r4 + 0x39) == '\0') {
        if (0x1f < (byte)(*(char *)((int)unaff_r5 + 0x32) - (char)unaff_r5[0xc])) {
          uVar3 = FUN_0c714708(0x2cc222ec);
          if (3 < uVar3) {
            FUN_0c6427d0(0x2cc2244c);
          }
          goto LAB_0c715136;
        }
        if (*unaff_r5 == 0) {
          iVar9 = unaff_r5[10];
          iVar8 = *(int *)(iVar9 + 4);
          iVar5 = *(int *)(iVar8 + 4);
          iVar4 = 0;
          if (iVar9 == iVar8) goto LAB_0c715148;
        }
        else {
          FUN_0c642828();
          iVar9 = unaff_r5[10];
          iVar4 = *unaff_r5;
          iVar8 = *(int *)(iVar9 + 4);
          iVar5 = *(int *)(iVar8 + 4);
          if (iVar8 == iVar9) {
            if (iVar4 == 0) goto LAB_0c715148;
            FUN_0c642850();
            goto LAB_0c715276;
          }
        }
        iVar10 = 0;
        do {
          iVar6 = iVar5;
          if (((*(byte *)(*(int *)(iVar8 + 0x10) + 2) & 0xf) == 3) &&
             (*(char *)(iVar8 + 0x39) != '\0')) {
            iVar10 = iVar10 + (uint)*(ushort *)(*(int *)(iVar8 + 0x10) + 4);
          }
          iVar5 = *(int *)(iVar6 + 4);
          iVar8 = iVar6;
        } while (iVar6 != iVar9);
        if (iVar4 != 0) {
          FUN_0c642850();
        }
        if (0x6000 < iVar10) {
          uVar3 = FUN_0c714708(0x2cc222ec);
          if (3 < uVar3) {
            FUN_0c6427d0(0x2cc22464);
          }
          goto LAB_0c715136;
        }
LAB_0c715276:
        if (*unaff_r5 == 0) {
          iVar9 = unaff_r5[10];
          iVar8 = *(int *)(iVar9 + 4);
          iVar4 = 0;
          iVar5 = *(int *)(iVar8 + 4);
          if (iVar9 != iVar8) goto LAB_0c715296;
        }
        else {
          FUN_0c642828();
          iVar9 = unaff_r5[10];
          iVar4 = *unaff_r5;
          iVar8 = *(int *)(iVar9 + 4);
          iVar5 = *(int *)(iVar8 + 4);
          if (iVar8 != iVar9) {
LAB_0c715296:
            do {
              iVar10 = iVar5;
              if (*(int *)(iVar8 + 0x3c) != 0) {
                if (iVar4 != 0) {
                  FUN_0c642850();
                }
                uVar3 = FUN_0c714708(0x2cc222ec);
                if (2 < uVar3) {
                  FUN_0c6427d0(0x2cc2247c);
                }
                goto LAB_0c715136;
              }
              iVar5 = *(int *)(iVar10 + 4);
              iVar8 = iVar10;
            } while (iVar10 != iVar9);
          }
          if (iVar4 != 0) {
            FUN_0c642850();
          }
        }
LAB_0c715148:
        if (*(char *)((int)unaff_r5 + 0x35) == '\0') {
          cVar2 = *(char *)((int)unaff_r5 + 0x32);
          *(char *)((int)unaff_r5 + 0x32) = cVar2 + '\x01';
          *(char *)(*(int *)(unaff_r4 + 0x10) + 3) = cVar2;
LAB_0c715160:
          iVar4 = *(int *)(unaff_r4 + 0x10);
          bVar1 = *(byte *)(iVar4 + 2);
        }
        else {
          uVar3 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar3) {
            FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)unaff_r5 + 0x32));
          }
          *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + 3) = *(undefined1 *)((int)unaff_r5 + 0x32);
          *(byte *)(*(int *)(unaff_r4 + 0x10) + 2) = *(byte *)(*(int *)(unaff_r4 + 0x10) + 2) | 0x10
          ;
          iVar4 = *(int *)(unaff_r4 + 0x10);
          bVar1 = *(byte *)(iVar4 + 2);
        }
        if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
          if (*(char *)(iVar4 + 8) == '\a') {
            uVar3 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar3) {
              FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)unaff_r5 + 6),
                           *(undefined2 *)(*(int *)(unaff_r4 + 0x10) + 4));
            }
          }
          else {
            uVar3 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar3) {
              FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)unaff_r5 + 6),(char)unaff_r5[0xc],
                           *(undefined1 *)((int)unaff_r5 + 0x32));
            }
          }
        }
        else {
LAB_0c715042:
          uVar3 = FUN_0c714708(0x2cc222ec);
          if (3 < uVar3) {
            FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)unaff_r5 + 6));
            iVar4 = *(int *)(unaff_r4 + 0x10);
            bVar1 = *(byte *)(iVar4 + 2);
            goto joined_r0x0c7150e6;
          }
        }
        iVar4 = *(int *)(unaff_r4 + 0x10);
        bVar1 = *(byte *)(iVar4 + 2);
joined_r0x0c7150e6:
        if ((bVar1 & 0xf) == 3) {
          bVar1 = *(byte *)(iVar4 + 8);
          uVar7 = (ushort)bVar1;
          if (bVar1 != 7) {
            if (bVar1 != 10) {
              uVar7 = 1;
            }
            if (bVar1 != 10) {
              *(ushort *)(unaff_r4 + 0x39) = uVar7;
            }
          }
        }
        if (*(char *)((int)unaff_r5 + 0x35) != '\0') {
          *(undefined2 *)(unaff_r4 + 0x39) = 0;
        }
        *(undefined1 *)(unaff_r4 + 0x38) = 1;
        unaff_r5[7] = 0;
        unaff_r5[8] = *(int *)(unaff_r4 + 0x10);
        unaff_r5[9] = unaff_r4;
        *(undefined1 *)(unaff_r5 + 6) = 0;
        FUN_0c7154fc();
        return 0;
      }
      if (*(char *)(unaff_r4 + 0x3a) == '\0') {
        if (*unaff_r5 != 0) goto code_r0x0c715120;
        unaff_r4 = *(int *)(unaff_r4 + 4);
        if (unaff_r5[10] == unaff_r4) goto LAB_0c715136;
        goto LAB_0c715032;
      }
      uVar3 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar3) {
        FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)unaff_r5 + 6),
                     *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + 3));
      }
      iVar4 = *(int *)(unaff_r4 + 0x3c);
      *(int *)(unaff_r4 + 0x3c) = iVar4 + 1;
      if (iVar4 < 3) goto LAB_0c715160;
      uVar3 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar3) {
        FUN_0c6427d0(0x2cc22430);
      }
      if (*(code **)(unaff_r4 + 0x24) != (code *)0x0) {
        (**(code **)(unaff_r4 + 0x24))
                  (*(undefined2 *)((int)unaff_r5 + 6),0xffffffff,*(undefined4 *)(unaff_r4 + 0x28));
      }
      *(char *)(unaff_r5 + 0xc) = *(char *)(*(int *)(unaff_r4 + 0x10) + 3) + '\x01';
      *(undefined1 *)((int)unaff_r5 + 0x35) = 1;
      FUN_0c714b44();
      if (*unaff_r5 == 0) {
        unaff_r4 = *(int *)(unaff_r5[10] + 4);
        if (unaff_r4 == unaff_r5[10]) goto LAB_0c715136;
        goto LAB_0c715032;
      }
      FUN_0c642828();
      iVar4 = *unaff_r5;
      unaff_r4 = *(int *)(unaff_r5[10] + 4);
    } while (unaff_r5[10] != unaff_r4);
  }
  if (iVar4 != 0) {
    FUN_0c642850();
  }
LAB_0c715136:
  *(undefined1 *)((int)unaff_r5 + 0x31) = 0;
  return 0xffffffff;
}


