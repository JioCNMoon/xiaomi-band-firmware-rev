// FUN_0c1c9b48 @ 0xc1c9b48  (thumb)

undefined8 FUN_0c1c9b48(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  int unaff_r4;
  undefined4 unaff_r7;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_4 == -1) {
    uVar1 = *(ushort *)(param_3 + 6);
    if (uVar1 == 0x2d) {
LAB_0c1c9d16:
      iVar5 = *(int *)(param_3 + 0x20);
      FUN_0c12aa44();
      uVar7 = FUN_0c1e167c();
      bVar2 = iVar5 == 0;
      if ((int)((ulonglong)uVar7 >> 0x20) != 6) goto LAB_0c1c9b96;
      uVar7 = 0x200000000;
    }
    else {
      if (uVar1 < 0x2e) {
        if ((uVar1 == 0xd) || (uVar1 == 0x10)) goto LAB_0c1c9d16;
      }
      else if (uVar1 == 0x31) goto LAB_0c1c9d16;
      FUN_0c12aa44();
      uVar7 = FUN_0c1e167c();
      if ((int)((ulonglong)uVar7 >> 0x20) == 6) goto LAB_0c1c9d60;
      bVar2 = true;
LAB_0c1c9b96:
      func_0x0c4c85b0(unaff_r7);
      uVar8 = FUN_0c1d4b50();
      FUN_0c1c86a8();
      uVar4 = extraout_r1;
      if (0xfffffff4 < (uint)((ulonglong)uVar8 >> 0x20)) {
LAB_0c1c9c70:
        piVar6 = (int *)uVar8;
        iVar5 = *piVar6;
        *piVar6 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar4,piVar6,(int)((ulonglong)uVar8 >> 0x20)
                      );
        }
      }
    }
    if (!bVar2) goto LAB_0c1c9bda;
  }
  else {
    FUN_0c12aa44();
    uVar7 = FUN_0c1e167c();
    if ((int)((ulonglong)uVar7 >> 0x20) == 6) {
LAB_0c1c9d60:
      uVar7 = 0x200000000;
    }
    else {
      func_0x0c4c85b0();
      uVar8 = FUN_0c1d4b50();
      FUN_0c1c86a8();
      if (0xfffffff4 < (uint)((ulonglong)uVar8 >> 0x20)) {
        bVar2 = true;
        uVar4 = extraout_r1_00;
        goto LAB_0c1c9c70;
      }
    }
  }
  FUN_0c1c9620();
LAB_0c1c9bda:
  iVar5 = *(int *)(unaff_r4 + 0x10);
  if ((0xfffffff4 < *(uint *)(iVar5 + 0x84)) &&
     (iVar3 = **(int **)(iVar5 + 0x80) + -1, **(int **)(iVar5 + 0x80) = iVar3, iVar3 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  *(undefined8 *)(iVar5 + 0x80) = uVar7;
  return 0x600000000;
}


