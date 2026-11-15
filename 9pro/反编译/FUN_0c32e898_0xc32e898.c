//  @ 0xc32e898  (thumb)

void FUN_0c32e898(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ushort *unaff_r4;
  ushort *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r10;
  short sVar14;
  bool bVar15;
  
code_r0x0c32e898:
  bVar1 = *(byte *)(param_4 + param_3);
  *(uint *)(unaff_r7 + 0x14) = (uint)bVar1;
  *(uint *)(unaff_r7 + 0x10) = bVar1 - 4 & 0xff;
  iVar9 = *(int *)(unaff_r7 + 0x2c) + 4;
  iVar10 = *(int *)(unaff_r7 + 0x2c);
  do {
    do {
      if (unaff_r4 == (ushort *)0x0) {
        unaff_r4 = *(ushort **)(unaff_r7 + 0xc);
        goto LAB_0c32e8c2;
      }
LAB_0c32e8be:
      do {
        unaff_r4 = *(ushort **)(unaff_r4 + -2);
LAB_0c32e8c2:
        if (unaff_r4 == (ushort *)0x0) goto LAB_0c32e6ca;
        uVar2 = *unaff_r4;
        if ((uVar2 & 0x4000) == 0) {
          if (1 < (ushort)(unaff_r4[3] + 0xd800)) goto LAB_0c32e8be;
        }
        else {
          iVar11 = func_0x0c06674e(unaff_r4 + 3,0x2c6f7ffc,0xc);
          if (iVar11 != 0) goto LAB_0c32e8be;
          iVar11 = func_0x0c06674e(unaff_r4 + 10,0x2c6f800a,2);
          if (((iVar11 != 0) || (unaff_r4[9] != 0x2800)) &&
             ((iVar11 = func_0x0c06674e(unaff_r4 + 10,0x2c6f800a,2), iVar11 != 0 ||
              (unaff_r4[9] != 0x2801)))) goto LAB_0c32e8be;
        }
        if ((uVar2 & 0x4000) == 0) {
          iVar11 = 2;
        }
        else {
          iVar11 = 0x10;
        }
        *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r4 + iVar11 + 6);
        uVar12 = *(uint *)(unaff_r7 + 0x10);
        if (uVar12 == *(uint *)(unaff_r7 + 8)) {
          if ((uVar2 & 0x4000) == 0) {
            iVar11 = 3;
          }
          else {
            iVar11 = 0x11;
          }
          iVar11 = func_0x0c06674e((int)unaff_r4 + iVar11 + 6,iVar9,uVar12);
          bVar15 = iVar11 == 0;
        }
        else {
          if (uVar12 < *(uint *)(unaff_r7 + 8)) {
            if ((uVar2 & 0x4000) == 0) {
              iVar11 = 3;
            }
            else {
              iVar11 = 0x11;
            }
            iVar11 = func_0x0c06674e((int)unaff_r4 + iVar11 + 6,0x2c6f7ffc,0xc);
            if (iVar11 == 0) {
              if ((uVar2 & 0x4000) == 0) {
                iVar11 = 0x11;
              }
              else {
                iVar11 = 0x1f;
              }
              iVar11 = func_0x0c06674e((int)unaff_r4 + iVar11 + 6,0x2c6f800a,2);
              sVar14 = 0;
              if (iVar11 == 0) {
                bVar15 = (uVar2 & 0x4000) != 0;
                if (bVar15) {
                  iVar11 = 0x1d;
                }
                else {
                  iVar11 = 0xf;
                }
                if (bVar15) {
                  iVar13 = 0x1e;
                }
                else {
                  iVar13 = 0x10;
                }
                sVar14 = CONCAT11(*(undefined1 *)((int)unaff_r4 + iVar13 + 6),
                                  *(undefined1 *)((int)unaff_r4 + iVar11 + 6));
              }
            }
            else {
              sVar14 = 0;
            }
            sVar3 = *(short *)(*(int *)(unaff_r7 + 0x2c) + 4);
          }
          else {
            iVar11 = func_0x0c06674e(iVar9,0x2c6f7ffc,0xc);
            if (iVar11 == 0) {
              iVar11 = func_0x0c06674e(iVar10 + 0x12,0x2c6f800a,2);
              sVar14 = 0;
              if (iVar11 == 0) {
                sVar14 = *(short *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
              }
            }
            else {
              sVar14 = 0;
            }
            bVar15 = (uVar2 & 0x4000) != 0;
            if (bVar15) {
              iVar11 = 0x11;
            }
            else {
              iVar11 = 3;
            }
            if (bVar15) {
              iVar13 = 0x12;
            }
            else {
              iVar13 = 4;
            }
            sVar3 = CONCAT11(*(undefined1 *)((int)unaff_r4 + iVar13 + 6),
                             *(undefined1 *)((int)unaff_r4 + iVar11 + 6));
          }
          bVar15 = sVar3 == sVar14;
        }
      } while (!bVar15);
    } while (*(ushort **)(unaff_r7 + 0x28) == unaff_r4);
    if ((*(int *)(unaff_r7 + 0x1c) == 0) ||
       ((uint)*(byte *)((int)unaff_r4 + 5) == *(uint *)(unaff_r7 + 4))) break;
    *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - 1U & 0xff;
  } while( true );
  if (*(int *)(unaff_r7 + 0x14) == 0x14) {
    if (*(int *)(unaff_r7 + 8) == 0x10) {
      *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x18)) = 4;
    }
    else {
      *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x18)) = 6;
      func_0x0c4349f0(iVar9,*(int *)(unaff_r7 + 0x2c) + 0x10,2);
    }
  }
  *(char *)(*(int *)(unaff_r7 + 0x2c) + 1) = (char)(unaff_r4[1] >> 8);
  *(char *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x20)) = (char)unaff_r4[1];
  uVar4 = FUN_0c32e260(unaff_r4);
  iVar9 = *(int *)(unaff_r7 + 0x2c);
  *(char *)(iVar9 + 3) = (char)((ushort)uVar4 >> 8);
  *(char *)(iVar9 + 2) = (char)uVar4;
