// FUN_0c1eb8a4 @ 0xc1eb8a4  (thumb)

undefined8 FUN_0c1eb8a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *piVar8;
  int unaff_r10;
  uint unaff_r11;
  bool bVar9;
  undefined8 uVar10;
  
  uVar10 = CONCAT44(param_4,param_3);
code_r0x0c1eb8a4:
  unaff_r7[2] = (int)((ulonglong)uVar10 >> 0x20);
  unaff_r7[3] = (int)uVar10;
  FUN_0c67de50(unaff_r11,unaff_r5);
LAB_0c1eb846:
  iVar1 = FUN_0c1c9408();
  if (-1 < iVar1) {
    do {
      bVar9 = 0xfffffffe < unaff_r4;
      unaff_r4 = unaff_r4 + 1;
      unaff_r6 = unaff_r6 + (uint)bVar9;
      bVar9 = 0xfffffffe < unaff_r11;
      unaff_r11 = unaff_r11 + 1;
      unaff_r5 = unaff_r5 + (uint)bVar9;
      if (unaff_r7[6] == unaff_r6 && unaff_r7[7] == unaff_r4) {
        do {
          while( true ) {
            iVar3 = unaff_r7[8];
            iVar5 = unaff_r7[9];
            iVar1 = unaff_r7[0x1e];
            puVar6 = (undefined4 *)(iVar5 + 8);
            unaff_r7[8] = iVar3 + 1;
            unaff_r7[9] = (int)puVar6;
            if (iVar1 == iVar3 + 1) {
              piVar8 = (int *)unaff_r7[1];
              if (unaff_r5 != (int)unaff_r11 >> 0x1f) {
                uVar10 = FUN_0c67de50(unaff_r11,unaff_r5);
                iVar1 = (0x7ff00000 - ((uint)((ulonglong)uVar10 >> 0x20) & 0x7fffffff)) -
                        (uint)((int)uVar10 != 0);
              }
              iVar1 = FUN_0c1df45c(unaff_r7[5],iVar1,unaff_r7[10],unaff_r7[0xb]);
              if (iVar1 < 0) goto LAB_0c1eb866;
              if ((0xfffffff4 < (uint)unaff_r7[4]) &&
                 (iVar1 = *piVar8, *piVar8 = iVar1 + -1, iVar1 + -1 < 1)) {
                FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar8,unaff_r7[4]);
              }
              goto LAB_0c1eb898;
            }
            piVar8 = (int *)*puVar6;
            uVar7 = *(uint *)(iVar5 + 0xc);
            if (uVar7 == 0xffffffff) break;
            if ((int)((0x1fffff - unaff_r5) - (uint)(0xfffffffe < unaff_r11)) < 0 !=
                (SBORROW4(0x1fffff,unaff_r5) !=
                SBORROW4(0x1fffff - unaff_r5,(uint)(0xfffffffe < unaff_r11)))) {
LAB_0c1eb9b6:
              piVar8 = (int *)unaff_r7[1];
              ActResBP(unaff_r7[5],0x2cb3b798);
              goto LAB_0c1eb866;
            }
            if (0xfffffff4 < uVar7) {
LAB_0c1eb7a4:
              *piVar8 = *piVar8 + 1;
            }
            if (unaff_r5 != (int)unaff_r11 >> 0x1f) {
              FUN_0c67de50(unaff_r11,unaff_r5);
            }
            iVar1 = FUN_0c1c9408();
            if (iVar1 < 0) goto LAB_0c1eb862;
            bVar9 = 0xfffffffe < unaff_r11;
            unaff_r11 = unaff_r11 + 1;
            unaff_r5 = unaff_r5 + (uint)bVar9;
          }
          FUN_0c1c7794();
          if (extraout_r1 == 6) goto LAB_0c1eb862;
          if (extraout_r1 == 3) {
            iVar1 = FUN_0c1ca3b8();
          }
          else {
            iVar1 = FUN_0c1b9610();
          }
          if (iVar1 < 0) goto LAB_0c1eb862;
          if (iVar1 == 0) {
            if ((int)((0x1fffff - unaff_r5) - (uint)(0xfffffffe < unaff_r11)) < 0 ==
                (SBORROW4(0x1fffff,unaff_r5) !=
                SBORROW4(0x1fffff - unaff_r5,(uint)(0xfffffffe < unaff_r11)))) goto LAB_0c1eb7a4;
            goto LAB_0c1eb9b6;
          }
          iVar1 = FUN_0c1c7df4();
          if (iVar1 != 0) goto LAB_0c1eb862;
          uVar7 = unaff_r7[0xc];
          iVar1 = unaff_r7[0xd];
          unaff_r7[7] = uVar7;
          unaff_r7[6] = iVar1;
          if (0x1fffff < (int)(iVar1 + unaff_r5 + (uint)CARRY4(uVar7,unaff_r11))) goto LAB_0c1eb9b6;
        } while (iVar1 < (int)(uint)(uVar7 == 0));
        unaff_r4 = 0;
        unaff_r6 = 0;
      }
      if (unaff_r6 < (int)(uint)(unaff_r4 < 0x80000000)) {
        iVar1 = FUN_0c1ce93c();
        if (0 < iVar1) goto code_r0x0c1eb826;
      }
      else {
        FUN_0c12a8bc(unaff_r7 + 0xe,0x18,0x2cb4278c);
        func_0x0c4c85b0(unaff_r7 + 0xe);
        uVar10 = FUN_0c1d4b50();
        if ((int)((ulonglong)uVar10 >> 0x20) == 6) break;
        iVar1 = FUN_0c1b5b34(*(undefined4 *)(unaff_r10 + 0x10),(int)uVar10,1);
        unaff_r7[3] = iVar1;
        if (iVar1 == 0) break;
        iVar1 = FUN_0c1ce93c();
        if (0 < iVar1) {
          uVar10 = FUN_0c1c7794();
          iVar1 = (int)((ulonglong)uVar10 >> 0x20);
          if (iVar1 == 6) {
            piVar8 = (int *)unaff_r7[1];
            if (0xd3 < unaff_r7[3]) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[3]);
            }
            goto LAB_0c1eb866;
          }
          if (0xd3 < unaff_r7[3]) {
            uVar2 = *(undefined4 *)(unaff_r10 + 0x10);
            *unaff_r7 = iVar1;
            unaff_r7[2] = (int)uVar10;
            FUN_0c1b64b4(uVar2);
            uVar10 = CONCAT44(*unaff_r7,unaff_r7[2]);
          }
          goto LAB_0c1eb83c;
        }
        if (0xd3 < unaff_r7[3]) {
          uVar2 = *(undefined4 *)(unaff_r10 + 0x10);
          unaff_r7[2] = iVar1;
          FUN_0c1b64b4(uVar2,unaff_r7[3]);
          iVar1 = unaff_r7[2];
        }
      }
      if (iVar1 != 0) break;
    } while( true );
  }
  goto LAB_0c1eb862;
code_r0x0c1eb826:
  uVar10 = FUN_0c1c7bf8();
  if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
LAB_0c1eb83c:
    if (unaff_r5 != (int)unaff_r11 >> 0x1f) goto code_r0x0c1eb8a4;
    goto LAB_0c1eb846;
  }
LAB_0c1eb862:
  piVar8 = (int *)unaff_r7[1];
LAB_0c1eb866:
  if (0xfffffff4 < (uint)unaff_r7[0xb]) {
    piVar4 = (int *)unaff_r7[10];
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar4,unaff_r7[0xb]);
      uVar7 = unaff_r7[4];
      goto joined_r0x0c1eb87e;
    }
  }
  uVar7 = unaff_r7[4];
joined_r0x0c1eb87e:
  if ((0xfffffff4 < uVar7) && (iVar1 = *piVar8, *piVar8 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r7[5] + 0x10),unaff_r7[5],piVar8,unaff_r7[4]);
  }
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 6;
LAB_0c1eb898:
  return *(undefined8 *)(unaff_r7 + 10);
}


