// socks5h @ 0xc3cab99  (thumb)

/* WARNING: Possible PIC construction at 0x0c3cab66: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3cab6a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void socks5h(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 *unaff_r7;
  undefined1 *puVar8;
  int *piVar9;
  code *pcVar10;
  undefined1 *puVar11;
  undefined4 unaff_lr;
  undefined1 auStack_30 [4];
  int *apiStack_2c [4];
  
  func_0x0c3c750c(1,_DAT_0c3cabe8,_DAT_0c3cabe0,0x1d4);
  piVar4 = (int *)func_0x0c3cb908(param_1);
  if (piVar4 == (int *)0x0) {
    func_0x0ca4ef74(4,_DAT_0c3cabec);
    return;
  }
  iVar5 = *piVar4;
  iVar6 = piVar4[1];
  puVar11 = auStack_30;
  puVar8 = auStack_30;
  piVar4 = *(int **)(iVar5 + 0xc);
  piVar9 = *(int **)(iVar5 + 0x10);
  iVar5 = *(int *)(iVar5 + 8);
  pcVar10 = *(code **)(*piVar9 + 8);
  if (piVar4 == (int *)0x0) {
    apiStack_2c[0] = (int *)func_0x0c9c1e5c(0x10);
    iVar2 = _DAT_0c3cab94;
    if (apiStack_2c[0] == (int *)0x0) {
      (*pcVar10)(piVar9,apiStack_2c);
      if (apiStack_2c[0] != (int *)0x0) {
        piVar4 = apiStack_2c[0];
        goto LAB_0c3cab4e;
      }
    }
    else {
      apiStack_2c[0][1] = iVar5;
      apiStack_2c[0][2] = 0;
      apiStack_2c[0][3] = iVar6;
      *apiStack_2c[0] = iVar2;
      (*pcVar10)(piVar9,apiStack_2c);
      piVar4 = apiStack_2c[0];
      if (apiStack_2c[0] != (int *)0x0) {
LAB_0c3cab4e:
        apiStack_2c[0] = (int *)0x0;
        (**(code **)(*piVar4 + 4))();
        return;
      }
    }
  }
  else {
    piVar7 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    piVar3 = (int *)func_0x0c9c1e5c(0x10);
    if (piVar3 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      iVar2 = _DAT_0c3cab94;
      piVar3[1] = iVar5;
      piVar3[2] = (int)piVar4;
      *piVar3 = iVar2;
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      piVar3[3] = iVar6;
      iVar5 = *piVar7;
      *piVar7 = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        unaff_lr = 0xc3cab6b;
        goto SUB_0c9c1c5c;
      }
    }
    apiStack_2c[0] = piVar3;
    (*pcVar10)(piVar9,apiStack_2c);
    piVar9 = apiStack_2c[0];
    if (apiStack_2c[0] != (int *)0x0) {
      apiStack_2c[0] = (int *)0x0;
      (**(code **)(*piVar9 + 4))();
    }
    iVar5 = *piVar7;
    *piVar7 = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      puVar8 = unaff_r7;
      puVar11 = (undefined1 *)register0x00000054;
SUB_0c9c1c5c:
      piVar9 = piVar4 + 2;
      if (*piVar9 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar4 + 0x10))();
        return;
      }
      *(undefined4 *)(puVar11 + -4) = unaff_lr;
      *(undefined1 **)(puVar11 + -8) = puVar8;
      iVar5 = *piVar9;
      *piVar9 = iVar5 + -1;
      if (iVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar4 + 0x10))();
        return;
      }
      return;
    }
  }
  return;
}


