// FUN_0c243260 @ 0xc243260  (thumb)

ulonglong FUN_0c243260(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int *in_stack_00000004;
  undefined4 uVar11;
  undefined8 uStack_40;
  int *piStack_38;
  uint uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  iVar7 = *in_stack_00000004;
  if (in_stack_00000004[1] != -1) goto LAB_0c243274;
  uVar5 = (uint)*(ushort *)(iVar7 + 6);
  if (uVar5 != 0xd) {
    if (uVar5 == 0x29) {
      if (*(char *)(*(int *)(iVar7 + 0x20) + 0x10) == '\0') goto LAB_0c243274;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10) == 0) {
LAB_0c243274:
      FUN_0c22687c(param_1,0x2cbe1cf0);
      return 0x600000000;
    }
  }
  uVar11 = 0x2a;
  uVar8 = FUN_0c23cc38(param_1);
  iVar6 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  if (iVar6 == 6) {
    return 0x600000000;
  }
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x20);
  if (iVar2 == 0) {
    FUN_0c22c470(param_1);
    uVar11 = extraout_r1;
  }
  else {
    puVar3 = (undefined1 *)func_0x0c596e18(iVar2,0,0x20);
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 0x14) = 0;
    *(undefined1 **)(puVar3 + 4) = puVar3 + 4;
    *(undefined1 **)(puVar3 + 8) = puVar3 + 4;
    *(undefined1 **)(puVar3 + 0xc) = puVar3 + 0xc;
    *(undefined1 **)(puVar3 + 0x10) = puVar3 + 0xc;
    *(undefined4 *)(puVar3 + 0x18) = 0;
    *(undefined4 *)(puVar3 + 0x1c) = 3;
    if (iVar6 == -1) {
      piVar1[8] = (int)puVar3;
      uVar9 = FUN_0c243058(param_1,&piStack_38,piVar1,0xffffffff,uVar11);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) goto LAB_0c243390;
    }
    else {
      uVar9 = FUN_0c243058(param_1,&piStack_38,piVar1,iVar6,uVar11);
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) goto LAB_0c2433bc;
    }
    uVar10 = FUN_0c21b9d8(param_1,uVar11,iVar7,0xffffffff,0,3,0,3,2,&piStack_38,2);
    iVar7 = (int)(uVar10 >> 0x20);
    piVar4 = (int *)uVar10;
    if (iVar7 != 6) {
      if ((0xfffffff4ffffffff < uVar10) && (iVar6 = *piVar4, *piVar4 = iVar6 + -1, iVar6 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar4,iVar7);
      }
LAB_0c24334a:
      if ((0xfffffff4 < uStack_34) &&
         (iVar7 = *piStack_38, *piStack_38 = iVar7 + -1, iVar7 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      }
      if (0xfffffff4 < uStack_2c) {
        iVar7 = *piStack_30;
        *piStack_30 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          return uVar8;
        }
        return uVar8;
      }
      return uVar8;
    }
    uStack_40 = *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80);
    *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x80) = 0x200000000;
    uVar10 = FUN_0c21b9d8(param_1,6,piStack_30,uStack_2c,0,3,0,3,1,&uStack_40,2);
    iVar2 = (int)(uVar10 >> 0x20);
    piVar4 = (int *)uVar10;
    iVar7 = iVar2;
    if (0xfffffff4 < uStack_40._4_4_) {
      iVar7 = *(int *)uStack_40 + -1;
      *(int *)uStack_40 = iVar7;
      if (iVar7 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        iVar7 = extraout_r1_00;
      }
    }
    if (iVar2 != 6) {
      if ((0xfffffff4ffffffff < uVar10) && (iVar6 = *piVar4, *piVar4 = iVar6 + -1, iVar6 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar4,iVar2);
      }
      goto LAB_0c24334a;
    }
    FUN_0c214a60(param_1,iVar7,piStack_38,uStack_34);
    FUN_0c214a60(param_1,extraout_r1_01,piStack_30,uStack_2c);
    uVar11 = extraout_r1_02;
  }
LAB_0c2433bc:
  if (uVar8 < 0xfffffff500000000) {
    return 0x600000000;
  }
LAB_0c243390:
  iVar7 = *piVar1;
  *piVar1 = iVar7 + -1;
  if (iVar7 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar11,piVar1,iVar6);
  }
  return 0x600000000;
}


