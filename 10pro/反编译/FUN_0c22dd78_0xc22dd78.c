// FUN_0c22dd78 @ 0xc22dd78  (thumb)

bool FUN_0c22dd78(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int in_r12;
  int iVar11;
  char *pcVar12;
  
code_r0x0c22dd78:
  iVar5 = unaff_r6[0x1a8];
  unaff_r6[0x1a8] = iVar5 + in_r12;
  *(char *)(unaff_r6[0x1a6] + iVar5) = (char)in_r12;
  iVar5 = unaff_r6[0x1a8];
  unaff_r6[0x1a8] = iVar5 + in_r12;
  *(undefined1 *)(unaff_r6[0x1a6] + iVar5) = 0;
  iVar5 = unaff_r6[0x1a8];
  bVar4 = *(byte *)(unaff_r10 + (param_3 - 3 & 0xff));
  unaff_r6[0x1a8] = iVar5 + in_r12;
  *(char *)(unaff_r6[0x1a6] + iVar5) = (char)(param_3 - 3);
  *(short *)(unaff_r4 + bVar4 + 0x126) = (short)unaff_r4[bVar4 + 0x126] + (short)in_r12;
  *(short *)(unaff_r4 + *unaff_r8 + 0x262) = (short)unaff_r4[*unaff_r8 + 0x262] + (short)in_r12;
  iVar7 = unaff_r4[0x18];
  iVar11 = unaff_r6[0x1a8];
  uVar10 = unaff_r4[0x1d] - iVar7;
  iVar5 = unaff_r6[0x1a9];
  unaff_r4[0x18] = 0;
  unaff_r4[0x1d] = uVar10;
  unaff_r4[0x1b] = iVar7 + unaff_r4[0x1b];
  if (iVar11 != iVar5) goto LAB_0c22dbac;
  do {
    FUN_0c233354();
    iVar5 = *unaff_r4;
    unaff_r4[0x17] = unaff_r4[0x1b];
    uVar9 = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(unaff_r7 + 4) = uVar9;
    FUN_0c233200(uVar9);
    uVar10 = *(uint *)(*(int *)(unaff_r7 + 4) + 0x14);
    if (*(uint *)(iVar5 + 0x10) <= uVar10) {
      uVar10 = *(uint *)(iVar5 + 0x10);
    }
    if (uVar10 != 0) {
      func_0x0c4c8db0(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x10),
                      uVar10);
      iVar7 = *(int *)(unaff_r7 + 4);
      *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar10;
      *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar10;
      *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar10;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar10;
      iVar5 = *(int *)(iVar7 + 0x14) - uVar10;
      *(int *)(iVar7 + 0x14) = iVar5;
      if (iVar5 == 0) {
        *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
      }
    }
    if (*(int *)(*unaff_r4 + 0x10) == 0) {
LAB_0c22d0e6:
      if (*(int *)(unaff_r5 + 0x10) == 0) {
LAB_0c22d0ea:
        unaff_r4[10] = -1;
      }
      return false;
    }
    uVar10 = unaff_r4[0x1d];
    unaff_r6 = unaff_r4 + 0x400;
LAB_0c22dbac:
    do {
      if (uVar10 < 0x103) {
        FUN_0c22bc48();
        uVar10 = unaff_r4[0x1d];
        if (0x102 < uVar10) goto LAB_0c22dbb4;
        if (unaff_r9 == 0) goto LAB_0c22d0e6;
        if (uVar10 == 0) {
          unaff_r4[0x5ad] = 0;
          if (unaff_r9 == 4) {
            FUN_0c233354();
            iVar7 = *unaff_r4;
            unaff_r4[0x17] = unaff_r4[0x1b];
            iVar5 = *(int *)(iVar7 + 0x1c);
            FUN_0c233200(iVar5);
            uVar10 = *(uint *)(iVar5 + 0x14);
            if (*(uint *)(iVar7 + 0x10) <= *(uint *)(iVar5 + 0x14)) {
              uVar10 = *(uint *)(iVar7 + 0x10);
            }
            if (uVar10 != 0) {
              func_0x0c4c8db0(*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar5 + 0x10),uVar10);
              *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + uVar10;
              *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar10;
              *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar10;
              *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) - uVar10;
              iVar7 = *(int *)(iVar5 + 0x14) - uVar10;
              *(int *)(iVar5 + 0x14) = iVar7;
              if (iVar7 == 0) {
                *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
              }
            }
            if (*(int *)(*unaff_r4 + 0x10) == 0) {
              unaff_r4[1] = 0x29a;
              goto LAB_0c22d0e6;
            }
            unaff_r4[1] = 0x29a;
          }
          else {
            if (unaff_r4[0x5a8] != 0) {
              FUN_0c233354();
              iVar5 = *unaff_r4;
              unaff_r4[0x17] = unaff_r4[0x1b];
              iVar7 = *(int *)(iVar5 + 0x1c);
              FUN_0c233200(iVar7);
              uVar10 = *(uint *)(iVar7 + 0x14);
              if (*(uint *)(iVar5 + 0x10) <= *(uint *)(iVar7 + 0x14)) {
                uVar10 = *(uint *)(iVar5 + 0x10);
              }
              if (uVar10 != 0) {
                func_0x0c4c8db0(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar7 + 0x10),uVar10);
                *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar10;
                *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar10;
                *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar10;
                *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar10;
                iVar5 = *(int *)(iVar7 + 0x14) - uVar10;
                *(int *)(iVar7 + 0x14) = iVar5;
                if (iVar5 == 0) {
                  *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
                }
              }
              if (*(int *)(*unaff_r4 + 0x10) == 0) goto LAB_0c22d0e6;
            }
            if (unaff_r9 == 1) {
              FUN_0c23326c();
            }
            else if ((unaff_r9 != 5) && (FUN_0c233100(), unaff_r9 == 3)) {
              *(undefined2 *)(unaff_r4[0x11] + (unaff_r4[0x13] + 0x7fffffff) * 2) = 0;
              func_0x0c4c8980(unaff_r4[0x11],0,(unaff_r4[0x13] + -1) * 2);
              if (unaff_r4[0x1d] == 0) {
                unaff_r4[0x1b] = 0;
                unaff_r4[0x17] = 0;
                unaff_r4[0x5ad] = 0;
              }
            }
            iVar5 = *(int *)(unaff_r5 + 0x1c);
            FUN_0c233200(iVar5);
            uVar8 = *(uint *)(unaff_r5 + 0x10);
            uVar10 = *(uint *)(iVar5 + 0x14);
            if (uVar8 <= *(uint *)(iVar5 + 0x14)) {
              uVar10 = uVar8;
            }
            if (uVar10 != 0) {
              func_0x0c4c8db0(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(iVar5 + 0x10),uVar10);
              *(uint *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + uVar10;
              *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar10;
              *(uint *)(unaff_r5 + 0x14) = *(int *)(unaff_r5 + 0x14) + uVar10;
              *(uint *)(unaff_r5 + 0x10) = *(int *)(unaff_r5 + 0x10) - uVar10;
              iVar7 = *(int *)(iVar5 + 0x14) - uVar10;
              *(int *)(iVar5 + 0x14) = iVar7;
              if (iVar7 == 0) {
                *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
              }
              uVar8 = *(uint *)(unaff_r5 + 0x10);
            }
            if (uVar8 == 0) goto LAB_0c22d0ea;
            if (unaff_r9 != 4) {
              return false;
            }
          }
          if (unaff_r4[6] < 1) {
            return true;
          }
          iVar5 = unaff_r4[5];
          uVar9 = *(undefined4 *)(unaff_r5 + 0x30);
          unaff_r4[5] = iVar5 + 1;
          if (unaff_r4[6] == 2) {
            *(char *)(unaff_r4[2] + iVar5) = (char)uVar9;
            iVar5 = unaff_r4[5];
            uVar9 = *(undefined4 *)(unaff_r5 + 0x30);
            unaff_r4[5] = iVar5 + 1;
            *(char *)(unaff_r4[2] + iVar5) = (char)((uint)uVar9 >> 8);
            iVar5 = unaff_r4[5];
            uVar1 = *(undefined2 *)(unaff_r5 + 0x32);
            unaff_r4[5] = iVar5 + 1;
            *(char *)(unaff_r4[2] + iVar5) = (char)uVar1;
            iVar5 = unaff_r4[5];
            uVar2 = *(undefined1 *)(unaff_r5 + 0x33);
            unaff_r4[5] = iVar5 + 1;
            *(undefined1 *)(unaff_r4[2] + iVar5) = uVar2;
            iVar5 = unaff_r4[5];
            uVar9 = *(undefined4 *)(unaff_r5 + 8);
            unaff_r4[5] = iVar5 + 1;
            *(char *)(unaff_r4[2] + iVar5) = (char)uVar9;
            iVar5 = unaff_r4[5];
            uVar9 = *(undefined4 *)(unaff_r5 + 8);
            unaff_r4[5] = iVar5 + 1;
            *(char *)(unaff_r4[2] + iVar5) = (char)((uint)uVar9 >> 8);
            iVar5 = unaff_r4[5];
            uVar1 = *(undefined2 *)(unaff_r5 + 10);
            unaff_r4[5] = iVar5 + 1;
            *(char *)(unaff_r4[2] + iVar5) = (char)uVar1;
            uVar2 = *(undefined1 *)(unaff_r5 + 0xb);
            iVar5 = unaff_r4[5];
            unaff_r4[5] = iVar5 + 1;
            *(undefined1 *)(unaff_r4[2] + iVar5) = uVar2;
          }
          else {
            *(char *)(unaff_r4[2] + iVar5) = (char)((uint)uVar9 >> 0x18);
            iVar5 = unaff_r4[5];
            unaff_r4[5] = iVar5 + 1;
            *(char *)(unaff_r4[2] + iVar5) = (char)((uint)uVar9 >> 0x10);
            iVar5 = unaff_r4[5];
            uVar1 = *(undefined2 *)(unaff_r5 + 0x30);
            unaff_r4[5] = iVar5 + 1;
            *(char *)(unaff_r4[2] + iVar5) = (char)((ushort)uVar1 >> 8);
            iVar5 = unaff_r4[5];
            unaff_r4[5] = iVar5 + 1;
            *(char *)(unaff_r4[2] + iVar5) = (char)uVar1;
          }
          iVar5 = *(int *)(unaff_r5 + 0x1c);
          FUN_0c233200(iVar5);
          uVar10 = *(uint *)(iVar5 + 0x14);
          if (*(uint *)(unaff_r5 + 0x10) <= *(uint *)(iVar5 + 0x14)) {
            uVar10 = *(uint *)(unaff_r5 + 0x10);
          }
          if (uVar10 != 0) {
            func_0x0c4c8db0(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(iVar5 + 0x10),uVar10);
            *(uint *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + uVar10;
            *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar10;
            *(uint *)(unaff_r5 + 0x10) = *(int *)(unaff_r5 + 0x10) - uVar10;
            *(uint *)(unaff_r5 + 0x14) = *(int *)(unaff_r5 + 0x14) + uVar10;
            iVar7 = *(int *)(iVar5 + 0x14) - uVar10;
            *(int *)(iVar5 + 0x14) = iVar7;
            if (iVar7 == 0) {
              *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
            }
          }
          iVar7 = unaff_r4[6];
          iVar5 = iVar7;
          if (0 < iVar7) {
            iVar5 = -iVar7;
          }
          if (0 < iVar7) {
            unaff_r4[6] = iVar5;
          }
          return unaff_r4[5] == 0;
        }
        iVar7 = unaff_r4[0x1b];
        iVar5 = unaff_r4[0xe];
        unaff_r4[0x18] = 0;
        if (2 < uVar10) goto LAB_0c22dbbc;
      }
      else {
LAB_0c22dbb4:
        iVar7 = unaff_r4[0x1b];
        iVar5 = unaff_r4[0xe];
        unaff_r4[0x18] = 0;
LAB_0c22dbbc:
        if (iVar7 != 0) {
          iVar11 = iVar5 + iVar7 + -1;
          cVar3 = *(char *)(iVar5 + iVar7 + -1);
          if (((*(char *)(iVar11 + 1) == cVar3) && (*(char *)(iVar11 + 2) == cVar3)) &&
             (*(char *)(iVar11 + 3) == cVar3)) {
            pcVar12 = (char *)(iVar11 + 3);
            pcVar6 = (char *)(iVar7 + 0x102 + iVar5);
            while (pcVar12[1] == cVar3) {
              if (pcVar12[2] != cVar3) {
                pcVar12 = pcVar12 + 2;
                goto LAB_0c22dd62;
              }
              if (pcVar12[3] != cVar3) {
                pcVar12 = pcVar12 + 3;
                goto LAB_0c22dd62;
              }
              if (pcVar12[4] != cVar3) {
                pcVar12 = pcVar12 + 4;
                goto LAB_0c22dd62;
              }
              if (pcVar12[5] != cVar3) {
                pcVar12 = pcVar12 + 5;
                goto LAB_0c22dd62;
              }
              if (pcVar12[6] != cVar3) {
                pcVar12 = pcVar12 + 6;
                goto LAB_0c22dd62;
              }
              if (pcVar12[7] != cVar3) {
                pcVar12 = pcVar12 + 7;
                goto LAB_0c22dd62;
              }
              pcVar12 = pcVar12 + 8;
              if (*pcVar12 != cVar3) goto LAB_0c22dd62;
              if (pcVar6 <= pcVar12) {
                param_3 = 0x102 - ((int)pcVar6 - (int)pcVar12);
                unaff_r4[0x18] = param_3;
                if (uVar10 < param_3) goto LAB_0c22dd70;
                goto LAB_0c22dd74;
              }
            }
            pcVar12 = pcVar12 + 1;
LAB_0c22dd62:
            param_3 = 0x102 - ((int)pcVar6 - (int)pcVar12);
            unaff_r4[0x18] = param_3;
            if (uVar10 < param_3) {
LAB_0c22dd70:
              unaff_r4[0x18] = uVar10;
              param_3 = uVar10;
            }
            else if (param_3 < 3) goto LAB_0c22dbd4;
LAB_0c22dd74:
            in_r12 = 1;
            goto code_r0x0c22dd78;
          }
        }
      }
LAB_0c22dbd4:
      bVar4 = *(byte *)(iVar5 + iVar7);
      iVar5 = unaff_r6[0x1a8];
      unaff_r6[0x1a8] = iVar5 + 1;
      *(undefined1 *)(unaff_r6[0x1a6] + iVar5) = 0;
      iVar5 = unaff_r6[0x1a8];
      unaff_r6[0x1a8] = iVar5 + 1;
      *(undefined1 *)(unaff_r6[0x1a6] + iVar5) = 0;
      iVar5 = unaff_r6[0x1a8];
      unaff_r6[0x1a8] = iVar5 + 1;
      *(byte *)(unaff_r6[0x1a6] + iVar5) = bVar4;
      *(short *)(unaff_r4 + bVar4 + 0x25) = (short)unaff_r4[bVar4 + 0x25] + 1;
      iVar5 = unaff_r6[0x1a8];
      iVar7 = unaff_r6[0x1a9];
      uVar10 = unaff_r4[0x1d] - 1;
      unaff_r4[0x1d] = uVar10;
      unaff_r4[0x1b] = unaff_r4[0x1b] + 1;
    } while (iVar5 != iVar7);
  } while( true );
}


