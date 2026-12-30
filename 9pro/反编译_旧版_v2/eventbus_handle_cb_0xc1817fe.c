// eventbus_handle_cb @ 0xc1817fe  (thumb)

void eventbus_handle_cb(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  int iStack_34;
  
  func_0x0c4349c0(auStack_40,0,0x18);
  param_1 = (undefined4 *)*param_1;
  func_0x0c08337c(*param_1,auStack_40);
  iVar3 = param_1[0x1d];
  puVar8 = (undefined4 *)(iVar3 + 0x74);
  if (puVar8 != param_1 + 3) {
    puVar6 = (undefined4 *)param_1[3];
    if (*(int *)(iVar3 + 0x7c) != 0) {
      piVar9 = *(int **)(iVar3 + 0x74);
      *(int *)(iVar3 + 0x74) = iVar3 + 0x78;
      *(undefined4 *)(*(int *)(iVar3 + 0x78) + 8) = 0;
      *(undefined4 *)(iVar3 + 0x78) = 0;
      *(undefined4 *)(iVar3 + 0x7c) = 0;
      piVar4 = (int *)piVar9[1];
      if (piVar4 != (int *)0x0) {
        piVar9 = piVar4;
      }
      piVar4 = (int *)piVar9[2];
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)*piVar4;
        if (piVar5 == piVar9) {
          *piVar4 = 0;
        }
        if (piVar5 == piVar9) {
          piVar4 = (int *)piVar9[2];
          iVar3 = piVar4[1];
        }
        else {
          piVar4[1] = 0;
          piVar4 = (int *)piVar9[2];
          iVar3 = *piVar4;
        }
        if (iVar3 != 0) {
          piVar4 = (int *)func_0x0c187874();
        }
      }
      do {
        piVar5 = piVar4;
        piVar4 = piVar5;
        if (param_1 + 4 == puVar6) break;
        piVar9[4] = puVar6[4];
        piVar9[5] = puVar6[5];
        uVar2 = func_0x0c1875ec(puVar8,&uStack_44);
        trial_restore_last_wf(puVar8,uStack_44,uVar2,piVar9);
        if ((piVar5 != (int *)0x0) && (piVar4 = (int *)piVar5[2], piVar4 != (int *)0x0)) {
          piVar9 = (int *)*piVar4;
          if (piVar9 == piVar5) {
            *piVar4 = 0;
          }
          if (piVar9 == piVar5) {
            piVar4 = (int *)piVar5[2];
            iVar3 = piVar4[1];
          }
          else {
            piVar4[1] = 0;
            piVar4 = (int *)piVar5[2];
            iVar3 = *piVar4;
          }
          if (iVar3 != 0) {
            piVar4 = (int *)func_0x0c187874();
          }
        }
        puVar1 = (undefined4 *)puVar6[1];
        puVar7 = puVar6;
        if ((undefined4 *)puVar6[1] == (undefined4 *)0x0) {
          do {
            puVar6 = (undefined4 *)puVar7[2];
            bVar10 = puVar7 != (undefined4 *)*puVar6;
            puVar7 = puVar6;
          } while (bVar10);
        }
        else {
          do {
            puVar6 = puVar1;
            puVar1 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
        }
        piVar9 = piVar5;
      } while (piVar5 != (int *)0x0);
      func_0x0c474e38(piVar9);
      if (piVar4 != (int *)0x0) {
        do {
          piVar9 = piVar4;
          piVar4 = (int *)piVar9[2];
        } while (piVar4 != (int *)0x0);
        func_0x0c474e38(piVar9);
      }
    }
    while (param_1 + 4 != puVar6) {
      iVar3 = func_0x0c4916d8(0x18);
      if ((undefined4 *)(iVar3 + 0x10) != (undefined4 *)0x0) {
        uVar2 = puVar6[5];
        *(undefined4 *)(iVar3 + 0x10) = puVar6[4];
        *(undefined4 *)(iVar3 + 0x14) = uVar2;
      }
      uVar2 = func_0x0c1875ec(puVar8,&uStack_44);
      trial_restore_last_wf(puVar8,uStack_44,uVar2,iVar3);
      puVar1 = (undefined4 *)puVar6[1];
      puVar7 = puVar6;
      if ((undefined4 *)puVar6[1] == (undefined4 *)0x0) {
        do {
          puVar6 = (undefined4 *)puVar7[2];
          bVar10 = puVar7 != (undefined4 *)*puVar6;
          puVar7 = puVar6;
        } while (bVar10);
      }
      else {
        do {
          puVar6 = puVar1;
          puVar1 = (undefined4 *)*puVar6;
        } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
      }
    }
  }
  iVar3 = param_1[0x1d];
  if (iStack_34 == 0) {
    if (*(char *)(param_1 + 0x1e) != '\0') {
      *(undefined1 *)(param_1 + 0x1e) = 0;
      piVar9 = *(int **)(iVar3 + 0x74);
      while (piVar9 != (int *)(iVar3 + 0x78)) {
        piVar4 = (int *)piVar9[4];
        *(int **)(param_1[0x1d] + 100) = piVar4;
        (**(code **)(*piVar4 + 0x14))(piVar4,param_1[1],param_1[2]);
        *(undefined4 *)(param_1[0x1d] + 100) = 0;
        piVar4 = (int *)piVar9[1];
        piVar5 = piVar9;
        if ((int *)piVar9[1] == (int *)0x0) {
          do {
            piVar9 = (int *)piVar5[2];
            bVar10 = piVar5 != (int *)*piVar9;
            piVar5 = piVar9;
          } while (bVar10);
        }
        else {
          do {
            piVar9 = piVar4;
            piVar4 = (int *)*piVar9;
          } while ((int *)*piVar9 != (int *)0x0);
        }
      }
    }
  }
  else if (*(char *)(param_1 + 0x1e) == '\0') {
    *(undefined1 *)(param_1 + 0x1e) = 1;
    piVar9 = *(int **)(iVar3 + 0x74);
    while (piVar9 != (int *)(iVar3 + 0x78)) {
      piVar4 = (int *)piVar9[4];
      *(int **)(param_1[0x1d] + 100) = piVar4;
      (**(code **)(*piVar4 + 0x10))(piVar4,param_1[1],param_1[2]);
      *(undefined4 *)(param_1[0x1d] + 100) = 0;
      piVar4 = (int *)piVar9[1];
      piVar5 = piVar9;
      if ((int *)piVar9[1] == (int *)0x0) {
        do {
          piVar9 = (int *)piVar5[2];
          bVar10 = piVar5 != (int *)*piVar9;
          piVar5 = piVar9;
        } while (bVar10);
      }
      else {
        do {
          piVar9 = piVar4;
          piVar4 = (int *)*piVar9;
        } while ((int *)*piVar9 != (int *)0x0);
      }
    }
  }
  if (param_1[5] == 0) {
    (**(code **)(*(int *)param_1[0x1d] + 0x50))((int *)param_1[0x1d],param_1);
  }
  (**(code **)(*(int *)param_1[0x1d] + 0x5c))();
  return;
}


