//  @ 0xc32d878  (thumb)

void FUN_0c32d878(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  ushort *puVar11;
  ushort uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  ushort *puVar16;
  int iVar17;
  short *psVar18;
  short *psVar19;
  ushort *puVar20;
  short *psVar21;
  undefined4 uVar22;
  uint *puVar23;
  ushort uVar24;
  uint *puVar25;
  undefined4 *puVar26;
  undefined *puStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 auStack_38 [5];
  
  iVar4 = FUN_0c3270c4(param_1,(param_3 << 0x10) >> 0x18,3);
  uVar13 = (param_3 << 8) >> 0x18;
  if (iVar4 == 0) {
    if (uVar13 != 2) {
      param_4 = param_4 + -4;
    }
    goto LAB_0c32dc0a;
  }
  iVar17 = *(int *)(iVar4 + 8);
  if (uVar13 != 2) {
    FUN_0c32d6ec(iVar17,param_4);
    return;
  }
  if (*(char *)(param_4 + 2) != -0x3d) {
    uVar13 = param_3 & 0xff;
    puStack_40 = &UNK_0c3ad879;
    uStack_3c = (undefined2)param_1;
    uStack_3a = (undefined1)(param_3 >> 8);
    uStack_39 = 0;
    if ((uVar13 == 0x53) || (uVar13 == 0x55)) {
      if (uVar13 == 0x53) {
        FUN_0c32a348();
      }
      else {
        piVar1 = (int *)(*(int *)(iVar4 + 0xc) + 0x18);
        iVar15 = *piVar1;
        while (iVar9 = iVar15, iVar9 != 0) {
          puVar5 = auStack_38;
          puVar14 = (undefined4 *)0x2c6f80c8;
          iVar15 = *(int *)(iVar9 + -4);
          puVar26 = puVar5;
          do {
            uVar22 = *puVar14;
            uVar10 = puVar14[1];
            puVar14 = puVar14 + 2;
            *puVar26 = uVar22;
            puVar26[1] = uVar10;
            puVar26 = puVar26 + 2;
          } while (puVar14 != (undefined4 *)0x2c6f80d8);
          if (*(char *)(iVar9 + 0xc) == '\x04') {
            auStack_38[3] = *(undefined4 *)(iVar9 + 0x10);
          }
          else {
            puVar5 = (undefined4 *)(iVar9 + 0xd);
          }
          iVar6 = func_0x0c06674e(puVar5,iVar17,0x10);
          if (iVar6 == 0) {
            func_0x0c30ea04(piVar1,iVar9);
            func_0x0c30e9e6(iVar9);
            func_0x0c070790(iVar9 + -4);
          }
        }
      }
    }
    else {
      if (uVar13 == 2) {
        FUN_0c32a4d4(&puStack_40,**(undefined2 **)(iVar17 + 0x1c),
                     (*(undefined2 **)(iVar17 + 0x1c))[2]);
        goto LAB_0c32dc0a;
      }
      psVar21 = *(short **)(iVar17 + 0x28);
      psVar19 = psVar21;
      if (*(int *)(iVar17 + 0x24) == 0) {
        for (psVar19 = *(short **)(iVar17 + 0x20);
            (psVar19 != (short *)0x0 && ((psVar19[1] & 7U) != 2));
            psVar19 = *(short **)(psVar19 + -2)) {
        }
      }
      while (psVar18 = psVar19, psVar18 != (short *)0x0) {
        psVar21 = *(short **)(psVar18 + -2);
        uVar24 = psVar18[2] + 1;
        if (psVar21 == (short *)0x0) {
          uVar12 = *(ushort *)(*(int *)(iVar17 + 0x1c) + 4);
        }
        else {
          uVar12 = *psVar21 - 1;
        }
        psVar19 = psVar21;
        if (uVar24 <= uVar12) {
          if ((uVar24 != uVar12) || ((*(byte *)(psVar18 + 3) & 0x30) == 0)) {
            FUN_0c32a508(&puStack_40,uVar24);
            bVar3 = false;
            goto LAB_0c32da02;
          }
          *(short **)(iVar17 + 0x24) = psVar18;
          *(short **)(iVar17 + 0x28) = psVar21;
          puVar20 = (ushort *)func_0x0c30e954(6);
          *puVar20 = uVar24;
          puVar20[2] = 0x2902;
          puVar20[1] = puVar20[1] & 0xfff0 | 4;
          FUN_0c32d6ec(iVar17,puVar20);
        }
      }
      bVar3 = true;
LAB_0c32da02:
      *(short **)(iVar17 + 0x24) = psVar18;
      *(short **)(iVar17 + 0x28) = psVar21;
      if (!bVar3) goto LAB_0c32dc0a;
      iVar15 = *(int *)(iVar4 + 0xc);
      puVar20 = *(ushort **)(iVar17 + 0x1c);
      if (*(int *)(iVar17 + 0x2c) != 0) {
        func_0x0c30e976(iVar15 + 0x18);
        *(undefined4 *)(iVar17 + 0x2c) = 0;
      }
      if (pcRam200d5270 == (code *)0x0) {
        while (*(int *)(iVar17 + 0x20) != 0) {
          uVar22 = *(undefined4 *)(*(int *)(iVar17 + 0x20) + -4);
          func_0x0c30ea04(iVar17 + 0x14);
          func_0x0c070790(*(int *)(iVar17 + 0x20) + -4);
          *(undefined4 *)(iVar17 + 0x20) = uVar22;
        }
      }
      else {
        puVar7 = (uint *)func_0x0c071170((uint)*(ushort *)(iVar17 + 0x10) << 5);
        func_0x0c4349c0(puVar7,0,(uint)*(ushort *)(iVar17 + 0x10) << 5);
        puVar23 = puVar7 + 1;
        *puVar7 = (uint)*puVar20;
        *(undefined1 *)(puVar7 + 5) = 0;
        puVar7[7] = 1;
        func_0x0c4349f0(puVar23,0x2c6f7ffc,0x10);
        if ((puVar20[1] & 8) == 0) {
          puVar23 = puVar7 + 4;
        }
        func_0x0c4349f0(puVar23,puVar20 + 3);
        puVar23 = puVar7 + 0xc;
        puVar20 = *(ushort **)(iVar17 + 0x20);
        while (puVar20 != (ushort *)0x0) {
          puVar16 = *(ushort **)(puVar20 + -2);
          func_0x0c30ea04(iVar17 + 0x14,puVar20);
          puVar25 = puVar23 + -3;
          if ((puVar20[1] & 7) == 2) {
            puVar23[-4] = (uint)puVar20[2];
            *(undefined1 *)(puVar23 + 1) = 3;
            bVar2 = (byte)puVar20[3];
            uVar13 = ((uint)bVar2 << 0x1e) >> 0x1f;
            if ((bVar2 & 0x4c) != 0) {
              uVar13 = uVar13 | 2;
            }
            puVar23[2] = (uint)bVar2;
            puVar23[3] = uVar13;
            func_0x0c4349f0(puVar25,0x2c6f7ffc,0x10);
            uVar24 = puVar20[1];
            puVar11 = (ushort *)((int)puVar20 + 7);
LAB_0c32db18:
            puVar8 = puVar25;
            if ((uVar24 & 8) == 0) {
              puVar8 = puVar23;
            }
          }
          else {
            if ((puVar20[1] & 7) == 3) {
              puVar23[-4] = (uint)puVar20[2];
              *(undefined1 *)(puVar23 + 1) = 2;
              puVar23[3] = 1;
              func_0x0c4349f0(puVar25,0x2c6f7ffc,0x10);
              uVar24 = puVar20[1];
              puVar11 = puVar20 + 4;
              goto LAB_0c32db18;
            }
            puVar11 = puVar20 + 2;
            puVar23[-4] = (uint)*puVar20;
            *(undefined1 *)(puVar23 + 1) = 4;
            if ((int)((uint)puVar20[1] << 0x1c) < 0) {
              iVar9 = func_0x0c06674e(puVar11,0x2c6f7ffc);
              if (iVar9 == 0) {
                iVar9 = func_0x0c06674e(puVar20 + 9,0x2c6f800a);
                uVar13 = 0;
                if (iVar9 == 0) {
                  uVar13 = (uint)puVar20[8];
                }
              }
              else {
                uVar13 = 0;
              }
            }
            else {
              uVar13 = (uint)puVar20[2];
            }
            uVar13 = uVar13 - 0x2900 & 0xffff;
            if (uVar13 < 6) {
              uVar13 = (uint)*(byte *)(uVar13 + 0x2c6f80f2);
            }
            else {
              uVar13 = 0;
            }
            puVar23[3] = uVar13;
            func_0x0c4349f0(puVar25,0x2c6f7ffc,0x10);
            puVar8 = puVar23;
            if ((puVar20[1] & 8) != 0) {
              puVar8 = puVar25;
            }
          }
          func_0x0c4349f0(puVar8,puVar11);
          func_0x0c070790(puVar20 + -2);
          puVar23 = puVar23 + 8;
          puVar20 = puVar16;
        }
        (*pcRam200d5270)(iVar15,puVar7,*(undefined2 *)(iVar17 + 0x10));
        func_0x0c070790(puVar7);
      }
      func_0x0c070790(*(int *)(iVar17 + 0x1c) + -4);
      *(undefined4 *)(iVar17 + 0x1c) = 0;
      *(undefined4 *)(iVar17 + 0x20) = 0;
    }
    iVar17 = func_0x0c4266d0(&puStack_40,iVar17);
    if (iVar17 == 0) goto LAB_0c32dc0a;
  }
  FUN_0c328ad8(*(undefined4 *)(iVar4 + 0xc),iVar4,*(undefined1 *)(param_4 + 2));
LAB_0c32dc0a:
  func_0x0c070790(param_4);
  return;
}


