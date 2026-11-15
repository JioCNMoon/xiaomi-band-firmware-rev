// order_album_images @ 0xc18d7c4  (thumb)

void order_album_images(uint param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *unaff_r4;
  int *piVar4;
  int *piVar5;
  int *unaff_r6;
  int unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  bool bVar6;
  
code_r0x0c18d7c4:
  param_2 = (int *)*param_2;
  do {
    while (param_2 == (int *)0x0) {
      trial_restore_last_wf();
      piVar4 = unaff_r4;
      if ((unaff_r4 != (int *)0x0) && (piVar4 = (int *)unaff_r4[2], piVar4 != (int *)0x0)) {
        piVar3 = (int *)*piVar4;
        if (piVar3 == unaff_r4) {
          *piVar4 = unaff_r11;
        }
        if (piVar3 == unaff_r4) {
          piVar4 = (int *)unaff_r4[2];
          iVar1 = piVar4[1];
        }
        else {
          piVar4[1] = unaff_r11;
          piVar4 = (int *)unaff_r4[2];
          iVar1 = *piVar4;
        }
        if (iVar1 != 0) {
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
          iVar1 = func_0x0c4916d8(0x14);
          piVar4 = *(int **)(unaff_r8 + 4);
          uVar2 = unaff_r6[4];
          *(uint *)(iVar1 + 0x10) = uVar2;
          for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
            while (uVar2 < (uint)piVar4[4]) {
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
      param_1 = unaff_r6[4];
      unaff_r4[4] = param_1;
      unaff_r4 = piVar4;
      param_2 = *(int **)(unaff_r8 + 4);
    }
    if (param_1 < (uint)param_2[4]) goto code_r0x0c18d7c4;
    param_2 = (int *)param_2[1];
  } while( true );
}