LAB_0c32e6ca:
  do {
    do {
      unaff_r5 = *(ushort **)(unaff_r5 + -2);
      if (unaff_r5 == (ushort *)0x0) {
        if (unaff_r10[2] != 0) {
          puVar5 = (undefined4 *)func_0x0c071170(0x14);
          func_0x0c4349c0(puVar5,0,0x14);
          *(undefined1 *)((int)puVar5 + 0xe) = *(undefined1 *)(unaff_r10 + 4);
          *puVar5 = unaff_r10[3];
          (*(code *)unaff_r10[2])(0,0,0xf0,puVar5);
        }
        func_0x0c42659c();
        if ((int)((uint)*(byte *)((int)unaff_r10 + 0x11) << 0x1f) < 0) {
          func_0x0c070790(*unaff_r10);
        }
        func_0x0c070790();
        return;
      }
      uVar2 = *unaff_r5;
      if ((uVar2 & 0x4000) == 0) {
        bVar15 = unaff_r5[3] == 0x2802;
      }
      else {
        iVar9 = func_0x0c06674e(unaff_r5 + 3,0x2c6f7ffc,0xc);
        if (iVar9 == 0) {
          iVar9 = func_0x0c06674e(unaff_r5 + 10,0x2c6f800a,2);
          bVar15 = false;
          if (iVar9 == 0) {
            bVar15 = unaff_r5[9] == 0x2802;
          }
        }
        else {
          bVar15 = false;
        }
      }
    } while (!bVar15);
    *(ushort **)(unaff_r7 + 0x24) = unaff_r5 + 3;
    if ((uVar2 & 0x4000) == 0) {
      uVar8 = 3;
    }
    else {
      uVar8 = 0x11;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
    iVar9 = (int)unaff_r5 + *(int *)(unaff_r7 + 0x20) + 6;
    *(int *)(unaff_r7 + 0x2c) = iVar9;
  } while (*(short *)(iVar9 + 2) != 0);
  *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)((int)unaff_r5 + *(int *)(unaff_r7 + 0x20) + 6);
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 1);
  *(uint *)(unaff_r7 + 0x18) = (uint)unaff_r5[1];
  puVar6 = *(ushort **)(*piRam200d513c + 0x10);
  *(ushort **)(unaff_r7 + 0xc) = puVar6;
  for (; puVar6 != (ushort *)0x0; puVar6 = *(ushort **)(puVar6 + -2)) {
    if ((int)((uint)*puVar6 << 0x11) < 0) {
      iVar9 = func_0x0c06674e(puVar6 + 3,0x2c6f7ffc,0xc);
      if (iVar9 == 0) {
        iVar9 = func_0x0c06674e(puVar6 + 10,0x2c6f800a,2);
        if ((iVar9 == 0) && (puVar6[9] == 0x2800)) {
          *(ushort **)(unaff_r7 + 0x28) = puVar6;
        }
        else {
          iVar9 = func_0x0c06674e(puVar6 + 10,0x2c6f800a,2);
          if (iVar9 == 0) {
            puVar7 = *(ushort **)(unaff_r7 + 0x28);
            if (puVar6[9] == 0x2801) {
              puVar7 = puVar6;
            }
            goto LAB_0c32e9c2;
          }
        }
      }
    }
    else {
      puVar7 = *(ushort **)(unaff_r7 + 0x28);
      if ((ushort)(puVar6[3] + 0xd800) < 2) {
        puVar7 = puVar6;
      }
LAB_0c32e9c2:
      *(ushort **)(unaff_r7 + 0x28) = puVar7;
    }
    if (*(uint *)(unaff_r7 + 0x18) <= (uint)puVar6[1]) break;
  }
  if ((uVar2 & 0x4000) == 0) {
    uVar8 = 2;
  }
  else {
    uVar8 = 0x10;
  }
  unaff_r4 = (ushort *)0x0;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
  param_3 = *(int *)(unaff_r7 + 0x18);
  param_4 = *(int *)(unaff_r7 + 0x24);
  goto code_r0x0c32e898;
}


