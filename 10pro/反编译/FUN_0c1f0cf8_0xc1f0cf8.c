// FUN_0c1f0cf8 @ 0xc1f0cf8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c1f0cf8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int *piVar4;
  int unaff_r4;
  uint unaff_r5;
  uint uVar5;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  char in_CY;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uStack00000000;
  int iStack00000004;
  uint uStack00000008;
  int iStack0000000c;
  undefined4 uStack00000010;
  
  uVar8 = CONCAT44(unaff_r8,unaff_r9);
  uVar7 = CONCAT44(param_2,param_1);
  do {
    uVar5 = (uint)uVar7;
    if (in_CY == '\0') {
      uVar5 = 0;
      iVar1 = -0xc;
    }
    else {
      iVar1 = (int)((ulonglong)uVar7 >> 0x20) + -0x7ff8000c;
    }
    do {
      uStack00000010 = 0x4007;
      uStack00000000 = uVar5;
      iStack00000004 = iVar1;
      _uStack00000008 = uVar8;
      uVar7 = FUN_0c1c9408();
      iVar2 = (int)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 < 0) {
LAB_0c1f0d4a:
        uVar5 = *(uint *)(unaff_r7 + 0x20);
LAB_0c1f0d4e:
        if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x34)) &&
           (iVar1 = **(int **)(unaff_r7 + 0x28) + -1, **(int **)(unaff_r7 + 0x28) = iVar1, iVar1 < 1
           )) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,*(undefined4 *)(unaff_r7 + 0x28),
                       *(undefined4 *)(unaff_r7 + 0x34));
          iVar2 = extraout_r1;
        }
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 6;
LAB_0c1f0d6a:
        if (0xfffffff4 < uVar5) {
          piVar4 = *(int **)(unaff_r7 + 0x30);
          iVar1 = *piVar4;
          *piVar4 = iVar1 + -1;
          if (iVar1 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar4,
                         *(undefined4 *)(unaff_r7 + 0x24));
          }
        }
        if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x5c)) &&
           (iVar1 = **(int **)(unaff_r7 + 0x58) + -1, **(int **)(unaff_r7 + 0x58) = iVar1, iVar1 < 1
           )) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        if ((0xfffffff4 < *(uint *)(unaff_r7 + 100)) &&
           (iVar1 = **(int **)(unaff_r7 + 0x60) + -1, **(int **)(unaff_r7 + 0x60) = iVar1, iVar1 < 1
           )) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        return CONCAT44(*(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)(unaff_r7 + 0x28));
      }
      uVar5 = unaff_r5 + 1;
      iVar1 = unaff_r6 + (uint)(0xfffffffe < unaff_r5);
      if (unaff_r10 == iVar1 && unaff_r11 == uVar5) {
        uVar5 = *(uint *)(unaff_r7 + 0x20);
        if ((int)unaff_r11 < 0) {
          uVar7 = FUN_0c67ddb8();
          uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
          uStack00000008 = 0;
          uVar6 = uVar3 & 0x7fffffff;
          if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)((uint)uVar7 == 0)) {
            iStack0000000c = uVar3 + 0x8007fff4;
            uStack00000008 = (uint)uVar7;
          }
          else {
            iStack0000000c = -0xc;
          }
        }
        else {
          iStack0000000c = 0;
          uStack00000008 = unaff_r11;
        }
        uStack00000010 = 0x4000;
        uStack00000000 = 0x32;
        uVar7 = FUN_0c1df45c();
        iVar2 = (int)((ulonglong)uVar7 >> 0x20);
        if (-1 < (int)uVar7) goto LAB_0c1f0d6a;
        goto LAB_0c1f0d4e;
      }
      uStack00000000 = uVar5;
      iStack00000004 = iVar1;
      uVar8 = FUN_0c1d6dc8();
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      if (iVar2 == 6) goto LAB_0c1f0d4a;
      unaff_r5 = uVar5;
      unaff_r6 = iVar1;
    } while (iVar1 == (int)uVar5 >> 0x1f);
    uVar7 = FUN_0c67de50();
    uVar5 = (uint)((ulonglong)uVar7 >> 0x20) & 0x7fffffff;
    in_CY = uVar5 < _FUN_0c1f0fd8 || _FUN_0c1f0fd8 - uVar5 < (uint)((int)uVar7 == 0);
  } while( true );
}


