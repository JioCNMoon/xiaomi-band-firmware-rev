// FUN_0c27962c @ 0xc27962c  (thumb)

int FUN_0c27962c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = *(int *)(param_1 + 0x2c8) == 0;
  if (*(char *)(param_1 + 0x1bf) == '\0') {
LAB_0c279646:
    if (((*(int *)(param_1 + 0xb0) != 0) && (*(int *)(param_1 + 0x290) == 0)) &&
       (iVar2 = FUN_0c278dd0(0x2cb4ce30,param_2,bVar1,param_1 + 0xb0,param_4), iVar2 != 0)) {
      return iVar2;
    }
    if ((*(int *)(param_1 + 0xd0) != 0) &&
       (iVar2 = FUN_0c278dd0(0x2cb3ad28,param_2,bVar1,param_1 + 0xd0,param_4), iVar2 != 0)) {
      return iVar2;
    }
    if (*(int *)(param_1 + 4) == 0) {
      iVar2 = FUN_0c1306b4(0x2cb4c028);
      *(int *)(param_1 + 4) = iVar2;
      if (iVar2 == 0) {
        FUN_0c274878(*(undefined4 *)(param_1 + 0x2c0),0x2cb4f760);
        goto LAB_0c279704;
      }
    }
    iVar2 = 0;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x1f0);
    if (piVar3 != (int *)0x0) {
      do {
        iVar2 = FUN_0c261220(*piVar3,0x2cb43098,0xc);
        if ((iVar2 != 0) && (*(byte *)(*piVar3 + 0xc) - 0x3a < 2)) {
          piVar3 = *(int **)(param_1 + 0x1f0);
          if (piVar3 == (int *)0x0) goto LAB_0c2796d4;
          goto LAB_0c2796b4;
        }
        piVar3 = (int *)piVar3[1];
      } while (piVar3 != (int *)0x0);
      piVar3 = *(int **)(param_1 + 0x1f0);
    }
    piVar3 = (int *)FUN_0c25fd30(piVar3,0x2cb4bfec);
    if (piVar3 != (int *)0x0) {
      *(int **)(param_1 + 0x1f0) = piVar3;
LAB_0c2796b4:
      do {
        iVar2 = FUN_0c261220(*piVar3,0x2cb43424,6);
        if ((iVar2 != 0) && (*(byte *)(*piVar3 + 6) - 0x3a < 2)) goto LAB_0c279646;
        piVar3 = (int *)piVar3[1];
      } while (piVar3 != (int *)0x0);
      piVar3 = *(int **)(param_1 + 0x1f0);
LAB_0c2796d4:
      iVar2 = FUN_0c25fd30(piVar3,0x2cb4c00c);
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x1f0) = iVar2;
        goto LAB_0c279646;
      }
    }
LAB_0c279704:
    iVar2 = 0x1b;
  }
  return iVar2;
}


