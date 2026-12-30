// FUN_0c213dd4 @ 0xc213dd4  (thumb)

void FUN_0c213dd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  sbyte *psVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int *extraout_r1_03;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int unaff_r7;
  int *unaff_r10;
  byte *pbVar9;
  undefined8 uVar10;
  byte *pbStack00000000;
  undefined4 uStack00000020;
  
  pbStack00000000 = (byte *)param_3;
  uStack00000020 = param_4;
  FUN_0c1c86a8();
  if (*(uint *)(unaff_r7 + 0x10) < 0xfffffff5) {
    pbStack00000000 = (byte *)0x3e;
    uStack00000020 = 0x2703;
    FUN_0c1c86a8();
  }
  else {
    piVar8 = *(int **)(unaff_r7 + 8);
    *piVar8 = *piVar8 + 1;
    uStack00000020 = 0x2703;
    pbStack00000000 = (byte *)0x3e;
    FUN_0c1c86a8();
    iVar5 = *piVar8;
    *piVar8 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1b81e0(unaff_r10[4],extraout_r1,*(undefined4 *)(unaff_r7 + 8),
                   *(undefined4 *)(unaff_r7 + 0x10));
    }
  }
  iVar5 = 0x15;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2cce9e7f;
  do {
    iVar7 = unaff_r10[10];
    *(int *)(unaff_r7 + 0x24) = iVar5 << 3;
    pbStack00000000 = (byte *)0x1;
    uVar10 = FUN_0c1e167c();
    *(undefined8 *)(iVar7 + iVar5 * 8) = uVar10;
    psVar1 = (sbyte *)(*(int *)(unaff_r7 + 0x1c) + 1);
    *(int *)(unaff_r7 + 0x20) = 1 << *psVar1;
    iVar7 = unaff_r10[4];
    *(sbyte **)(unaff_r7 + 0x1c) = psVar1;
    iVar7 = FUN_0c1b48dc(iVar7,0x2cb3cd4c,0x11);
    if (iVar7 == 0) {
      uVar10 = FUN_0c1d4b50();
      if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
        iVar7 = FUN_0c1b5f30(unaff_r10[4],(int)uVar10);
        goto LAB_0c2139f6;
      }
      pbStack00000000 = (byte *)0x0;
      uStack00000020 = 0x2700;
      FUN_0c1c86a8();
    }
    else {
LAB_0c2139f6:
      uStack00000020 = 0x2700;
      pbStack00000000 = (byte *)iVar7;
      FUN_0c1c86a8();
      if ((0xd3 < iVar7) &&
         (piVar8 = *(int **)(*(int *)(unaff_r10[4] + 0x38) + iVar7 * 4), iVar7 = *piVar8 + -1,
         *piVar8 = iVar7, iVar7 < 1)) {
        FUN_0c1b3ab0();
      }
    }
    pbVar2 = (byte *)FUN_0c1b4970(unaff_r10[4],unaff_r7 + 0x28,iVar5 + 0x8d);
    pbStack00000000 = (byte *)0xc;
    uVar10 = FUN_0c1e167c();
    iVar7 = (int)uVar10;
    if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
      *unaff_r10 = *unaff_r10 + 1;
      *(int **)(iVar7 + 0x20) = unaff_r10;
      *(byte *)(iVar7 + 5) = *(byte *)(iVar7 + 5) | 0x10;
      *(short *)(iVar7 + 0x2a) = (short)iVar5;
      *(undefined2 *)(iVar7 + 0x28) = 0x303;
      *(undefined **)(iVar7 + 0x24) = &UNK_0c2b3c79;
      if (pbVar2 == (byte *)0x0) {
        iVar7 = 0;
        pbVar9 = (byte *)0x2cb31d9c;
LAB_0c213a84:
        iVar3 = unaff_r10[4];
        *(int *)(unaff_r7 + 0x18) = iVar7;
        iVar7 = FUN_0c1b48dc(iVar3,pbVar9);
        if (iVar7 == 0) goto LAB_0c213a94;
LAB_0c213aac:
        pbStack00000000 = (byte *)0x32;
        uStack00000020 = 0x2701;
        FUN_0c1c86a8();
        uVar10 = FUN_0c1d4e28();
        piVar8 = (int *)uVar10;
        uStack00000020 = 0x2701;
        pbStack00000000 = (byte *)0x38;
        *(int *)(unaff_r7 + 0x18) = (int)((ulonglong)uVar10 >> 0x20);
        FUN_0c1c86a8();
        iVar3 = iVar7;
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0x18)) goto LAB_0c213b06;
      }
      else {
        iVar7 = func_0x0c4c85b0(pbVar2);
        pbVar9 = pbVar2;
        if ((iVar7 == 0) || (9 < *pbVar2 - 0x30)) goto LAB_0c213a84;
LAB_0c213a94:
        uVar10 = FUN_0c1d4b50();
        if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
          iVar7 = FUN_0c1b5f30(unaff_r10[4],(int)uVar10);
          goto LAB_0c213aac;
        }
        pbStack00000000 = (byte *)0x32;
        uStack00000020 = 0x2701;
        FUN_0c1c86a8();
        uVar10 = FUN_0c1d4e28();
        piVar8 = (int *)uVar10;
        pbStack00000000 = (byte *)0x38;
        uStack00000020 = 0x2701;
        *(int *)(unaff_r7 + 0x18) = (int)((ulonglong)uVar10 >> 0x20);
        FUN_0c1c86a8();
        if (*(uint *)(unaff_r7 + 0x18) < 0xfffffff5) goto LAB_0c213b1c;
        iVar7 = 0;
