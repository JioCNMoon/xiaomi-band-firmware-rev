// widget_light11_enable @ 0xc18d704  (thumb)

void widget_light11_enable(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  bool bVar11;
  
  if (param_1[2] != 0) {
    puVar7 = param_1 + 1;
    piVar8 = (int *)*param_1;
    *param_1 = puVar7;
    *(undefined4 *)(param_1[1] + 8) = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    piVar4 = (int *)piVar8[1];
    if (piVar4 != (int *)0x0) {
      piVar8 = piVar4;
    }
    piVar4 = (int *)piVar8[2];
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)*piVar4;
      if (piVar5 == piVar8) {
        *piVar4 = 0;
      }
      if (piVar5 == piVar8) {
        piVar4 = (int *)piVar8[2];
        iVar1 = piVar4[1];
      }
      else {
        piVar4[1] = 0;
        piVar4 = (int *)piVar8[2];
        iVar1 = *piVar4;
      }
      if (iVar1 != 0) {
        piVar4 = (int *)FUN_0c187874();
      }
    }
    do {
      if (param_3 == param_2) break;
      uVar2 = param_2[4];
      piVar8[4] = uVar2;
      puVar3 = puVar7;
      puVar9 = (undefined4 *)param_1[1];
      puVar6 = puVar7;
      if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
        do {
          while (puVar6 = puVar9, uVar2 < (uint)puVar6[4]) {
            puVar3 = puVar6;
            puVar9 = (undefined4 *)*puVar6;
            if ((undefined4 *)*puVar6 == (undefined4 *)0x0)
            goto watchface_config_delete_album_image;
          }
          puVar9 = (undefined4 *)puVar6[1];
        } while ((undefined4 *)puVar6[1] != (undefined4 *)0x0);
        puVar3 = puVar6 + 1;
      }
watchface_config_delete_album_image:
      trial_restore_last_wf(param_1,puVar6,puVar3,piVar8,param_4);
      piVar5 = piVar4;
      if ((piVar4 != (int *)0x0) && (piVar5 = (int *)piVar4[2], piVar5 != (int *)0x0)) {
        piVar8 = (int *)*piVar5;
        if (piVar8 == piVar4) {
          *piVar5 = 0;
        }
        if (piVar8 == piVar4) {
          piVar5 = (int *)piVar4[2];
          iVar1 = piVar5[1];
        }
        else {
          piVar5[1] = 0;
          piVar5 = (int *)piVar4[2];
          iVar1 = *piVar5;
        }
        if (iVar1 != 0) {
          piVar5 = (int *)FUN_0c187874();
        }
      }
      piVar8 = (int *)param_2[1];
      piVar10 = param_2;
      if ((int *)param_2[1] == (int *)0x0) {
        do {
          param_2 = (int *)piVar10[2];
          bVar11 = piVar10 != (int *)*param_2;
          piVar10 = param_2;
        } while (bVar11);
      }
      else {
        do {
          param_2 = piVar8;
          piVar8 = (int *)*param_2;
        } while ((int *)*param_2 != (int *)0x0);
      }
      bVar11 = piVar4 != (int *)0x0;
      piVar8 = piVar4;
      piVar4 = piVar5;
    } while (bVar11);
    FUN_0c475008(piVar8);
    if (piVar4 != (int *)0x0) {
      do {
        piVar8 = piVar4;
        piVar4 = (int *)piVar8[2];
      } while (piVar4 != (int *)0x0);
      FUN_0c475008(piVar8);
    }
  }
  do {
    if (param_2 == param_3) {
      return;
    }
    iVar1 = FUN_0c4916d8(0x14);
    puVar7 = (undefined4 *)param_1[1];
    uVar2 = param_2[4];
    *(uint *)(iVar1 + 0x10) = uVar2;
    puVar3 = param_1 + 1;
    puVar9 = param_1 + 1;
    if (puVar7 != (undefined4 *)0x0) {
      do {
        while (puVar3 = puVar7, uVar2 < (uint)puVar3[4]) {
          puVar7 = (undefined4 *)*puVar3;
          puVar9 = puVar3;
          if ((undefined4 *)*puVar3 == (undefined4 *)0x0) goto LAB_0c18d822;
        }
        puVar7 = (undefined4 *)puVar3[1];
      } while ((undefined4 *)puVar3[1] != (undefined4 *)0x0);
      puVar9 = puVar3 + 1;
    }
LAB_0c18d822:
    trial_restore_last_wf(param_1,puVar3,puVar9,iVar1,param_4);
    piVar8 = (int *)param_2[1];
    piVar4 = param_2;
    if ((int *)param_2[1] == (int *)0x0) {
      do {
        param_2 = (int *)piVar4[2];
        bVar11 = piVar4 != (int *)*param_2;
        piVar4 = param_2;
      } while (bVar11);
    }
    else {
      do {
        param_2 = piVar8;
        piVar8 = (int *)*param_2;
      } while ((int *)*param_2 != (int *)0x0);
    }
  } while( true );
}


