/* tv_setting_create @ 0xc8f87c0 */

void tv_setting_create(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  
  while (unaff_r5 = (int *)unaff_r5[1], unaff_r5 != unaff_r8) {
    iVar1 = (**(code **)(*unaff_r6 + 0xcc))();
    if (iVar1 == 0) {
      piVar2 = (int *)func_0x0c6896b8(0xc);
      iVar4 = unaff_r5[2];
      iVar1 = *unaff_r4;
      piVar2[1] = (int)unaff_r4;
      piVar2[2] = iVar4;
      *piVar2 = iVar1;
      *(int **)(iVar1 + 4) = piVar2;
      *unaff_r4 = (int)piVar2;
      unaff_r4[2] = unaff_r4[2] + 1;
    }
  }
  if (unaff_r7[2] != 0) {
    piVar2 = (int *)unaff_r7[1];
    piVar3 = *(int **)(*unaff_r7 + 4);
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    unaff_r7[2] = 0;
    if (piVar2 != unaff_r8) {
      do {
        piVar3 = (int *)piVar2[1];
        func_0x0c6888b8(piVar2,0xc);
        piVar2 = piVar3;
      } while (piVar3 != unaff_r8);
      return;
    }
  }
  return;
}

