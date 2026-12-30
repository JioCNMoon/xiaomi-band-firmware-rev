// FUN_0c18d750 @ 0xc18d750  (thumb)

void FUN_0c18d750(int *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_r6;
  int *piVar5;
  int unaff_r8;
  int *unaff_r10;
  bool bVar6;
  
  do {
    if (unaff_r10 == unaff_r6) break;
    uVar1 = unaff_r6[4];
    param_3[4] = uVar1;
    for (piVar3 = *(int **)(unaff_r8 + 4); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      while (uVar1 < (uint)piVar3[4]) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto watchface_config_delete_album_image;
      }
    }
watchface_config_delete_album_image:
    trial_restore_last_wf();
    piVar3 = param_1;
    if ((param_1 != (int *)0x0) && (piVar3 = (int *)param_1[2], piVar3 != (int *)0x0)) {
      piVar4 = (int *)*piVar3;
      if (piVar4 == param_1) {
        *piVar3 = 0;
      }
      if (piVar4 == param_1) {
        piVar3 = (int *)param_1[2];
        iVar2 = piVar3[1];
      }
      else {
        piVar3[1] = 0;
        piVar3 = (int *)param_1[2];
        iVar2 = *piVar3;
      }
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_0c187874();
      }
    }
    piVar4 = (int *)unaff_r6[1];
    piVar5 = unaff_r6;
    if ((int *)unaff_r6[1] == (int *)0x0) {
      do {
        unaff_r6 = (int *)piVar5[2];
        bVar6 = piVar5 != (int *)*unaff_r6;
        piVar5 = unaff_r6;
      } while (bVar6);
    }
    else {
      do {
        unaff_r6 = piVar4;
        piVar4 = (int *)*unaff_r6;
      } while ((int *)*unaff_r6 != (int *)0x0);
    }
    bVar6 = param_1 != (int *)0x0;
    param_3 = param_1;
    param_1 = piVar3;
  } while (bVar6);
  FUN_0c475008(param_3);
  if (param_1 != (int *)0x0) {
    do {
      piVar3 = param_1;
      param_1 = (int *)piVar3[2];
    } while (param_1 != (int *)0x0);
    FUN_0c475008(piVar3);
  }
  do {
    if (unaff_r6 == unaff_r10) {
      return;
    }
    iVar2 = FUN_0c4916d8(0x14);
    piVar3 = *(int **)(unaff_r8 + 4);
    uVar1 = unaff_r6[4];
    *(uint *)(iVar2 + 0x10) = uVar1;
    for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      while (uVar1 < (uint)piVar3[4]) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0c18d822;
      }
    }
LAB_0c18d822:
    trial_restore_last_wf();
    piVar3 = (int *)unaff_r6[1];
    piVar4 = unaff_r6;
    if ((int *)unaff_r6[1] == (int *)0x0) {
      do {
        unaff_r6 = (int *)piVar4[2];
        bVar6 = piVar4 != (int *)*unaff_r6;
        piVar4 = unaff_r6;
      } while (bVar6);
    }
    else {
      do {
        unaff_r6 = piVar3;
        piVar3 = (int *)*unaff_r6;
      } while ((int *)*unaff_r6 != (int *)0x0);
    }
  } while( true );
}


