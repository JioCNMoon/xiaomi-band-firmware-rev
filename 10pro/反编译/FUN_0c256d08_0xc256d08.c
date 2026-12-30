// FUN_0c256d08 @ 0xc256d08  (thumb)

void FUN_0c256d08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar8 = *(int *)(param_1 + 0x78);
  if (iVar8 != 0) {
    wxpay_bind_success(&uStack_38);
    iVar4 = 1000;
    lVar11 = FUN_0c67e758(param_3,param_4,1000,0);
    uStack_38 = lVar11 + CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
    iStack_30 = iVar4 * 1000 + iStack_30;
    if (999999 < iStack_30) {
      uStack_38 = uStack_38 + 1;
      iStack_30 = iStack_30 + -1000000;
    }
    iVar4 = param_1 + 0x978;
    for (piVar3 = *(int **)(param_1 + 0x978); lVar11 = uStack_38, piVar3 != (int *)0x0;
        piVar3 = (int *)piVar3[2]) {
      if ((uint)*(byte *)(*piVar3 + 0x20) == (uint)param_5) {
        FUN_0c250450(iVar4,piVar3,0);
        lVar11 = uStack_38;
        break;
      }
    }
    uStack_38._4_4_ = (undefined4)((ulonglong)lVar11 >> 0x20);
    uStack_38._0_4_ = (undefined4)lVar11;
    iVar5 = (uint)param_5 * 0x28;
    iVar10 = param_1 + iVar5 + 0x998;
    iVar6 = param_1 + iVar5 + 0x988;
    *(undefined4 *)(param_1 + iVar5 + 0x998) = (undefined4)uStack_38;
    *(undefined4 *)(iVar10 + 4) = uStack_38._4_4_;
    *(int *)(iVar10 + 8) = iStack_30;
    *(undefined4 *)(iVar10 + 0xc) = uStack_2c;
    *(byte *)(param_1 + iVar5 + 0x9a8) = param_5;
    uStack_38 = lVar11;
    piVar3 = (int *)FUN_0c250508(iVar4);
    if ((piVar3 != (int *)0x0) && (piVar3 = *(int **)(param_1 + 0x978), piVar3 != (int *)0x0)) {
      piVar1 = piVar3;
      piVar3 = (int *)0x0;
      do {
        piVar9 = piVar1;
        iVar5 = *piVar9;
        uVar12 = FUN_0c261590(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                              *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                              *(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                              *(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c));
        if ((int)(uint)((int)uVar12 == 0) <= (int)((ulonglong)uVar12 >> 0x20)) break;
        piVar1 = (int *)piVar9[2];
        piVar3 = piVar9;
      } while ((int *)piVar9[2] != (int *)0x0);
    }
    plVar7 = (longlong *)(param_1 + 0x940);
    FUN_0c250408(iVar4,piVar3,iVar6);
    if ((*(int *)(param_1 + 0x940) != 0 || *(int *)(param_1 + 0x944) != 0) ||
       (*(int *)(param_1 + 0x948) != 0)) {
      uVar12 = FUN_0c261590((undefined4)uStack_38,uStack_38._4_4_,iStack_30,uStack_2c,
                            *(undefined4 *)plVar7,*(undefined4 *)(param_1 + 0x944),
                            *(undefined4 *)(param_1 + 0x948),*(undefined4 *)(param_1 + 0x94c));
      if ((int)(uint)((int)uVar12 == 0) <= (int)((ulonglong)uVar12 >> 0x20)) {
        return;
      }
      iVar4 = FUN_0c2610f0(*(undefined4 *)(iVar8 + 0x6c),param_1 + 0x950,iVar8 + 0x6c);
      if ((iVar4 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
        FUN_0c23f820(param_1,0x2cb44190,iVar4);
      }
    }
    *plVar7 = uStack_38;
    *(int *)(param_1 + 0x948) = iStack_30;
    *(undefined4 *)(param_1 + 0x94c) = uStack_2c;
    *(int *)(param_1 + 0x970) = param_1;
    uVar2 = FUN_0c260fcc(*(undefined4 *)plVar7,*(undefined4 *)(param_1 + 0x944),
                         *(undefined4 *)(param_1 + 0x948),*(undefined4 *)(param_1 + 0x94c),
                         *(undefined4 *)(iVar8 + 0x6c),param_1 + 0x950);
    *(undefined4 *)(iVar8 + 0x6c) = uVar2;
  }
  return;
}


