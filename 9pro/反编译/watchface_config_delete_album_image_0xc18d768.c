// watchface_config_delete_album_image @ 0xc18d768  (thumb)

void watchface_config_delete_album_image(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *unaff_r4;
  int *piVar4;
  int *unaff_r6;
  int *piVar5;
  int unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  bool bVar6;
  
code_r0x0c18d768:
  do {
    trial_restore_last_wf();
    piVar4 = unaff_r4;
    if ((unaff_r4 != (int *)0x0) && (piVar4 = (int *)unaff_r4[2], piVar4 != (int *)0x0)) {
      piVar3 = (int *)*piVar4;
      if (piVar3 == unaff_r4) {
        *piVar4 = unaff_r11;
      }
      if (piVar3 == unaff_r4) {
        piVar4 = (int *)unaff_r4[2];
        iVar2 = piVar4[1];
      }
      else {
        piVar4[1] = unaff_r11;
        piVar4 = (int *)unaff_r4[2];
        iVar2 = *piVar4;
      }
      if (iVar2 != 0) {
        piVar4 = (int *)FUN_0c187874();
      }
    }
    piVar3 = (int *)unaff_r6[1];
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
        unaff_r6 = piVar3;
        piVar3 = (int *)*unaff_r6;
      } while ((int *)*unaff_r6 != (int *)0x0);
    }
    if ((unaff_r4 == (int *)0x0) || (unaff_r10 == unaff_r6)) {
      func_0x0c475008(unaff_r4);
      if (piVar4 != (int *)0x0) {
        do {
          piVar3 = piVar4;
          piVar4 = (int *)piVar3[2];
        } while (piVar4 != (int *)0x0);
        func_0x0c475008(piVar3);
      }
      do {
        if (unaff_r6 == unaff_r10) {
          return;
        }
        iVar2 = func_0x0c4916d8(0x14);
        piVar4 = *(int **)(unaff_r8 + 4);
        uVar1 = unaff_r6[4];
        *(uint *)(iVar2 + 0x10) = uVar1;
        for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
          while (uVar1 < (uint)piVar4[4]) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c18d822;
          }
        }
LAB_0c18d822:
        trial_restore_last_wf();
        piVar4 = (int *)unaff_r6[1];
        piVar3 = unaff_r6;
        if ((int *)unaff_r6[1] == (int *)0x0) {
          do {
            unaff_r6 = (int *)piVar3[2];
            bVar6 = piVar3 != (int *)*unaff_r6;
            piVar3 = unaff_r6;
          } while (bVar6);
        }
        else {
          do {
            unaff_r6 = piVar4;
            piVar4 = (int *)*unaff_r6;
          } while ((int *)*unaff_r6 != (int *)0x0);
        }
      } while( true );
    }
    uVar1 = unaff_r6[4];
    unaff_r4[4] = uVar1;
    for (piVar3 = *(int **)(unaff_r8 + 4); unaff_r4 = piVar4, piVar3 != (int *)0x0;
        piVar3 = (int *)piVar3[1]) {
      while (uVar1 < (uint)piVar3[4]) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto code_r0x0c18d768;
      }
    }
  } while( true );
}


