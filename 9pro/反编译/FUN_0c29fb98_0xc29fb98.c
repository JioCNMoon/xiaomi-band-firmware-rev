//  @ 0xc29fb98  (thumb)

void FUN_0c29fb98(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int in_r3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  uint uVar8;
  int *unaff_r7;
  int iVar9;
  uint unaff_r9;
  int unaff_r10;
  int iVar10;
  int unaff_r11;
  int iVar11;
  bool bVar12;
  
  if ((unaff_r11 == 0) || (in_r3 == 0)) {
    func_0x0c06b0e8(3,0x2c6cdb5a,0x2c6d1b07,0x2c6cf69f);
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
  }
  else {
    uVar8 = unaff_r7[4];
    iVar9 = unaff_r7[5];
    iVar1 = -1;
    iVar2 = -1;
    iVar11 = 0x200c91e0;
    iVar10 = -1;
    for (; unaff_r10 < iRam200c91e4; unaff_r10 = unaff_r10 + 1) {
      if (*(char *)(iVar11 + 0x65) == '\0') {
        if (iVar2 == -1) {
          iVar2 = unaff_r10;
        }
        iVar10 = unaff_r10;
        if ((int)(uint)(uVar8 < *(uint *)(iVar11 + 0x58)) <= iVar9) {
          iVar1 = unaff_r10;
        }
      }
      iVar11 = iVar11 + 0x14;
    }
    if (iVar2 == -1) {
      if ((int)(uint)(uVar8 < unaff_r9) <= iVar9) goto LAB_0c29fcc6;
    }
    else if ((int)(uint)(uVar8 < *(uint *)(iVar2 * 0x14 + 0x200c9238)) <= iVar9) {
      if ((int)(uint)(*(uint *)(iVar10 * 0x14 + 0x200c923c) < uVar8) <= -iVar9) {
        iVar2 = iVar1 * 0x14;
        if (((int)(uint)(uVar8 < *(uint *)(iVar2 + 0x200c9238)) <= iVar9) &&
           ((int)(uint)(*(uint *)(iVar2 + 0x200c923c) < uVar8) <= -iVar9)) {
          unaff_r7[8] = *(uint *)(iVar2 + 0x200c9238);
          unaff_r7[9] = 0;
          unaff_r7[3] = iVar2 + 0x200c91e0;
          func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
          iVar1 = unaff_r7[3];
          *(int *)(unaff_r4 + 8) = unaff_r7[0xf] + 1;
          *(int *)(unaff_r4 + 0x10) = unaff_r7[0xe];
          unaff_r7[8] = *(int *)(iVar1 + 0x5c);
          unaff_r7[9] = 0;
          func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
          iVar1 = unaff_r7[3];
          *(int *)(unaff_r4 + 0xc) = unaff_r7[0xf] + 1;
          *(int *)(unaff_r4 + 0x14) = unaff_r7[0xe];
          iVar1 = func_0x0c486984(uVar8 - *(uint *)(iVar1 + 0x58),
                                  iVar9 - (uint)(uVar8 < *(uint *)(iVar1 + 0x58)),0x15180,0);
          *(int *)(unaff_r4 + 0x18) = iVar1 + 1;
          *(undefined2 *)(unaff_r4 + 0x1c) = 1;
          uVar5 = *(uint *)(unaff_r5 + 0x108);
          bVar12 = uVar5 < uVar8;
          if (-iVar9 < (int)(uint)bVar12) {
            uVar5 = 1;
          }
          uVar3 = (undefined1)uVar5;
          if ((int)(uint)bVar12 <= -iVar9) {
            uVar3 = 0;
          }
          *(undefined1 *)(unaff_r4 + 0x1e) = uVar3;
          return;
        }
        if (iVar1 < iRam200c91e4 + -1) goto LAB_0c29fc90;
      }
LAB_0c29fcc6:
      if (*(char *)(unaff_r5 + 2) != '\0') {
        if (*(char *)(unaff_r5 + 0x10c) == '\0') {
          iVar1 = FUN_0c29fb0c();
          unaff_r7[3] = iVar1;
          iVar1 = FUN_0c29facc();
          *unaff_r7 = iVar1;
        }
        else {
          *unaff_r7 = -1;
          unaff_r7[3] = -1;
        }
        iVar1 = 0;
        uVar5 = *(uint *)(unaff_r5 + 0x48);
        do {
          uVar6 = uVar5;
          iVar2 = iVar1;
          uVar5 = unaff_r11 * 0x15180 + uVar6;
          iVar1 = iVar2 + (uint)CARRY4(unaff_r11 * 0x15180,uVar6);
        } while ((int)((iVar9 - iVar1) - (uint)(uVar8 < uVar5)) < 0 ==
                 (SBORROW4(iVar9,iVar1) != SBORROW4(iVar9 - iVar1,(uint)(uVar8 < uVar5))));
        iVar1 = func_0x0c486984(uVar8 - uVar6,(iVar9 - iVar2) - (uint)(uVar8 < uVar6),0x15180,0);
        *(undefined1 *)(unaff_r4 + 0x1e) = 1;
        unaff_r7[2] = iVar1;
        if ((iVar1 < unaff_r7[1]) &&
           ((iVar10 == -1 || (iVar2 != 0 || *(uint *)(iVar10 * 0x14 + 0x200c9238) != uVar6)))) {
          unaff_r7[8] = uVar6;
          unaff_r7[9] = iVar2;
          func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
          *(int *)(unaff_r4 + 8) = unaff_r7[0xf] + 1;
          *(int *)(unaff_r4 + 0x10) = unaff_r7[0xe];
          uVar5 = (unaff_r7[1] + -1) * 0x15180;
          unaff_r7[6] = uVar5 + uVar6;
          unaff_r7[7] = iVar2 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
          func_0x0c06e72c(unaff_r7 + 6,unaff_r7 + 0xb);
          uVar5 = unaff_r7[8];
          *(int *)(unaff_r4 + 0xc) = unaff_r7[0xf] + 1;
          iVar1 = unaff_r7[9];
          *(int *)(unaff_r4 + 0x14) = unaff_r7[0xe];
          iVar1 = func_0x0c486984(uVar8 - uVar5,(iVar9 - iVar1) - (uint)(uVar8 < uVar5),0x15180,0);
          uVar4 = 1;
          *(int *)(unaff_r4 + 0x18) = iVar1 + 1;
          goto LAB_0c29fc94;
        }
        iVar1 = unaff_r7[3];
        if (iVar1 == -1) {
LAB_0c29fea6:
          uVar3 = 1;
          iVar1 = unaff_r11 - unaff_r7[2];
        }
        else {
          if (iVar1 <= unaff_r7[2]) {
            if (unaff_r7[2] <= iVar1 + 9) {
              uVar5 = unaff_r7[3] * 0x15180;
              iVar1 = iVar2 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
              unaff_r7[8] = uVar5 + uVar6;
              unaff_r7[9] = iVar1;
              if (iVar10 != -1) {
                iVar11 = 0;
                if (iVar2 == 0 && *(uint *)(iVar10 * 0x14 + 0x200c9238) == uVar6) {
                  uVar7 = *(uint *)(iVar10 * 0x14 + 0x200c923c);
                  if ((int)(uint)(uVar7 < uVar5 + uVar6) <= -iVar1) {
                    iVar1 = uVar7 + 0x15180;
LAB_0c29fe14:
                    unaff_r7[8] = iVar1;
                    unaff_r7[9] = iVar11;
                  }
                }
                else if (unaff_r7[3] < unaff_r7[1]) {
                  uVar7 = unaff_r7[1] * 0x15180;
                  iVar1 = uVar7 + uVar6;
                  iVar11 = iVar2 + (uint)CARRY4(uVar7,uVar6);
                  goto LAB_0c29fe14;
                }
              }
              func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
              *(int *)(unaff_r4 + 8) = unaff_r7[0xf] + 1;
              uVar5 = uVar5 + 0xbdd80;
              *(int *)(unaff_r4 + 0x10) = unaff_r7[0xe];
              unaff_r7[6] = uVar5 + uVar6;
              unaff_r7[7] = iVar2 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
              func_0x0c06e72c(unaff_r7 + 6,unaff_r7 + 0xb);
              *(int *)(unaff_r4 + 0xc) = unaff_r7[0xf] + 1;
              *(int *)(unaff_r4 + 0x14) = unaff_r7[0xe];
              iVar1 = func_0x0c486984(uVar8 - unaff_r7[8],
                                      (iVar9 - unaff_r7[9]) - (uint)(uVar8 < (uint)unaff_r7[8]),
                                      0x15180,0);
              iVar2 = *unaff_r7;
              bVar12 = iVar2 == unaff_r7[2];
              if (bVar12) {
                iVar2 = 2;
              }
              uVar3 = (undefined1)iVar2;
              if (!bVar12) {
                uVar3 = 3;
              }
              *(undefined1 *)(unaff_r4 + 0x1c) = uVar3;
              uVar3 = 0;
              *(int *)(unaff_r4 + 0x18) = iVar1 + 1;
              goto LAB_0c29fe7e;
            }
            goto LAB_0c29fea6;
          }
          iVar1 = unaff_r7[3] - unaff_r7[2];
          uVar3 = 3;
        }
        *(int *)(unaff_r4 + 0x18) = iVar1;
        *(undefined1 *)(unaff_r4 + 0x1c) = uVar3;
        uVar3 = 1;
LAB_0c29fe7e:
        *(undefined1 *)(unaff_r4 + 0x1d) = uVar3;
        return;
      }
    }
  }
LAB_0c29fc90:
  uVar4 = 0x100;
LAB_0c29fc94:
  *(undefined2 *)(unaff_r4 + 0x1c) = uVar4;
  return;
}


