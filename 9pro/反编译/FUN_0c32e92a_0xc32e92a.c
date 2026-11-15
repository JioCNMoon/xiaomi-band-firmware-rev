//  @ 0xc32e92a  (thumb)

void FUN_0c32e92a(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort *unaff_r4;
  ushort *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r10;
  short sVar12;
  bool bVar13;
  int unaff_s16;
  
code_r0x0c32e92a:
  if (*(int *)(unaff_r7 + 0x14) == 0x14) {
    if (*(int *)(unaff_r7 + 8) == 0x10) {
      *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x18)) = 4;
    }
    else {
      *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x18)) = 6;
      func_0x0c4349f0(unaff_s16,*(int *)(unaff_r7 + 0x2c) + 0x10,2);
    }
  }
  *(char *)(*(int *)(unaff_r7 + 0x2c) + 1) = (char)(unaff_r4[1] >> 8);
  *(char *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x20)) = (char)unaff_r4[1];
  uVar3 = FUN_0c32e260(unaff_r4);
  iVar6 = *(int *)(unaff_r7 + 0x2c);
  *(char *)(iVar6 + 3) = (char)((ushort)uVar3 >> 8);
  *(char *)(iVar6 + 2) = (char)uVar3;
LAB_0c32e6ca:
  do {
    do {
      unaff_r5 = *(ushort **)(unaff_r5 + -2);
      if (unaff_r5 == (ushort *)0x0) {
        if (unaff_r10[2] != 0) {
          puVar4 = (undefined4 *)func_0x0c071170(0x14);
          func_0x0c4349c0(puVar4,0,0x14);
          *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(unaff_r10 + 4);
          *puVar4 = unaff_r10[3];
          (*(code *)unaff_r10[2])(0,0,0xf0,puVar4);
        }
        func_0x0c42659c();
        if ((int)((uint)*(byte *)((int)unaff_r10 + 0x11) << 0x1f) < 0) {
          func_0x0c070790(*unaff_r10);
        }
        func_0x0c070790();
        return;
      }
      uVar1 = *unaff_r5;
      if ((uVar1 & 0x4000) == 0) {
        bVar13 = unaff_r5[3] == 0x2802;
      }
      else {
        iVar6 = func_0x0c06674e(unaff_r5 + 3,0x2c6f7ffc,0xc);
        if (iVar6 == 0) {
          iVar6 = func_0x0c06674e(unaff_r5 + 10,0x2c6f800a,2);
          bVar13 = false;
          if (iVar6 == 0) {
            bVar13 = unaff_r5[9] == 0x2802;
          }
        }
        else {
          bVar13 = false;
        }
      }
    } while (!bVar13);
    *(ushort **)(unaff_r7 + 0x24) = unaff_r5 + 3;
    if ((uVar1 & 0x4000) == 0) {
      uVar8 = 3;
    }
    else {
      uVar8 = 0x11;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
    iVar6 = (int)unaff_r5 + *(int *)(unaff_r7 + 0x20) + 6;
    *(int *)(unaff_r7 + 0x2c) = iVar6;
  } while (*(short *)(iVar6 + 2) != 0);
  *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)((int)unaff_r5 + *(int *)(unaff_r7 + 0x20) + 6);
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 1);
  *(uint *)(unaff_r7 + 0x18) = (uint)unaff_r5[1];
  puVar5 = *(ushort **)(*piRam200d513c + 0x10);
  *(ushort **)(unaff_r7 + 0xc) = puVar5;
  for (; puVar5 != (ushort *)0x0; puVar5 = *(ushort **)(puVar5 + -2)) {
    if ((int)((uint)*puVar5 << 0x11) < 0) {
      iVar6 = func_0x0c06674e(puVar5 + 3,0x2c6f7ffc,0xc);
      if (iVar6 == 0) {
        iVar6 = func_0x0c06674e(puVar5 + 10,0x2c6f800a,2);
        if ((iVar6 == 0) && (puVar5[9] == 0x2800)) {
          *(ushort **)(unaff_r7 + 0x28) = puVar5;
        }
        else {
          iVar6 = func_0x0c06674e(puVar5 + 10,0x2c6f800a,2);
          if (iVar6 == 0) {
            puVar7 = *(ushort **)(unaff_r7 + 0x28);
            if (puVar5[9] == 0x2801) {
              puVar7 = puVar5;
            }
            goto LAB_0c32e9c2;
          }
        }
      }
    }
    else {
      puVar7 = *(ushort **)(unaff_r7 + 0x28);
      if ((ushort)(puVar5[3] + 0xd800) < 2) {
        puVar7 = puVar5;
      }
LAB_0c32e9c2:
      *(ushort **)(unaff_r7 + 0x28) = puVar7;
    }
    if (*(uint *)(unaff_r7 + 0x18) <= (uint)puVar5[1]) break;
  }
  if ((uVar1 & 0x4000) == 0) {
    uVar8 = 2;
  }
  else {
    uVar8 = 0x10;
  }
  unaff_r4 = (ushort *)0x0;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
  uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x18));
  *(uint *)(unaff_r7 + 0x14) = uVar9;
  *(uint *)(unaff_r7 + 0x10) = uVar9 - 4 & 0xff;
  unaff_s16 = *(int *)(unaff_r7 + 0x2c) + 4;
  iVar6 = *(int *)(unaff_r7 + 0x2c);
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
        uVar1 = *unaff_r4;
        if ((uVar1 & 0x4000) == 0) {
          if (1 < (ushort)(unaff_r4[3] + 0xd800)) goto LAB_0c32e8be;
        }
        else {
          iVar10 = func_0x0c06674e(unaff_r4 + 3,0x2c6f7ffc,0xc);
          if (iVar10 != 0) goto LAB_0c32e8be;
          iVar10 = func_0x0c06674e(unaff_r4 + 10,0x2c6f800a,2);
          if (((iVar10 != 0) || (unaff_r4[9] != 0x2800)) &&
             ((iVar10 = func_0x0c06674e(unaff_r4 + 10,0x2c6f800a,2), iVar10 != 0 ||
              (unaff_r4[9] != 0x2801)))) goto LAB_0c32e8be;
        }
        if ((uVar1 & 0x4000) == 0) {
          iVar10 = 2;
        }
        else {
          iVar10 = 0x10;
        }
        *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r4 + iVar10 + 6);
        uVar9 = *(uint *)(unaff_r7 + 0x10);
        if (uVar9 == *(uint *)(unaff_r7 + 8)) {
          if ((uVar1 & 0x4000) == 0) {
            iVar10 = 3;
          }
          else {
            iVar10 = 0x11;
          }
          iVar10 = func_0x0c06674e((int)unaff_r4 + iVar10 + 6,unaff_s16,uVar9);
          bVar13 = iVar10 == 0;
        }
        else {
          if (uVar9 < *(uint *)(unaff_r7 + 8)) {
            if ((uVar1 & 0x4000) == 0) {
              iVar10 = 3;
            }
            else {
              iVar10 = 0x11;
            }
            iVar10 = func_0x0c06674e((int)unaff_r4 + iVar10 + 6,0x2c6f7ffc,0xc);
            if (iVar10 == 0) {
              if ((uVar1 & 0x4000) == 0) {
                iVar10 = 0x11;
              }
              else {
                iVar10 = 0x1f;
              }
              iVar10 = func_0x0c06674e((int)unaff_r4 + iVar10 + 6,0x2c6f800a,2);
              sVar12 = 0;
              if (iVar10 == 0) {
                bVar13 = (uVar1 & 0x4000) != 0;
                if (bVar13) {
                  iVar10 = 0x1d;
                }
                else {
                  iVar10 = 0xf;
                }
                if (bVar13) {
                  iVar11 = 0x1e;
                }
                else {
                  iVar11 = 0x10;
                }
                sVar12 = CONCAT11(*(undefined1 *)((int)unaff_r4 + iVar11 + 6),
                                  *(undefined1 *)((int)unaff_r4 + iVar10 + 6));
              }
            }
            else {
              sVar12 = 0;
            }
            sVar2 = *(short *)(*(int *)(unaff_r7 + 0x2c) + 4);
          }
          else {
            iVar10 = func_0x0c06674e(unaff_s16,0x2c6f7ffc,0xc);
            if (iVar10 == 0) {
              iVar10 = func_0x0c06674e(iVar6 + 0x12,0x2c6f800a,2);
              sVar12 = 0;
              if (iVar10 == 0) {
                sVar12 = *(short *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
              }
            }
            else {
              sVar12 = 0;
            }
            bVar13 = (uVar1 & 0x4000) != 0;
            if (bVar13) {
              iVar10 = 0x11;
            }
            else {
              iVar10 = 3;
            }
            if (bVar13) {
              iVar11 = 0x12;
            }
            else {
              iVar11 = 4;
            }
            sVar2 = CONCAT11(*(undefined1 *)((int)unaff_r4 + iVar11 + 6),
                             *(undefined1 *)((int)unaff_r4 + iVar10 + 6));
          }
          bVar13 = sVar2 == sVar12;
        }
      } while (!bVar13);
    } while (*(ushort **)(unaff_r7 + 0x28) == unaff_r4);
    if ((*(int *)(unaff_r7 + 0x1c) == 0) ||
       ((uint)*(byte *)((int)unaff_r4 + 5) == *(uint *)(unaff_r7 + 4))) goto code_r0x0c32e92a;
    *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - 1U & 0xff;
  } while( true );
}


