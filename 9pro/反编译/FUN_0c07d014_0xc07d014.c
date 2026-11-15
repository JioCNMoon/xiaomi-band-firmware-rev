//  @ 0xc07d014  (thumb)

int FUN_0c07d014(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined1 auStack_88 [24];
  undefined4 uStack_70;
  
  piVar5 = *(int **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (0 < *piVar5) {
      func_0x0c2fdba4();
      *piVar5 = 0;
    }
    iVar3 = piVar5[2];
    piVar5[2] = iVar3 + 1;
    iVar3 = *(int *)(piVar5[1] + iVar3 * 4);
    if (iVar3 == 0) {
      iVar3 = -2;
    }
    else {
      iVar1 = func_0x0c2ffc38(iVar3,auStack_88);
      if (-1 < iVar1) {
        iVar1 = func_0x0c2fe30c(iVar3,1);
        *piVar5 = iVar1;
        if (-1 < iVar1) {
          uVar2 = FUN_0c06669c(iVar3);
          FUN_0c0669c8(param_1 + 0x20,uVar2,0x100);
          *(undefined4 *)(param_1 + 0x120) = uStack_70;
          return 0;
        }
      }
      piVar5 = (int *)nfc_app_bridge_sem_timedwait();
      iVar3 = -*piVar5;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 1) {
      uVar4 = *(uint *)(param_1 + 0x120);
      uVar6 = *(uint *)(param_1 + 0x18);
      if (uVar4 <= uVar6) {
        func_0x0c4349c0(*(int *)(param_1 + 0x14) + uVar4,0x1a,uVar6 - uVar4);
        uVar6 = uVar4;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      uVar4 = piVar5[0x12];
      if (uVar4 != 0) {
        piVar7 = piVar5 + 8;
        FUN_0c06b56e(piVar7);
        uVar4 = 0;
LAB_0c07d0ce:
        if (uVar4 < uVar6) {
          iVar1 = FUN_0c06f940(piVar5 + 3);
          if (iVar1 < 0) {
            func_0x0c03cc28(piVar7);
            return iVar1;
          }
          if ((iVar1 != 0) ||
             (iVar1 = func_0x0c2ff458(*piVar5,iVar3 + uVar4,uVar6 - uVar4), -1 < iVar1))
          goto LAB_0c07d134;
          func_0x0c03cc28(piVar7);
LAB_0c07d126:
          piVar5 = (int *)nfc_app_bridge_sem_timedwait();
          if (0 < *piVar5) {
            return -*piVar5;
          }
        }
        else {
          func_0x0c03cb94(piVar5 + 0xe);
          func_0x0c03cc28(piVar7);
        }
        goto LAB_0c07d0e0;
      }
      for (; uVar4 < uVar6; uVar4 = uVar4 + iVar1) {
        iVar1 = func_0x0c2ff458(*piVar5,iVar3 + uVar4,uVar6 - uVar4);
        if (iVar1 < 0) goto LAB_0c07d126;
      }
LAB_0c07d0e0:
      *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) - uVar6;
    }
    iVar3 = 0;
  }
  return iVar3;
LAB_0c07d134:
  uVar4 = uVar4 + iVar1;
  goto LAB_0c07d0ce;
}


