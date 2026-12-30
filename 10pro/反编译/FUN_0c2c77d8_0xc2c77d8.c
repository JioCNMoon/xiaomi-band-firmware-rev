// FUN_0c2c77d8 @ 0xc2c77d8  (thumb)

void FUN_0c2c77d8(int param_1,int param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint auStack_50c [2];
  int iStack_504;
  char acStack_500 [84];
  uint auStack_4ac [32];
  uint uStack_42c;
  undefined1 auStack_428 [1028];
  
  iVar2 = *(uint *)(param_1 + 0xa0) << 0x1f;
  auStack_50c[0] = param_3;
  if (iVar2 < 0) {
    if ((*(uint *)(param_1 + 0xa0) & 6) != 0) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4fd50);
      return;
    }
    if (param_3 < 0xe) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cc065c8);
      return;
    }
    if (*(short *)(param_1 + 0x33e) < 0) {
      FUN_0c2c6f60(param_1,param_3);
      return;
    }
    if ((int)((uint)*(ushort *)(param_1 + 0x33e) << 0x1d) < 0) {
      iVar3 = 0x2cb4fdd8;
    }
    else {
      uVar5 = param_3;
      if (0x50 < param_3) {
        uVar5 = 0x51;
      }
      FUN_0c2c215c(param_1,acStack_500,uVar5);
      param_3 = param_3 - uVar5;
      FUN_0c2bb694(param_1,acStack_500,uVar5);
      auStack_50c[0] = param_3;
      if (param_3 < 0xb) {
        FUN_0c2c6f60(param_1,param_3);
        FUN_0c2be6bc(param_1,0x2cc065c8);
        return;
      }
      uVar6 = 0;
      pcVar1 = acStack_500;
      do {
        if (*pcVar1 == '\0') {
          if (0x4e < uVar6 - 1) goto LAB_0c2c7862;
          uVar4 = uVar6 + 1;
          if ((uVar4 < uVar5) && (acStack_500[uVar6 + 1] == '\0')) {
            iVar2 = FUN_0c2c673c(param_1,0x69434350);
            if (iVar2 != 0) {
              iVar3 = *(int *)(param_1 + 200);
              goto LAB_0c2c7972;
            }
            func_0x0c4c8980(auStack_4ac,0,0x84);
            *(uint *)(param_1 + 0xb4) = (uVar5 - 2) - uVar6;
            *(char **)(param_1 + 0xb0) = acStack_500 + uVar6 + 2;
            iStack_504 = 0x84;
            iVar2 = param_1;
            unaff_r5 = param_2;
            if (*(int *)(param_1 + 0xac) != *(int *)(param_1 + 0x148)) goto LAB_0c2c7ae8;
            *(uint **)(param_1 + 0xbc) = auStack_4ac;
            *(undefined4 *)(param_1 + 0xc0) = 0;
            FUN_0c2c6970(param_1,auStack_428,auStack_50c,&iStack_504,0);
            if (iStack_504 != 0) goto LAB_0c2c7964;
            iVar8 = param_1 + 0x2f4;
            uVar5 = auStack_4ac[0] << 0x18 | (auStack_4ac[0] >> 8 & 0xff) << 0x10 |
                    (auStack_4ac[0] >> 0x10 & 0xff) << 8 | auStack_4ac[0] >> 0x18;
            iVar3 = FUN_0c2bbcf0(param_1,iVar8,acStack_500,uVar5);
            if ((iVar3 == 0) ||
               (iVar3 = FUN_0c2bbd48(param_1,iVar8,acStack_500,uVar5,auStack_4ac,
                                     *(undefined1 *)(param_1 + 0x17b)), iVar3 == 0))
            goto LAB_0c2c79c2;
            iVar3 = *(int *)(param_1 + 0x2d0);
            if (iVar3 == 0) {
LAB_0c2c7afe:
              iVar3 = FUN_0c2be940(param_1,uVar5);
              if (iVar3 == 0) {
                iVar3 = 0x2cb4f760;
                *(undefined4 *)(param_1 + 0xac) = 0;
                goto LAB_0c2c7868;
              }
              func_0x0c4c8980(iVar3,0,uVar5);
              *(int *)(param_1 + 0x2d0) = iVar3;
              *(uint *)(param_1 + 0x2d4) = uVar5;
            }
            else if (*(uint *)(param_1 + 0x2d4) < uVar5) {
              *(undefined4 *)(param_1 + 0x2d0) = 0;
              *(undefined4 *)(param_1 + 0x2d4) = 0;
              FUN_0c2bea8c(param_1,iVar3);
              goto LAB_0c2c7afe;
            }
            func_0x0c4c8db0(iVar3,auStack_4ac,0x84);
            uVar6 = uStack_42c << 0x18 | (uStack_42c >> 8 & 0xff) << 0x10 |
                    (uStack_42c >> 0x10 & 0xff) << 8 | uStack_42c >> 0x18;
            iVar7 = uVar6 * 0xc;
            iStack_504 = iVar7;
            if (*(int *)(param_1 + 0xac) == *(int *)(param_1 + 0x148)) {
              *(int *)(param_1 + 0xbc) = iVar3 + 0x84;
              *(undefined4 *)(param_1 + 0xc0) = 0;
              FUN_0c2c6970(param_1,auStack_428,auStack_50c,&iStack_504,0);
            }
            else {
              *(undefined4 *)(param_1 + 200) = 0x2cb4fc6c;
            }
            if (iStack_504 != 0) goto LAB_0c2c7964;
            iVar2 = FUN_0c2bbfb4(param_1,iVar8,acStack_500,uVar5,iVar3);
            if (iVar2 == 0) {
LAB_0c2c79c2:
              *(undefined4 *)(param_1 + 0xac) = 0;
              FUN_0c2c6f60(param_1,auStack_50c[0]);
              *(ushort *)(param_1 + 0x33e) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x33e) << 0x11) >> 0x10) >> 1);
              FUN_0c2bbaf4(param_1,param_2);
              return;
            }
            iStack_504 = (uVar5 - 0x84) + uVar6 * -0xc;
            if (*(int *)(param_1 + 0xac) == *(int *)(param_1 + 0x148)) {
              *(int *)(param_1 + 0xbc) = iVar7 + 0x84 + iVar3;
              *(undefined4 *)(param_1 + 0xc0) = 0;
              FUN_0c2c6970(param_1,auStack_428,auStack_50c,&iStack_504,1);
            }
            else {
              *(undefined4 *)(param_1 + 200) = 0x2cb4fc6c;
            }
            uVar6 = auStack_50c[0];
            if (auStack_50c[0] == 0) {
              if (iStack_504 != 0) {
LAB_0c2c7ba8:
                iVar3 = *(int *)(param_1 + 200);
                *(undefined4 *)(param_1 + 0xac) = 0;
                param_3 = auStack_50c[0];
                goto LAB_0c2c7972;
              }
            }
            else {
              if ((*(uint *)(param_1 + 0xa4) & 0x100000) == 0) {
                iVar3 = 0x2cb4fc8c;
                *(undefined4 *)(param_1 + 0xac) = 0;
                goto LAB_0c2c7868;
              }
              if (iStack_504 != 0) goto LAB_0c2c7ba8;
              FUN_0c2be33c(param_1,0x2cb4fc8c);
            }
            FUN_0c2c6f60(param_1,uVar6);
            FUN_0c2bc044(param_1,iVar8,iVar3,*(undefined4 *)(param_1 + 0xe0));
            if (param_2 != 0) {
              FUN_0c2bb8b0(param_1,param_2,0x10,0);
              iVar2 = FUN_0c2be940(param_1,uVar4);
              *(int *)(param_2 + 0x74) = iVar2;
              if (iVar2 == 0) {
                *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 0x8000;
                FUN_0c2bbaf4(param_1,param_2);
                *(undefined4 *)(param_1 + 0xac) = 0;
                *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 0x8000;
                FUN_0c2bbaf4(param_1,param_2);
                iVar3 = 0x2cb4f760;
                goto LAB_0c2c7888;
              }
              func_0x0c4c8db0(iVar2,acStack_500,uVar4);
              uVar6 = *(uint *)(param_2 + 0xf4);
              *(undefined4 *)(param_1 + 0x2d0) = 0;
              *(uint *)(param_2 + 0x7c) = uVar5;
              *(int *)(param_2 + 0x78) = iVar3;
              *(uint *)(param_2 + 0xf4) = uVar6 | 0x10;
              *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
              FUN_0c2bbaf4(param_1,param_2);
            }
            *(undefined4 *)(param_1 + 0xac) = 0;
            return;
          }
          break;
        }
        uVar6 = uVar6 + 1;
        if (uVar6 == 0x50) {
LAB_0c2c7862:
          iVar3 = 0x2cb4fe04;
          goto LAB_0c2c7868;
        }
        pcVar1 = pcVar1 + 1;
      } while (uVar6 != uVar5);
      iVar3 = 0x2cb4fdec;
    }
LAB_0c2c7868:
    FUN_0c2c6f60(param_1,auStack_50c[0]);
    *(ushort *)(param_1 + 0x33e) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x33e) << 0x11) >> 0x10) >> 1);
    FUN_0c2bbaf4(param_1,param_2);
  }
  else {
    long_page(param_1,0x2cb4fd60);
LAB_0c2c7ae8:
    *(undefined4 *)(iVar2 + 200) = 0x2cb4fc6c;
LAB_0c2c7964:
    iVar3 = *(int *)(iVar2 + 200);
    *(undefined4 *)(iVar2 + 0xac) = 0;
    param_1 = iVar2;
    param_2 = unaff_r5;
    param_3 = auStack_50c[0];
LAB_0c2c7972:
    FUN_0c2c6f60(param_1,param_3);
    *(ushort *)(param_1 + 0x33e) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x33e) << 0x11) >> 0x10) >> 1);
    FUN_0c2bbaf4(param_1,param_2);
    if (iVar3 == 0) {
      return;
    }
  }
LAB_0c2c7888:
  FUN_0c2be6bc(param_1,iVar3);
  return;
}