LAB_0c213b06:
        iVar6 = *piVar8;
        *piVar8 = iVar6 + -1;
        iVar3 = iVar7;
        if (iVar6 + -1 < 1) {
          iVar3 = unaff_r10[4];
          *(int *)(unaff_r7 + 4) = iVar7;
          FUN_0c1b81e0(iVar3,iVar7,piVar8,*(undefined4 *)(unaff_r7 + 0x18));
          iVar3 = *(int *)(unaff_r7 + 4);
        }
      }
      if ((0xd3 < iVar3) &&
         (piVar8 = *(int **)(*(int *)(unaff_r10[4] + 0x38) + iVar7 * 4), iVar7 = *piVar8 + -1,
         *piVar8 = iVar7, iVar7 < 1)) {
        FUN_0c1b3ab0();
      }
    }
LAB_0c213b1c:
    pbStack00000000 = pbVar2;
    FUN_0c1d7698();
    iVar7 = FUN_0c1b48dc(unaff_r10[4],0x2cb3cd4c,0x11);
    if (iVar7 == 0) {
      uVar10 = FUN_0c1d4b50();
      if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
        iVar7 = FUN_0c1b5f30(unaff_r10[4],(int)uVar10);
        goto LAB_0c213b60;
      }
      uStack00000020 = 0x2700;
      pbStack00000000 = (byte *)iVar7;
      FUN_0c1c86a8();
      piVar8 = extraout_r1_03;
    }
    else {
LAB_0c213b60:
      uStack00000020 = 0x2700;
      pbStack00000000 = (byte *)iVar7;
      FUN_0c1c86a8();
      piVar8 = extraout_r1_00;
      if (0xd3 < iVar7) {
        piVar8 = *(int **)(*(int *)(unaff_r10[4] + 0x38) + iVar7 * 4);
        iVar7 = *piVar8;
        *piVar8 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          FUN_0c1b3ab0();
          piVar8 = extraout_r1_01;
        }
      }
    }
    iVar5 = iVar5 + 1;
    if (iVar5 == 0x1e) {
      if (0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) {
        piVar4 = *(int **)(unaff_r7 + 0xc);
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(unaff_r10[4],piVar8,piVar4,*(undefined4 *)(unaff_r7 + 0x14));
          piVar8 = extraout_r1_02;
        }
      }
      if (0xfffffff4 < *(uint *)(unaff_r7 + 0x10)) {
        piVar4 = *(int **)(unaff_r7 + 8);
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(unaff_r10[4],piVar8,piVar4,*(undefined4 *)(unaff_r7 + 0x10));
        }
      }
      iVar5 = unaff_r10[10];
      pbStack00000000 = (byte *)0x1;
      uVar10 = FUN_0c1e167c();
      *(undefined8 *)(iVar5 + 0xf0) = uVar10;
      pbStack00000000 = (byte *)0x2cce73c8;
      FUN_0c210518();
      pbStack00000000 = (byte *)0x2;
      FUN_0c1e81f0();
      pbStack00000000 = (byte *)0x2cb3b050;
      FUN_0c1d7698();
      pbStack00000000 = (byte *)0x2cce72e8;
      FUN_0c210518();
      return;
    }
  } while( true );
}


