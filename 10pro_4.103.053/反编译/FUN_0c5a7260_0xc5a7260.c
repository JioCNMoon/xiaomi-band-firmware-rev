// FUN_0c5a7260 @ 0xc5a7260  (thumb)

void FUN_0c5a7260(int param_1,undefined4 ******param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *****pppppuVar3;
  undefined4 *******pppppppuVar4;
  undefined4 *****pppppuVar5;
  uint uVar6;
  undefined4 *******pppppppuVar7;
  undefined4 ******ppppppuVar8;
  undefined4 *******pppppppuVar9;
  undefined4 *****pppppuVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 ******ppppppuStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  pppppppuVar9 = (undefined4 *******)(param_1 + 0x68);
  pppppppuVar7 = *(undefined4 ********)(param_1 + 100);
joined_r0x0c5a7276:
  if (pppppppuVar9 != pppppppuVar7) {
    ppppppuVar8 = pppppppuVar7[5];
    if ((ppppppuVar8 != (undefined4 ******)0x0) &&
       (uVar1 = (*(code *)(*ppppppuVar8)[0xb])(ppppppuVar8), uVar1 < 2)) {
      iVar2 = param_1 + uVar1 * 4;
      if (*(int *)(iVar2 + 0x50) != 0) {
        FUN_0ca3dfe4(0x2cc377c8,0x326,0);
        goto LAB_0c5a74a6;
      }
      *(undefined4 *******)(iVar2 + 0x50) = ppppppuVar8;
    }
    pppppppuVar4 = (undefined4 *******)pppppppuVar7[1];
    if ((undefined4 *******)pppppppuVar7[1] == (undefined4 *******)0x0) {
      do {
        pppppppuVar4 = (undefined4 *******)pppppppuVar7[2];
        bVar11 = pppppppuVar7 == (undefined4 *******)*pppppppuVar4;
        pppppppuVar7 = pppppppuVar4;
        if (bVar11) break;
        pppppppuVar7 = (undefined4 *******)pppppppuVar4[2];
      } while (pppppppuVar4 != (undefined4 *******)*pppppppuVar7);
    }
    else {
      do {
        pppppppuVar7 = pppppppuVar4;
        pppppppuVar4 = (undefined4 *******)*pppppppuVar7;
      } while (pppppppuVar4 != (undefined4 *******)0x0);
    }
    goto joined_r0x0c5a7276;
  }
  *(undefined4 ******)(param_1 + 0x15c) = param_2[6];
  pppppuVar3 = param_2[8];
  pppppuVar10 = param_2[9];
  ppppppuVar8 = param_2;
  if (pppppuVar3 != (undefined4 *****)0x0 || pppppuVar10 != (undefined4 *****)0x0) {
    pppppppuVar9 = (undefined4 *******)0x0;
    pppppppuVar7 = &ppppppuStack_38;
    ppppppuStack_38 = (undefined4 ******)0x0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(1,pppppppuVar7);
    uVar1 = iStack_30 / 1000000;
    pppppuVar5 = (undefined4 *****)
                 (((iStack_34 +
                   ((((iStack_34 << 5 | (uint)ppppppuStack_38 >> 0x1b) - iStack_34) -
                    (uint)((undefined4 ******)((int)ppppppuStack_38 * 0x20) < ppppppuStack_38)) * 4
                   | (uint)((int)ppppppuStack_38 * 0x1f) >> 0x1e) +
                   (uint)CARRY4((int)ppppppuStack_38 * 0x7c,(uint)ppppppuStack_38)) * 8 |
                  (uint)((int)ppppppuStack_38 * 0x7d) >> 0x1d) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4((int)ppppppuStack_38 * 1000,uVar1));
    param_2 = (undefined4 ******)0x431bde83;
    if (pppppuVar10 < pppppuVar5 ||
        (uint)((int)pppppuVar5 - (int)pppppuVar10) <
        (uint)(pppppuVar3 <= (undefined4 *****)((int)ppppppuStack_38 * 1000 + uVar1))) {
LAB_0c5a74a6:
      pppppppuVar7[1] = pppppppuVar9;
      pppppppuVar7[2] = pppppppuVar9;
      pppppppuVar7[3] = pppppppuVar9;
      ppppppuStack_38 = pppppppuVar9;
      FUN_0ca61a5c(2,pppppppuVar7);
      uVar12 = FUN_0ca9d3b0(ppppppuStack_38,iStack_34);
      uVar13 = FUN_0ca9d338(iStack_30);
      uVar13 = norflash_calib_magic_word_valid_4
                         ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x41cdcd65);
      uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
      pppppppuVar7[1] = pppppppuVar9;
      pppppppuVar7[2] = pppppppuVar9;
      pppppppuVar7[3] = pppppppuVar9;
      ppppppuStack_38 = pppppppuVar9;
      FUN_0ca61a5c(1,pppppppuVar7);
      uVar1 = (int)((longlong)(int)param_2 * (longlong)iStack_30 >> 0x32) - (iStack_30 >> 0x1f);
      uVar6 = (int)ppppppuStack_38 * 1000 + uVar1;
      pppppuVar3 = (undefined4 *****)(uVar6 + 500);
      uVar13 = FUN_0ca9d3a0((int)pppppuVar3 - (int)ppppppuVar8[8],
                            ((((iStack_34 +
                               ((((iStack_34 << 5 | (uint)ppppppuStack_38 >> 0x1b) - iStack_34) -
                                (uint)((undefined4 *******)((int)ppppppuStack_38 * 0x20) <
                                      ppppppuStack_38)) * 4 |
                               (uint)((int)ppppppuStack_38 * 0x1f) >> 0x1e) +
                               (uint)CARRY4((int)ppppppuStack_38 * 0x7c,(uint)ppppppuStack_38)) * 8
                              | (uint)((int)ppppppuStack_38 * 0x7d) >> 0x1d) +
                              ((int)uVar1 >> 0x1f) + (uint)CARRY4((int)ppppppuStack_38 * 1000,uVar1)
                             + (uint)(0xfffffe0b < uVar6)) - (int)ppppppuVar8[9]) -
                            (uint)(pppppuVar3 < ppppppuVar8[8]));
      uVar13 = norflash_calib_magic_word_valid_4
                         ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x408f4000);
      uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
      goto LAB_0c5a72fe;
    }
    FUN_0ca4ef40(4,0,0x2cc37814,0x2cc37010,pppppuVar3,pppppuVar10);
  }
  pppppppuVar7 = &ppppppuStack_38;
  ppppppuStack_38 = (undefined4 ******)0x0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,pppppppuVar7);
  uVar12 = FUN_0ca9d3b0(ppppppuStack_38,iStack_34);
  uVar13 = FUN_0ca9d338(iStack_30);
  uVar13 = norflash_calib_magic_word_valid_4
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x41cdcd65);
  uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
