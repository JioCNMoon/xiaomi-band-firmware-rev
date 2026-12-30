// page_restore_system_settings @ 0xc2241a8  (FUN_0c3a2658)

int page_restore_system_settings
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 auStack_34 [2];
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = FUN_0c21c4fc(param_1 + 0x70,5);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x94) != -1) goto LAB_0c224216;
    piVar6 = *(int **)(param_1 + 0x98);
    if ((int *)(param_1 + 0x98) != piVar6) {
      unaff_r6 = 0xffffff83;
      unaff_r5 = param_1 + 0xa0;
      do {
        iVar1 = *piVar6;
        *(int *)piVar6[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar6[1];
        piVar6[0x24] = -0x7d;
        *piVar6 = unaff_r5;
        puVar5 = *(undefined4 **)(param_1 + 0xa4);
        piVar6[1] = (int)puVar5;
        *puVar5 = piVar6;
        *(int **)(param_1 + 0xa4) = piVar6;
        piVar6 = *(int **)(param_1 + 0x98);
      } while ((int *)(param_1 + 0x98) != piVar6);
    }
    iVar1 = func_0x0c224060(param_1);
    if (*(int *)(param_1 + 0x60) == 0) {
      if (*(int *)(param_1 + 100) == 0) {
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        return iVar1;
      }
      goto LAB_0c22422a;
    }
  }
  else {
    uVar2 = func_0x0c124180(0x2cb3eb54,0x44,0);
LAB_0c224216:
    func_0x0c124180(0x2cb3eb54,0x45,uVar2);
  }
  func_0x0c124180(0x2cb3eb54,0x52,0);
LAB_0c22422a:
  uVar7 = 0xc224233;
  uVar8 = func_0x0c124180(0x2cb3eb54,0x53);
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (*(int *)(iVar1 + 0x94) == -1) {
    iStack_2c = param_1;
    iStack_28 = unaff_r5;
    uStack_24 = unaff_r6;
    puStack_20 = &uStack_18;
    uStack_1c = uVar7;
    iVar3 = func_0x0c21c530(*(undefined4 *)(iVar1 + 4),iVar1 + 0x70,uVar2);
    if (iVar3 == 0) {
      iVar3 = sport_history(uVar2,1);
      if (iVar3 == 0) {
        auStack_34[0] = 1;
        iVar4 = func_0x0c13dab4(uVar2,1,0xb,auStack_34,4);
        if (iVar4 != 0) {
          piVar6 = (int *)func_0x0c1245bc();
          if (*piVar6 != 0) {
            return -*piVar6;
          }
        }
        *(undefined4 *)(iVar1 + 0x94) = uVar2;
        iVar4 = func_0x0c21e5d4(iVar1);
        if (iVar4 != 0) {
          *(uint *)(iVar1 + 0x5c) = *(uint *)(iVar1 + 0x5c) | 0x2000000;
          return 0;
        }
      }
    }
    else {
      iVar3 = -0x11;
    }
  }
  else {
    iVar3 = -0x10;
  }
  return iVar3;
}


