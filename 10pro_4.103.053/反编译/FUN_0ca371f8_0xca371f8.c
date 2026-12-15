// FUN_0ca371f8 @ 0xca371f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0ca371f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  uint *unaff_r5;
  code *unaff_r6;
  int *unaff_r7;
  uint uVar7;
  uint unaff_r8;
  int unaff_r11;
  int *piVar8;
  undefined4 uVar9;
  
  *(short *)(unaff_r6 + 4) = (short)unaff_r7;
  uVar9 = 0x10;
  piVar8 = unaff_r7 + 8;
  iVar3 = (*unaff_r6)();
  if (unaff_r11 == 0) goto LAB_0ca37014;
  FUN_0ca2f0b4();
  uVar4 = FUN_0ca2f184();
  FUN_0ca2f0b4(unaff_r11 + 0x100,unaff_r7 + 6);
  iVar5 = FUN_0ca2f184(unaff_r11 + 0x100,(int)unaff_r7 + 0x2d,unaff_r7 + 6);
  unaff_r7[1] = iVar5;
  if ((int)uVar4 < 1) {
    if (uVar4 != 0) {
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfb4d8);
      }
      *(int *)(unaff_r4 + 0xe84) = *(int *)(unaff_r4 + 0xe84) + 1;
      iVar5 = unaff_r7[1];
      if (iVar5 < 1) goto LAB_0ca37076;
LAB_0ca36fa0:
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,_FUN_0ca371f8);
      }
      *(int *)(unaff_r4 + 0xe80) = *(int *)(unaff_r4 + 0xe80) + 1;
      goto LAB_0ca36fb4;
    }
    if (0 < iVar5) goto LAB_0ca36fa0;
    if (iVar5 != 0) goto LAB_0ca37078;
  }
  else {
    if ((int)(uRam200ee68c << 1) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb4a0);
    }
    *(int *)(unaff_r4 + 0xe80) = *(int *)(unaff_r4 + 0xe80) + 1;
    iVar5 = unaff_r7[1];
    if (0 < iVar5) goto LAB_0ca36fa0;
LAB_0ca37076:
    if (iVar5 != 0) {
LAB_0ca37078:
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,_FUN_0ca37204);
      }
      *(int *)(unaff_r4 + 0xe84) = *(int *)(unaff_r4 + 0xe84) + 1;
    }
LAB_0ca36fb4:
    iVar5 = *(int *)(unaff_r4 + 0xfc);
    uVar7 = unaff_r8 / *(uint *)(unaff_r4 + 0xc);
    iVar6 = *(int *)(unaff_r4 + 0x104) + uVar7;
    if ((iVar6 < iVar5) || (*(int *)(unaff_r4 + 0x100) < iVar6)) {
      if ((int)(uRam200ee68c << 1) < 0) {
        *unaff_r7 = iVar6;
        FUN_0ca4ef40(6,0,0x2ccfa4bc);
        iVar6 = *unaff_r7;
      }
      *unaff_r7 = iVar6;
      FUN_0ca2d04c(0x2ccfa4f8,0x1e);
      iVar5 = *(int *)(unaff_r4 + 0xfc);
      iVar6 = *unaff_r7;
    }
    iVar5 = *(int *)(unaff_r4 + 0x144) + (iVar6 - iVar5) * 8;
    *(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) | 1;
    if ((uRam200ee68c & 0x40000010) != 0) {
      FUN_0ca4ef40(6,0,_FUN_0ca371f4,uVar7);
    }
    if ((int)(uVar4 | unaff_r7[1]) < 0) {
      *(undefined1 *)((int)unaff_r7 + 0xf) = 3;
      goto LAB_0ca37014;
    }
    if ((uVar4 | unaff_r7[1]) != 0) {
      *(undefined1 *)((int)unaff_r7 + 0xf) = 2;
      goto LAB_0ca37014;
    }
  }
  *(undefined1 *)((int)unaff_r7 + 0xf) = 1;
LAB_0ca37014:
  if (iVar3 != 0) {
    if (unaff_r5 != (uint *)0x0) {
      iVar3 = FUN_0ca3ae70((char)unaff_r7[9]);
      uVar1 = *(undefined1 *)((int)unaff_r7 + 0xf);
      unaff_r5[5] = 0;
      unaff_r5[6] = (uint)(iVar3 < 7);
      *(undefined1 *)(unaff_r5 + 4) = uVar1;
      iVar3 = FUN_0ca4ed90(0x2012e178,unaff_r7 + 8,0x10,(uint)(iVar3 < 7),piVar8,uVar9,param_3,
                           param_4);
      *unaff_r5 = (uint)(iVar3 != 0);
      if (iVar3 != 0) {
        unaff_r7[6] = unaff_r7[8];
        unaff_r7[7] = CONCAT13((char)unaff_r7[0xb],
                               CONCAT12(*(undefined1 *)((int)unaff_r7 + 0x2b),
                                        *(undefined2 *)((int)unaff_r7 + 0x26)));
        FUN_0ca2f37c();
        FUN_0ca2f37c();
        unaff_r7[4] = unaff_r7[6];
        unaff_r7[5] = unaff_r7[7];
        iVar3 = FUN_0ca36df0(unaff_r7 + 4);
        if (iVar3 < 1) {
          if (iVar3 != 0) {
            *(int *)(unaff_r4 + 0xe8c) = *(int *)(unaff_r4 + 0xe8c) + 1;
          }
        }
        else {
          *(int *)(unaff_r4 + 0xe88) = *(int *)(unaff_r4 + 0xe88) + 1;
        }
        uVar4 = unaff_r7[4];
        uVar2 = *(ushort *)((int)unaff_r7 + 0x12);
        unaff_r5[1] = unaff_r7[5] & 0x3ffff;
        unaff_r5[2] = uVar4 & 0xfffff;
        uVar4 = ((uint)uVar2 << 0x10) >> 0x16;
        unaff_r5[3] = uVar4;
        if (0x3ff < *(uint *)(unaff_r4 + 200)) {
          unaff_r5[3] = uVar4 | (uint)(*(byte *)((int)unaff_r7 + 0x17) >> 6) << 10;
        }
        unaff_r5[7] = ((uint)*(byte *)((int)unaff_r7 + 0x12) << 0x1a) >> 0x1e;
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}


