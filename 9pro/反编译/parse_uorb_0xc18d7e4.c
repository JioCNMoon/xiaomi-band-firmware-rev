// parse_uorb @ 0xc18d7e4  (thumb)

void parse_uorb(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int unaff_r5;
  int *unaff_r6;
  int *piVar4;
  int unaff_r8;
  int *unaff_r10;
  bool bVar5;
  
  do {
    iVar1 = param_1;
    unaff_r5 = *(int *)(unaff_r5 + 8);
    param_1 = unaff_r5;
  } while (unaff_r5 != 0);
  func_0x0c475008(iVar1);
  do {
    if (unaff_r6 == unaff_r10) {
      return;
    }
    iVar1 = func_0x0c4916d8(0x14);
    piVar3 = *(int **)(unaff_r8 + 4);
    uVar2 = unaff_r6[4];
    *(uint *)(iVar1 + 0x10) = uVar2;
    for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      while (uVar2 < (uint)piVar3[4]) {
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
        bVar5 = piVar4 != (int *)*unaff_r6;
        piVar4 = unaff_r6;
      } while (bVar5);
    }
    else {
      do {
        unaff_r6 = piVar3;
        piVar3 = (int *)*unaff_r6;
      } while ((int *)*unaff_r6 != (int *)0x0);
    }
  } while( true );
}


