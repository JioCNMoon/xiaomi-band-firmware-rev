// subscribeEvent @ 0xc3c0b04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void subscribeEvent(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar8 = *(int *)(param_1 + 0x58);
  uVar3 = *(uint *)(iVar8 + 0x1c0);
  uVar10 = *(uint *)(iVar8 + 0x1c4);
  uVar6 = *(uint *)(iVar8 + 0x1c8);
  if (uVar10 < uVar6 + uVar3) {
    if (uVar10 - uVar6 == -1) goto LAB_0c3c0bfa;
LAB_0c3c0b72:
    puVar11 = *(undefined4 **)(iVar8 + 0x1bc);
  }
  else {
    if (uVar10 == 0xffffffff) {
      if (uVar6 == 0) goto LAB_0c3c0bfa;
      goto LAB_0c3c0b72;
    }
    *(uint *)(iVar8 + 0x1c8) = (uVar10 + 1) - uVar3;
    if (uVar3 == 0) {
LAB_0c3c0bfa:
      piVar5 = (int *)FUN_0c39d68c();
      if (*piVar5 == 2) {
        iVar4 = *(int *)(param_1 + 0x58);
        iVar8 = *(int *)(iVar4 + 0x1c8);
        uVar3 = *(uint *)(iVar4 + 0x1c4);
        if (((uint)(iVar8 + *(int *)(iVar4 + 0x1c0)) <= uVar3) && (uVar3 != 0xffffffff)) {
          iVar8 = (uVar3 + 1) - *(int *)(iVar4 + 0x1c0);
          *(int *)(iVar4 + 0x1c8) = iVar8;
        }
        if ((uVar3 - iVar8 == -1) && (*(int *)(*(int *)(param_1 + 0x58) + 0xd0) == 1)) {
          addEvent(param_1);
        }
      }
      return;
    }
    iVar8 = *(int *)(param_1 + 0x58);
    uVar6 = *(uint *)(iVar8 + 0x1c8);
    uVar3 = *(uint *)(iVar8 + 0x1c0);
    uVar10 = *(uint *)(iVar8 + 0x1c4);
    if (uVar10 < uVar6 + uVar3) {
      uVar10 = uVar10 - uVar6;
    }
    else if (uVar10 == 0xffffffff) {
      uVar10 = ~uVar6;
    }
    else {
      uVar6 = (uVar10 + 1) - uVar3;
      uVar10 = uVar10 + (uVar3 - (uVar10 + 1));
      *(uint *)(iVar8 + 0x1c8) = uVar6;
    }
    puVar11 = *(undefined4 **)(iVar8 + 0x1bc);
    if (uVar10 == 0xffffffff) goto LAB_0c3c0b82;
  }
  puVar11 = puVar11 + (uVar6 - uVar3 * (uVar6 / uVar3)) * 8;
LAB_0c3c0b82:
  uStack_30 = *puVar11;
  uVar7 = puVar11[1];
  uStack_28 = puVar11[2];
  uStack_20 = puVar11[4];
  uStack_1c = puVar11[5];
  uStack_18 = puVar11[6];
  uStack_14 = puVar11[7];
  uStack_24._2_2_ = (undefined2)((uint)puVar11[3] >> 0x10);
  uVar2 = uStack_24._2_2_;
  uStack_2c = uVar7;
  uStack_24 = puVar11[3];
  FUN_0c130d20(3,_filePath,0x2cb794c0,uVar2,uVar7);
  FUN_0c130d20(3,_UploadTask,0x2cb794c0,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xd0));
  iVar8 = *(int *)(*(int *)(param_1 + 0x58) + 0xd0);
  if (iVar8 < 1) {
    FUN_0c130d20(3,_onProgressUpdate,0x2cb794c0,iVar8,uVar7);
    return;
  }
  FUN_0c3c09c8(param_1,&uStack_30);
  FUN_0c3c05bc(param_1,&uStack_30);
  iVar9 = *(int *)(param_1 + 0x58);
  iVar4 = *(int *)(iVar9 + 0x1c0);
  uVar3 = *(uint *)(iVar9 + 0x1c4);
  iVar8 = *(int *)(iVar9 + 0x1c8);
  if ((uint)(iVar8 + iVar4) <= uVar3) {
    iVar1 = iVar8;
    if (uVar3 != 0xffffffff) {
      iVar8 = (uVar3 + 1) - iVar4;
      *(int *)(iVar9 + 0x1c8) = iVar8;
      iVar1 = iVar4;
    }
    if (iVar1 == 0) {
      return;
    }
    *(int *)(iVar9 + 0x1c8) = iVar8 + 1;
    return;
  }
  if (uVar3 - iVar8 == -1) {
    return;
  }
  *(int *)(iVar9 + 0x1c8) = iVar8 + 1;
  return;
}


