// setFloat32 @ 0xc29fbdc  (thumb)

void setFloat32(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  bool bVar9;
  bool bVar10;
  
  bVar9 = *(uint *)(param_3 + 0x5c) < unaff_r6;
  if ((int)((unaff_r9 - unaff_r8) - (uint)bVar9) < 0 ==
      (SBORROW4(unaff_r9,unaff_r8) != SBORROW4(unaff_r9 - unaff_r8,(uint)bVar9))) {
    param_4 = param_1 * param_2 + param_4;
    if (((int)(uint)(unaff_r6 < *(uint *)(param_4 + 0x58)) <= unaff_r8) &&
       (bVar9 = *(uint *)(param_4 + 0x5c) < unaff_r6,
       (int)((unaff_r9 - unaff_r8) - (uint)bVar9) < 0 ==
       (SBORROW4(unaff_r9,unaff_r8) != SBORROW4(unaff_r9 - unaff_r8,(uint)bVar9)))) {
      unaff_r7[8] = *(uint *)(param_4 + 0x58);
      unaff_r7[9] = unaff_r9;
      unaff_r7[3] = param_4;
      func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
      iVar4 = unaff_r7[3];
      *(int *)(unaff_r4 + 8) = unaff_r7[0xf] + 1;
      *(int *)(unaff_r4 + 0x10) = unaff_r7[0xe];
      unaff_r7[8] = *(int *)(iVar4 + 0x5c);
      unaff_r7[9] = unaff_r9;
      func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
      iVar4 = unaff_r7[3];
      *(int *)(unaff_r4 + 0xc) = unaff_r7[0xf] + 1;
      *(int *)(unaff_r4 + 0x14) = unaff_r7[0xe];
      iVar4 = func_0x0c486984(unaff_r6 - *(uint *)(iVar4 + 0x58),
                              unaff_r8 - (uint)(unaff_r6 < *(uint *)(iVar4 + 0x58)),0x15180,0);
      *(int *)(unaff_r4 + 0x18) = iVar4 + 1;
      *(undefined2 *)(unaff_r4 + 0x1c) = 1;
      uVar5 = *(uint *)(unaff_r5 + 0x108);
      bVar10 = SBORROW4(unaff_r9,unaff_r8) != SBORROW4(unaff_r9 - unaff_r8,(uint)(uVar5 < unaff_r6))
      ;
      bVar9 = (int)((unaff_r9 - unaff_r8) - (uint)(uVar5 < unaff_r6)) < 0;
      if (bVar9 != bVar10) {
        uVar5 = 1;
      }
      uVar2 = (undefined1)uVar5;
      if (bVar9 == bVar10) {
        uVar2 = 0;
      }
      *(undefined1 *)(unaff_r4 + 0x1e) = uVar2;
      return;
    }
    if (in_r12 + -1 <= param_2) goto LAB_0c29fcc6;
  }
  else {
LAB_0c29fcc6:
    if (*(char *)(unaff_r5 + 2) != '\0') {
      if (*(char *)(unaff_r5 + 0x10c) == '\0') {
        iVar4 = FUN_0c29fb0c();
        unaff_r7[3] = iVar4;
        iVar4 = FUN_0c29facc();
        *unaff_r7 = iVar4;
      }
      else {
        *unaff_r7 = -1;
        unaff_r7[3] = -1;
      }
      iVar4 = 0;
      uVar5 = *(uint *)(unaff_r5 + 0x48);
      do {
        uVar6 = uVar5;
        iVar8 = iVar4;
        uVar5 = unaff_r11 * 0x15180 + uVar6;
        iVar4 = iVar8 + (uint)CARRY4(unaff_r11 * 0x15180,uVar6);
      } while ((int)((unaff_r8 - iVar4) - (uint)(unaff_r6 < uVar5)) < 0 ==
               (SBORROW4(unaff_r8,iVar4) != SBORROW4(unaff_r8 - iVar4,(uint)(unaff_r6 < uVar5))));
      iVar4 = func_0x0c486984(unaff_r6 - uVar6,(unaff_r8 - iVar8) - (uint)(unaff_r6 < uVar6),0x15180
                              ,0);
      *(undefined1 *)(unaff_r4 + 0x1e) = 1;
      unaff_r7[2] = iVar4;
      if ((iVar4 < unaff_r7[1]) &&
         ((unaff_r10 == -1 || (iVar8 != 0 || *(uint *)(unaff_r10 * 0x14 + 0x200c9238) != uVar6)))) {
        unaff_r7[8] = uVar6;
        unaff_r7[9] = iVar8;
        func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
        *(int *)(unaff_r4 + 8) = unaff_r7[0xf] + 1;
        *(int *)(unaff_r4 + 0x10) = unaff_r7[0xe];
        uVar5 = (unaff_r7[1] + -1) * 0x15180;
        unaff_r7[6] = uVar5 + uVar6;
        unaff_r7[7] = iVar8 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
        func_0x0c06e72c(unaff_r7 + 6,unaff_r7 + 0xb);
        uVar5 = unaff_r7[8];
        *(int *)(unaff_r4 + 0xc) = unaff_r7[0xf] + 1;
        iVar4 = unaff_r7[9];
        *(int *)(unaff_r4 + 0x14) = unaff_r7[0xe];
        iVar4 = func_0x0c486984(unaff_r6 - uVar5,(unaff_r8 - iVar4) - (uint)(unaff_r6 < uVar5),
                                0x15180,0);
        uVar3 = 1;
        *(int *)(unaff_r4 + 0x18) = iVar4 + 1;
        goto LAB_0c29fc94;
      }
      iVar4 = unaff_r7[3];
      if (iVar4 == -1) {
LAB_0c29fea6:
        uVar2 = 1;
        iVar4 = unaff_r11 - unaff_r7[2];
      }
      else {
        if (iVar4 <= unaff_r7[2]) {
          if (unaff_r7[2] <= iVar4 + 9) {
            uVar5 = unaff_r7[3] * 0x15180;
            iVar4 = iVar8 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
            unaff_r7[8] = uVar5 + uVar6;
            unaff_r7[9] = iVar4;
            if (unaff_r10 != -1) {
              iVar1 = 0;
              if (iVar8 == 0 && *(uint *)(unaff_r10 * 0x14 + 0x200c9238) == uVar6) {
                uVar7 = *(uint *)(unaff_r10 * 0x14 + 0x200c923c);
                if ((int)(uint)(uVar7 < uVar5 + uVar6) <= -iVar4) {
                  iVar4 = uVar7 + 0x15180;
LAB_0c29fe14:
                  unaff_r7[8] = iVar4;
                  unaff_r7[9] = iVar1;
                }
              }
              else if (unaff_r7[3] < unaff_r7[1]) {
                uVar7 = unaff_r7[1] * 0x15180;
                iVar4 = uVar7 + uVar6;
                iVar1 = iVar8 + (uint)CARRY4(uVar7,uVar6);
                goto LAB_0c29fe14;
              }
            }
            func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
            *(int *)(unaff_r4 + 8) = unaff_r7[0xf] + 1;
            uVar5 = uVar5 + 0xbdd80;
            *(int *)(unaff_r4 + 0x10) = unaff_r7[0xe];
            unaff_r7[6] = uVar5 + uVar6;
            unaff_r7[7] = iVar8 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
            func_0x0c06e72c(unaff_r7 + 6,unaff_r7 + 0xb);
            *(int *)(unaff_r4 + 0xc) = unaff_r7[0xf] + 1;
            *(int *)(unaff_r4 + 0x14) = unaff_r7[0xe];
            iVar4 = func_0x0c486984(unaff_r6 - unaff_r7[8],
                                    (unaff_r8 - unaff_r7[9]) - (uint)(unaff_r6 < (uint)unaff_r7[8]),
                                    0x15180,0);
            iVar8 = *unaff_r7;
            bVar9 = iVar8 == unaff_r7[2];
            if (bVar9) {
              iVar8 = 2;
            }
            uVar2 = (undefined1)iVar8;
            if (!bVar9) {
              uVar2 = 3;
            }
            *(undefined1 *)(unaff_r4 + 0x1c) = uVar2;
            uVar2 = 0;
            *(int *)(unaff_r4 + 0x18) = iVar4 + 1;
            goto LAB_0c29fe7e;
          }
          goto LAB_0c29fea6;
        }
        iVar4 = unaff_r7[3] - unaff_r7[2];
        uVar2 = 3;
      }
      *(int *)(unaff_r4 + 0x18) = iVar4;
      *(undefined1 *)(unaff_r4 + 0x1c) = uVar2;
      uVar2 = 1;
LAB_0c29fe7e:
      *(undefined1 *)(unaff_r4 + 0x1d) = uVar2;
      return;
    }
  }
  uVar3 = 0x100;
LAB_0c29fc94:
  *(undefined2 *)(unaff_r4 + 0x1c) = uVar3;
  return;
}


