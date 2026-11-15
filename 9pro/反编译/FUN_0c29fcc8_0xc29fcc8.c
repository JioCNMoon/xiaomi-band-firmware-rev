//  @ 0xc29fcc8  (thumb)

void FUN_0c29fcc8(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int in_r3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  bool bVar9;
  
  if (in_r3 == 0) {
    uVar4 = 0x100;
LAB_0c29fc94:
    *(undefined2 *)(unaff_r4 + 0x1c) = uVar4;
    return;
  }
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
  uVar6 = *(uint *)(unaff_r5 + 0x48);
  do {
    uVar5 = uVar6;
    iVar8 = iVar1;
    uVar6 = unaff_r11 * 0x15180 + uVar5;
    iVar1 = iVar8 + (uint)CARRY4(unaff_r11 * 0x15180,uVar5);
  } while ((int)((unaff_r8 - iVar1) - (uint)(unaff_r6 < uVar6)) < 0 ==
           (SBORROW4(unaff_r8,iVar1) != SBORROW4(unaff_r8 - iVar1,(uint)(unaff_r6 < uVar6))));
  iVar1 = func_0x0c486984(unaff_r6 - uVar5,(unaff_r8 - iVar8) - (uint)(unaff_r6 < uVar5),0x15180,0);
  *(undefined1 *)(unaff_r4 + 0x1e) = 1;
  unaff_r7[2] = iVar1;
  if ((iVar1 < unaff_r7[1]) &&
     ((unaff_r10 == -1 || (iVar8 != 0 || *(uint *)(unaff_r10 * 0x14 + 0x200c9238) != uVar5)))) {
    unaff_r7[8] = uVar5;
    unaff_r7[9] = iVar8;
    func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
    *(int *)(unaff_r4 + 8) = unaff_r7[0xf] + 1;
    *(int *)(unaff_r4 + 0x10) = unaff_r7[0xe];
    uVar6 = (unaff_r7[1] + -1) * 0x15180;
    unaff_r7[6] = uVar6 + uVar5;
    unaff_r7[7] = iVar8 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
    func_0x0c06e72c(unaff_r7 + 6,unaff_r7 + 0xb);
    uVar6 = unaff_r7[8];
    *(int *)(unaff_r4 + 0xc) = unaff_r7[0xf] + 1;
    iVar1 = unaff_r7[9];
    *(int *)(unaff_r4 + 0x14) = unaff_r7[0xe];
    iVar1 = func_0x0c486984(unaff_r6 - uVar6,(unaff_r8 - iVar1) - (uint)(unaff_r6 < uVar6),0x15180,0
                           );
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
        uVar6 = unaff_r7[3] * 0x15180;
        iVar1 = iVar8 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
        unaff_r7[8] = uVar6 + uVar5;
        unaff_r7[9] = iVar1;
        if (unaff_r10 != -1) {
          iVar2 = 0;
          if (iVar8 == 0 && *(uint *)(unaff_r10 * 0x14 + 0x200c9238) == uVar5) {
            uVar7 = *(uint *)(unaff_r10 * 0x14 + 0x200c923c);
            if ((int)(uint)(uVar7 < uVar6 + uVar5) <= -iVar1) {
              iVar1 = uVar7 + 0x15180;
LAB_0c29fe14:
              unaff_r7[8] = iVar1;
              unaff_r7[9] = iVar2;
            }
          }
          else if (unaff_r7[3] < unaff_r7[1]) {
            uVar7 = unaff_r7[1] * 0x15180;
            iVar1 = uVar7 + uVar5;
            iVar2 = iVar8 + (uint)CARRY4(uVar7,uVar5);
            goto LAB_0c29fe14;
          }
        }
        func_0x0c06e72c(unaff_r7 + 8,unaff_r7 + 0xb);
        *(int *)(unaff_r4 + 8) = unaff_r7[0xf] + 1;
        uVar6 = uVar6 + 0xbdd80;
        *(int *)(unaff_r4 + 0x10) = unaff_r7[0xe];
        unaff_r7[6] = uVar6 + uVar5;
        unaff_r7[7] = iVar8 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
        func_0x0c06e72c(unaff_r7 + 6,unaff_r7 + 0xb);
        *(int *)(unaff_r4 + 0xc) = unaff_r7[0xf] + 1;
        *(int *)(unaff_r4 + 0x14) = unaff_r7[0xe];
        iVar1 = func_0x0c486984(unaff_r6 - unaff_r7[8],
                                (unaff_r8 - unaff_r7[9]) - (uint)(unaff_r6 < (uint)unaff_r7[8]),
                                0x15180,0);
        iVar8 = *unaff_r7;
        bVar9 = iVar8 == unaff_r7[2];
        if (bVar9) {
          iVar8 = 2;
        }
        uVar3 = (undefined1)iVar8;
        if (!bVar9) {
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