LAB_0c5a72fe:
  ppppppuStack_38 = (undefined4 ******)0x0;
  *(undefined8 *)(param_1 + 0x418) = uVar12;
  pppppppuVar7[1] = (undefined4 ******)0x0;
  pppppppuVar7[2] = (undefined4 ******)0x0;
  pppppppuVar7[3] = (undefined4 ******)0x0;
  FUN_0ca61a5c(1,pppppppuVar7);
  iVar2 = iStack_34 +
          ((((iStack_34 << 5 | (uint)ppppppuStack_38 >> 0x1b) - iStack_34) -
           (uint)((undefined4 ******)((int)ppppppuStack_38 * 0x20) < ppppppuStack_38)) * 0x200 |
          (uint)((int)ppppppuStack_38 * 0x1f) >> 0x17) +
          (uint)CARRY4((int)ppppppuStack_38 * 0x3e00,(uint)ppppppuStack_38);
  uVar1 = iStack_30 / 1000;
  *(uint *)(param_1 + 0x30) = (int)ppppppuStack_38 * 1000000 + uVar1;
  *(uint *)(param_1 + 0x34) =
       iStack_34 +
       (((iVar2 * 0x40 | (uint)((int)ppppppuStack_38 * 0x3e01) >> 0x1a) - iVar2) -
       (uint)((uint)((int)ppppppuStack_38 * 0xf8040) < (uint)((int)ppppppuStack_38 * 0x3e01))) +
       (uint)CARRY4((int)ppppppuStack_38 * 999999,(uint)ppppppuStack_38) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4((int)ppppppuStack_38 * 1000000,uVar1);
  iVar2 = FUN_0c54c948(0x2cc37834,0);
  *(float *)(param_1 + 0x7c) = (float)(longlong)iVar2;
  *(undefined2 *)(param_1 + 0x12e) = 0;
  *(undefined4 ******)(param_1 + 0x424) = ppppppuVar8[6];
  func_0x0c595e30(param_1 + 0x330,ppppppuVar8,0xd0);
  ppppppuStack_38 = (undefined4 ******)0x0;
  pppppppuVar7[1] = (undefined4 ******)0x0;
  pppppppuVar7[2] = (undefined4 ******)0x0;
  pppppppuVar7[3] = (undefined4 ******)0x0;
  FUN_0ca61a5c(2,pppppppuVar7);
  *(undefined4 *******)(param_1 + 0x400) = ppppppuStack_38;
  uVar12 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x7c));
  FUN_0ca4ef40(6,0,0x2cc3784c,0x2cc37010,uVar12);
  ppppppuStack_38 = (undefined4 ******)0x8;
  iStack_34 = 1;
  *param_3 = 1;
  FUN_0c5a70b4(param_1,ppppppuVar8,*pppppppuVar7,pppppppuVar7[1],param_3);
  return;
}


