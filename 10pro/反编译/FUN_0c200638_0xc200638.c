// FUN_0c200638 @ 0xc200638  (thumb)

undefined4 FUN_0c200638(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint extraout_r1_01;
  uint unaff_r4;
  uint unaff_r5;
  int *piVar6;
  int unaff_r6;
  int unaff_r7;
  int *piVar7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar8;
  undefined8 uVar9;
  
code_r0x0c200638:
  iVar2 = FUN_0c1d20bc(unaff_r7 + 0x30,param_2 + 1);
  if (iVar2 != 0) goto LAB_0c2003f4;
  param_2 = *(int *)(unaff_r7 + 0x38);
LAB_0c2003e0:
  if (*(int *)(unaff_r7 + 0x40) == 0) {
    *(int *)(unaff_r7 + 0x38) = param_2 + 1;
    *(char *)(*(int *)(unaff_r7 + 0x34) + param_2 + 0x10) = (char)unaff_r6;
  }
  else {
    *(int *)(unaff_r7 + 0x38) = param_2 + 1;
    *(short *)(*(int *)(unaff_r7 + 0x34) + (param_2 + 8) * 2) = (short)unaff_r6;
  }
LAB_0c2003f4:
  do {
    if ((int)unaff_r5 < 0) {
      uVar9 = FUN_0c67ddb8(unaff_r5);
      uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
      uVar4 = uVar3 & 0x7fffffff;
      if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((int)uVar9 == 0)) {
        *(int *)(unaff_r7 + 0x1c) = (int)uVar9;
        *(uint *)(unaff_r7 + 0x20) = uVar3 + 0x8007fff4;
        iVar2 = FUN_0c1bea80();
        if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x20)) &&
           (iVar5 = **(int **)(unaff_r7 + 0x1c) + -1, **(int **)(unaff_r7 + 0x1c) = iVar5, iVar5 < 1
           )) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
        }
      }
      else {
        iVar2 = FUN_0c1bea80();
      }
    }
    else {
      iVar2 = FUN_0c1bea80();
    }
    if (iVar2 == 0) {
LAB_0c20061c:
      piVar6 = *(int **)(unaff_r7 + 0x24);
      piVar7 = *(int **)(unaff_r7 + 0xc);
      uVar3 = *(uint *)(unaff_r7 + 0x10);
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x30) + 0x10);
      (**(code **)(iVar2 + 4))(iVar2 + 0x10,*(undefined4 *)(unaff_r7 + 0x34));
      uVar1 = extraout_r1;
      if ((0xfffffff4 < uVar3) && (iVar2 = *piVar7, *piVar7 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),extraout_r1,piVar7,
                     *(undefined4 *)(unaff_r7 + 8));
        uVar1 = extraout_r1_00;
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x18)) &&
         (iVar2 = *piVar6, *piVar6 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar1,piVar6,*(undefined4 *)(unaff_r7 + 0x18)
                    );
      }
      return 0;
    }
    uVar9 = FUN_0c1c7794();
    if (0xd3 < iVar2) {
      *(int *)(unaff_r7 + 0x1c) = (int)((ulonglong)uVar9 >> 0x20);
      *(int *)(unaff_r7 + 0x20) = (int)uVar9;
      FUN_0c1b64b4(*(undefined4 *)(unaff_r10 + 0x10),iVar2,(int)uVar9);
      uVar9 = CONCAT44(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x20));
    }
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    if (iVar2 == 6) goto LAB_0c20061c;
    uVar3 = iVar2 - 2;
    if (1 < uVar3) {
      uVar9 = FUN_0c1d239c(unaff_r7 + 0x30,uVar3,(int)uVar9);
      uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) goto LAB_0c20061c;
    }
    bVar8 = 0xfffffffe < unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    unaff_r11 = unaff_r11 + (uint)bVar8;
    if (unaff_r9 == unaff_r11 && unaff_r8 == unaff_r4) {
      piVar6 = *(int **)(unaff_r7 + 0x24);
      piVar7 = *(int **)(unaff_r7 + 0xc);
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x10)) &&
         (iVar2 = *piVar7, *piVar7 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar3,piVar7,*(undefined4 *)(unaff_r7 + 8));
        uVar3 = extraout_r1_01;
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x18)) &&
         (iVar2 = *piVar6, *piVar6 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar3,piVar6,*(undefined4 *)(unaff_r7 + 0x18)
                    );
      }
      uVar1 = FUN_0c1b636c(unaff_r7 + 0x30);
      return uVar1;
    }
    unaff_r5 = unaff_r4;
    if (unaff_r6 != -1) break;
    FUN_0c1d22f4(unaff_r7 + 0x30,*(int *)(unaff_r7 + 0x14),0,
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 4) & 0x7fffffff);
  } while( true );
  param_2 = *(int *)(unaff_r7 + 0x38);
  if (*(int *)(unaff_r7 + 0x3c) <= param_2) goto code_r0x0c200638;
  goto LAB_0c2003e0;
}


