// timeout_nooperation_cb @ 0xc174788  (thumb)

undefined8
timeout_nooperation_cb
          (undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
          int *param_6,uint param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined8 uVar11;
  uint auStack_2c [2];
  
  iVar4 = param_7 + 0x1f;
  piVar1 = (int *)func_0x0c15235c();
  if (piVar1 == (int *)0x0) {
LAB_0c1747a8:
    uVar11 = 0x600000000;
  }
  else {
    iVar6 = *param_6;
    iVar8 = param_6[1];
    if ((0x11 < iVar8 + 0xbU) &&
       (iVar4 = func_0x0c4865a8(iVar6,iVar8 + 0x7ff8000c,0,0,iVar4), iVar4 != 0)) {
      iVar6 = 0;
      iVar8 = 0;
    }
    if ((*piVar1 != 0) && (iVar8 != -1)) {
      uVar11 = func_0x0c14d2cc(param_1);
      return uVar11;
    }
    if ((param_7 & 1) == 0) {
      piVar10 = (int *)param_6[2];
      uVar5 = param_6[3];
    }
    else {
      uVar5 = 3;
      piVar10 = (int *)0x0;
    }
    uVar11 = lockscreen_manager_exit_unlocking(param_1,piVar1,iVar6,iVar8);
    puVar2 = (undefined4 *)uVar11;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)func_0x0c14da68(param_1,0x30);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c1747a8;
      *puVar2 = 1;
      puVar2[2] = piVar1;
      puVar2[1] = 0;
      if (*piVar1 == 0) {
        func_0x0c442d48(iVar6,iVar8);
      }
      else {
        puVar2[3] = *(undefined4 *)(iVar6 + 0x20);
        *(undefined4 **)(iVar6 + 0x20) = puVar2;
      }
      puVar2[8] = iVar6;
      puVar2[9] = iVar8;
      uVar3 = func_0x0c442be8(iVar6,iVar8);
      iVar4 = piVar1[4];
      uVar3 = uVar3 & piVar1[5] - 1U;
      iVar6 = *(int *)(iVar4 + uVar3 * 8);
      *(undefined4 **)(iVar6 + 4) = puVar2 + 6;
      puVar2[6] = iVar6;
      puVar2[7] = iVar4 + uVar3 * 8;
      *(undefined4 **)(iVar4 + uVar3 * 8) = puVar2 + 6;
      iVar4 = piVar1[1];
      *(undefined4 **)(iVar4 + 4) = puVar2 + 4;
      puVar2[4] = iVar4;
      puVar2[5] = piVar1 + 1;
      piVar1[1] = (int)(puVar2 + 4);
      iVar4 = piVar1[3];
      piVar1[3] = iVar4 + 1U;
      if ((uint)piVar1[6] <= iVar4 + 1U) {
        if (piVar1[5] == 1) {
          iVar4 = 4;
        }
        else {
          iVar4 = piVar1[5] << 1;
        }
        iVar6 = func_0x0c14e3dc(param_1,piVar1[4],iVar4 << 3,auStack_2c);
        if (iVar6 != 0) {
          iVar8 = iVar6;
          for (iVar9 = 0; iVar4 + (auStack_2c[0] >> 3) != iVar9; iVar9 = iVar9 + 1) {
            *(int *)(iVar6 + iVar9 * 8) = iVar8;
            *(int *)(iVar8 + 4) = iVar8;
            iVar8 = iVar8 + 8;
          }
          for (piVar7 = (int *)piVar1[2]; piVar1 + 1 != piVar7; piVar7 = (int *)piVar7[1]) {
            if (piVar7[-3] == 0) {
              uVar3 = func_0x0c442be8(piVar7[4],piVar7[5]);
              uVar3 = uVar3 & iVar9 - 1U;
              iVar4 = *(int *)(iVar6 + uVar3 * 8);
              *(int **)(iVar4 + 4) = piVar7 + 2;
              piVar7[2] = iVar4;
              piVar7[3] = iVar6 + uVar3 * 8;
              *(int **)(iVar6 + uVar3 * 8) = piVar7 + 2;
            }
          }
          piVar1[4] = iVar6;
          piVar1[5] = iVar9;
          piVar1[6] = iVar9 << 1;
        }
      }
    }
    else {
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar11 >> 0x20),puVar2[10],puVar2[0xb]);
    }
    if (0xfffffff4 < uVar5) {
      *piVar10 = *piVar10 + 1;
    }
    puVar2[10] = piVar10;
    puVar2[0xb] = uVar5;
    uVar11 = CONCAT44(param_4,param_3);
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
      uVar11 = CONCAT44(param_4,param_3);
    }
  }
  return uVar11;
}


