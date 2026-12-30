// FUN_0c2c7718 @ 0xc2c7718  (thumb)

void FUN_0c2c7718(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int unaff_r5;
  uint uVar8;
  int unaff_r8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 in_cr2;
  uint auStack_52c [2];
  int iStack_524;
  char acStack_520 [84];
  uint auStack_4cc [32];
  uint uStack_44c;
  undefined1 auStack_448 [1028];
  int iStack_44;
  undefined1 auStack_19 [5];
  
  uVar3 = *(uint *)(param_1 + 0xa0);
  iVar5 = uVar3 << 0x1f;
  if (iVar5 < 0) {
    if ((uVar3 & 6) != 0) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4fd50);
      return;
    }
    if (param_3 == 1) {
      FUN_0c2c215c(param_1,auStack_19);
      FUN_0c2bb694(param_1,auStack_19,1);
      iVar5 = FUN_0c2c6ae0(param_1);
      if ((iVar5 == 0) && (-1 < *(short *)(param_1 + 0x33e))) {
        if (-1 < (int)((uint)*(ushort *)(param_1 + 0x33e) << 0x1d)) {
          FUN_0c2bbb60(param_1,param_1 + 0x2f4,auStack_19[0]);
          FUN_0c2bbaf4(param_1,param_2);
          return;
        }
        *(ushort *)(param_1 + 0x33e) =
             ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x33e) << 0x11) >> 0x10) >> 1);
        FUN_0c2bbaf4(param_1,param_2);
        FUN_0c2be6bc(param_1,0x2cb4fdd8);
      }
    }
    else {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb605d8);
    }
    return;
  }
  long_page(param_1,0x2cb4fd60);
  piVar1 = (int *)(uVar3 * 0x800000);
  coprocessor_loadlong(0xc,in_cr2,piVar1 + -0xb4);
  coprocessor_loadlong(0xc,in_cr2,unaff_r8 + 0x2d0);
  piVar7 = piVar1 + -0xb4;
  coprocessor_storelong(0xc,in_cr2,piVar7);
  piVar6 = (int *)(piVar1[-0x8c] << 0x1f);
  auStack_52c[0] = param_3;
  iStack_44 = iVar5;
  if ((int)piVar6 < 0) {
    if ((piVar1[-0x8c] & 6U) != 0) {
      FUN_0c2c6f60(piVar7,param_3);
      FUN_0c2be6bc(piVar7,0x2cb4fd50);
      return;
    }
    if (param_3 < 0xe) {
      FUN_0c2c6f60(piVar7,param_3);
      FUN_0c2be6bc(piVar7,0x2cc065c8);
      return;
    }
    if (*(short *)((int)piVar1 + 0x6e) < 0) {
      FUN_0c2c6f60(piVar7,param_3);
      return;
    }
    if ((int)((uint)*(ushort *)((int)piVar1 + 0x6e) << 0x1d) < 0) {
      iVar5 = 0x2cb4fdd8;
    }
    else {
      uVar3 = param_3;
      if (0x50 < param_3) {
        uVar3 = 0x51;
      }
      FUN_0c2c215c(piVar7,acStack_520,uVar3);
      param_3 = param_3 - uVar3;
      FUN_0c2bb694(piVar7,acStack_520,uVar3);
      auStack_52c[0] = param_3;
      if (param_3 < 0xb) {
        FUN_0c2c6f60(piVar7,param_3);
        FUN_0c2be6bc(piVar7,0x2cc065c8);
        return;
      }
      uVar9 = 0;
      pcVar4 = acStack_520;
      do {
        if (*pcVar4 == '\0') {
          if (0x4e < uVar9 - 1) goto LAB_0c2c7862;
          uVar8 = uVar9 + 1;
          if ((uVar8 < uVar3) && (acStack_520[uVar9 + 1] == '\0')) {
            iVar5 = FUN_0c2c673c(piVar7,0x69434350);
            unaff_r5 = extraout_r1;
            if (iVar5 != 0) {
              iVar5 = piVar1[-0x82];
              goto LAB_0c2c7972;
            }
            func_0x0c4c8980(auStack_4cc,0,0x84);
            piVar1[-0x87] = (uVar3 - 2) - uVar9;
            piVar1[-0x88] = (int)(acStack_520 + uVar9 + 2);
            iStack_524 = 0x84;
            piVar6 = piVar7;
            if (piVar1[-0x89] != piVar1[-0x62]) goto LAB_0c2c7ae8;
            piVar1[-0x85] = (int)auStack_4cc;
            piVar1[-0x84] = 0;
            FUN_0c2c6970(piVar7,auStack_448,auStack_52c,&iStack_524,0);
            if (iStack_524 != 0) goto LAB_0c2c7964;
            piVar11 = piVar1 + 9;
            uVar3 = auStack_4cc[0] << 0x18 | (auStack_4cc[0] >> 8 & 0xff) << 0x10 |
                    (auStack_4cc[0] >> 0x10 & 0xff) << 8 | auStack_4cc[0] >> 0x18;
            iVar5 = FUN_0c2bbcf0(piVar7,piVar11,acStack_520,uVar3);
            if ((iVar5 == 0) ||
               (iVar5 = FUN_0c2bbd48(piVar7,piVar11,acStack_520,uVar3,auStack_4cc,
                                     *(undefined1 *)((int)piVar1 + -0x155)), iVar5 == 0))
            goto LAB_0c2c79c2;
            iVar5 = *piVar1;
            if (iVar5 == 0) {
LAB_0c2c7afe:
              iVar5 = FUN_0c2be940(piVar7,uVar3);
              if (iVar5 == 0) {
                iVar5 = 0x2cb4f760;
                piVar1[-0x89] = 0;
                goto LAB_0c2c7868;
              }
              func_0x0c4c8980(iVar5,0,uVar3);
              *piVar1 = iVar5;
              piVar1[1] = uVar3;
            }
            else if ((uint)piVar1[1] < uVar3) {
              *piVar1 = 0;
              piVar1[1] = 0;
              FUN_0c2bea8c(piVar7,iVar5);
              goto LAB_0c2c7afe;
            }
            func_0x0c4c8db0(iVar5,auStack_4cc,0x84);
            uVar9 = uStack_44c << 0x18 | (uStack_44c >> 8 & 0xff) << 0x10 |
                    (uStack_44c >> 0x10 & 0xff) << 8 | uStack_44c >> 0x18;
            iVar10 = uVar9 * 0xc;
            iStack_524 = iVar10;
            if (piVar1[-0x89] == piVar1[-0x62]) {
              piVar1[-0x85] = iVar5 + 0x84;
              piVar1[-0x84] = 0;
              FUN_0c2c6970(piVar7,auStack_448,auStack_52c,&iStack_524,0);
            }
            else {
              piVar1[-0x82] = 0x2cb4fc6c;
            }
            if (iStack_524 != 0) goto LAB_0c2c7964;
            iVar2 = FUN_0c2bbfb4(piVar7,piVar11,acStack_520,uVar3,iVar5);
            if (iVar2 == 0) {
LAB_0c2c79c2:
              piVar1[-0x89] = 0;
              FUN_0c2c6f60(piVar7,auStack_52c[0]);
              *(ushort *)((int)piVar1 + 0x6e) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)((int)piVar1 + 0x6e) << 0x11) >> 0x10) >> 1
                    );
              FUN_0c2bbaf4(piVar7,extraout_r1);
              return;
            }
            iStack_524 = (uVar3 - 0x84) + uVar9 * -0xc;
            if (piVar1[-0x89] == piVar1[-0x62]) {
              piVar1[-0x85] = iVar10 + 0x84 + iVar5;
              piVar1[-0x84] = 0;
              FUN_0c2c6970(piVar7,auStack_448,auStack_52c,&iStack_524,1);
            }
            else {
              piVar1[-0x82] = 0x2cb4fc6c;
            }
            uVar9 = auStack_52c[0];
            if (auStack_52c[0] == 0) {
              if (iStack_524 != 0) {
LAB_0c2c7ba8:
                iVar5 = piVar1[-0x82];
                piVar1[-0x89] = 0;
                param_3 = auStack_52c[0];
                goto LAB_0c2c7972;
              }
            }
            else {
              if ((piVar1[-0x8b] & 0x100000U) == 0) {
                iVar5 = 0x2cb4fc8c;
                piVar1[-0x89] = 0;
                goto LAB_0c2c7868;
              }
              if (iStack_524 != 0) goto LAB_0c2c7ba8;
              FUN_0c2be33c(piVar7,0x2cb4fc8c);
            }
            FUN_0c2c6f60(piVar7,uVar9);
            FUN_0c2bc044(piVar7,piVar11,iVar5,piVar1[-0x7c]);
            if (extraout_r1 != 0) {
              FUN_0c2bb8b0(piVar7,extraout_r1,0x10,0);
              iVar10 = FUN_0c2be940(piVar7,uVar8);
              *(int *)(extraout_r1 + 0x74) = iVar10;
              if (iVar10 == 0) {
                *(ushort *)((int)piVar1 + 0x6e) = *(ushort *)((int)piVar1 + 0x6e) | 0x8000;
                FUN_0c2bbaf4(piVar7,extraout_r1);
                piVar1[-0x89] = 0;
                *(ushort *)((int)piVar1 + 0x6e) = *(ushort *)((int)piVar1 + 0x6e) | 0x8000;
                FUN_0c2bbaf4(piVar7,extraout_r1);
                iVar5 = 0x2cb4f760;
                goto LAB_0c2c7888;
              }
              func_0x0c4c8db0(iVar10,acStack_520,uVar8);
              uVar9 = *(uint *)(extraout_r1 + 0xf4);
              *piVar1 = 0;
              *(uint *)(extraout_r1 + 0x7c) = uVar3;
              *(int *)(extraout_r1 + 0x78) = iVar5;
              *(uint *)(extraout_r1 + 0xf4) = uVar9 | 0x10;
              *(uint *)(extraout_r1 + 8) = *(uint *)(extraout_r1 + 8) | 0x1000;
              FUN_0c2bbaf4(piVar7,extraout_r1);
            }
            piVar1[-0x89] = 0;
            return;
          }
          break;
        }
        uVar9 = uVar9 + 1;
        if (uVar9 == 0x50) {
LAB_0c2c7862:
          iVar5 = 0x2cb4fe04;
          goto LAB_0c2c7868;
        }
        pcVar4 = pcVar4 + 1;
      } while (uVar9 != uVar3);
      iVar5 = 0x2cb4fdec;
    }
LAB_0c2c7868:
    FUN_0c2c6f60(piVar7,auStack_52c[0]);
    *(ushort *)((int)piVar1 + 0x6e) =
         ~((ushort)~(ushort)(((uint)*(ushort *)((int)piVar1 + 0x6e) << 0x11) >> 0x10) >> 1);
    FUN_0c2bbaf4(piVar7,extraout_r1);
  }
  else {
    long_page(piVar7,0x2cb4fd60);
LAB_0c2c7ae8:
    piVar6[0x32] = 0x2cb4fc6c;
LAB_0c2c7964:
    iVar5 = piVar6[0x32];
    piVar6[0x2b] = 0;
    piVar7 = piVar6;
    param_3 = auStack_52c[0];
LAB_0c2c7972:
    FUN_0c2c6f60(piVar7,param_3);
    *(ushort *)((int)piVar7 + 0x33e) =
         ~((ushort)~(ushort)(((uint)*(ushort *)((int)piVar7 + 0x33e) << 0x11) >> 0x10) >> 1);
    FUN_0c2bbaf4(piVar7,unaff_r5);
    if (iVar5 == 0) {
      return;
    }
  }
LAB_0c2c7888:
  FUN_0c2be6bc(piVar7,iVar5);
  return;
}


