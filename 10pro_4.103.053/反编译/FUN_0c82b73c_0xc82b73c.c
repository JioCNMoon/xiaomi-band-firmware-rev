// FUN_0c82b73c @ 0xc82b73c  (thumb)

void FUN_0c82b73c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar2 = *(int **)(iRam20115724 + 0x20);
  piVar5 = (int *)*piVar2;
  if (piVar2 != piVar5) {
    do {
      if (piVar5[8] == param_1[2]) {
        if (piVar2 == piVar5) {
          return;
        }
        if ((char)*param_1 != '\0') goto LAB_0c82b776;
        iVar1 = piVar5[0xb];
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecf54,0x2cbecdd4);
          goto LAB_0c82b776;
        }
        if (*(int *)(iVar1 + 0xc) == 0) goto LAB_0c82b776;
        piVar2 = (int *)(*(int *)(iVar1 + 0x10) + -4);
        iVar3 = 0;
        goto LAB_0c82b82e;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar2 != piVar5);
  }
  return;
  while (iVar3 = iVar3 + 1, iVar3 != *(int *)(iVar1 + 0xc)) {
LAB_0c82b82e:
    piVar2 = piVar2 + 1;
    if (param_1[3] == *piVar2) goto LAB_0c82b778;
  }
LAB_0c82b776:
  iVar3 = 0;
LAB_0c82b778:
  piVar5[4] = iVar3;
  iVar4 = *param_1;
  iVar1 = param_1[2];
  iVar3 = param_1[3];
  piVar5[7] = param_1[1];
  piVar5[6] = iVar4;
  piVar5[9] = iVar3;
  piVar5[8] = iVar1;
  FUN_0ca4ef40(6,0,0x2ccb1f28,0x2ccb1358,0x2cdecf20,piVar5[8],piVar5[9],piVar5[7]);
  piVar2 = *(int **)(iRam2011574c + 0x70);
  if (*(int *)(iRam2011574c + 0x6c) != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (piVar2[2] == param_1[2]) {
        iVar4 = param_1[3];
        iVar1 = param_1[1];
        iVar3 = param_1[2];
        *piVar2 = *param_1;
        piVar2[1] = iVar1;
        piVar2[2] = iVar3;
        piVar2[3] = iVar4;
        break;
      }
      piVar2 = piVar2 + 4;
    } while (*(int *)(iRam2011574c + 0x6c) != iVar1);
  }
  (**(code **)(iRam2011571c + 0xac))(iRam2011571c,uRam20115744,iRam2011574c,piVar5[8],piVar5[9]);
  FUN_0c82a050(iRam20115724);
                    /* WARNING: Could not recover jumptable at 0x0c82b800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam2011571c + 0x98))(iRam2011571c,uRam20115744,param_1);
  return;
}


