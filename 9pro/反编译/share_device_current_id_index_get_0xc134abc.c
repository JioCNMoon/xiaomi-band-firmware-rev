// share_device_current_id_index_get @ 0xc134abc  (thumb)

int share_device_current_id_index_get(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int aiStack_44 [4];
  int iStack_34;
  int iStack_30;
  
  iVar9 = *(int *)(param_1 + 0x808);
  FUN_0c1309d0(aiStack_44 + 3);
  if (*(int *)(param_1 + 0x74) != 0) {
    func_0x0c45c87c(param_1,5);
  }
  iVar7 = 0;
  uVar10 = 0xffffffff;
  aiStack_44[1] = 0;
  aiStack_44[2] = 0;
  iVar8 = 0;
  aiStack_44[0] = iVar9;
  iVar1 = func_0x0c12c596(aiStack_44);
  iVar11 = -1;
  do {
    if (iVar1 == 0) {
      if (iVar8 != 0) {
        func_0x0c47575e(iVar7,iVar8);
        *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + -1;
      }
      if (*(int *)(param_1 + 0x74) != 0) {
        page_clicked_cb(param_1,5);
      }
      return iVar8;
    }
    for (piVar2 = *(int **)(*(int *)(iVar1 + 0xc) + 8); piVar2 != (int *)0x0;
        piVar2 = (int *)piVar2[2]) {
      iVar3 = *piVar2;
      if (((*(int *)(iVar3 + 0x25c) == 0) && (-1 < (int)((uint)*(byte *)(iVar3 + 0x208) << 0x19)))
         && (*(char *)(iVar3 + 0x2e0) == '\0')) {
        uVar12 = aiStack_44[3] - *(uint *)(iVar3 + 0x120);
        iVar13 = (iStack_34 - *(int *)(iVar3 + 0x124)) -
                 (uint)((uint)aiStack_44[3] < *(uint *)(iVar3 + 0x120));
        if ((int)((0x20c49b - iVar13) - (uint)(0xa5e353f6 < uVar12)) < 0 ==
            (SBORROW4(0x20c49b,iVar13) != SBORROW4(0x20c49b - iVar13,(uint)(0xa5e353f6 < uVar12))))
        {
          if ((int)((iVar13 + 0x20c49c) - (uint)(uVar12 < 0x5a1cac0a)) < 0 !=
              (SBORROW4(iVar13,-0x20c49c) != SBORROW4(iVar13 + 0x20c49c,(uint)(uVar12 < 0x5a1cac0a))
              )) goto LAB_0c134bb2;
          uVar4 = (iStack_30 - *(int *)(iVar3 + 0x128)) / 1000;
          uVar5 = (uint)((ulonglong)uVar12 * 1000);
          uVar6 = uVar4 + uVar5;
          iVar13 = iVar13 * 1000 + (int)((ulonglong)uVar12 * 1000 >> 0x20) +
                   ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar5);
        }
        else {
          uVar6 = 0xffffffff;
          iVar13 = 0x7fffffff;
        }
        if ((int)((iVar11 - iVar13) - (uint)(uVar10 < uVar6)) < 0 !=
            (SBORROW4(iVar11,iVar13) != SBORROW4(iVar11 - iVar13,(uint)(uVar10 < uVar6)))) {
          iVar7 = *(int *)(iVar1 + 0xc);
          iVar8 = iVar3;
          uVar10 = uVar6;
          iVar11 = iVar13;
        }
      }
LAB_0c134bb2:
    }
    iVar1 = func_0x0c12c596(aiStack_44);
  } while( true );
}


