// FUN_0c2a17d0 @ 0xc2a17d0  (thumb)

undefined4 FUN_0c2a17d0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  if ((*(int *)(param_2 + 0x144) == 0) ||
     (iVar1 = FUN_0c297060(param_2,1,param_3,*(int *)(param_2 + 0x144),param_4), iVar1 != 0)) {
    if (*(char *)(param_2 + 0x2de) != '\0') {
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x128);
      if (*(int *)(param_2 + 600) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0x10000;
      }
      return uVar2;
    }
    *param_3 = *(undefined4 *)(param_2 + 0x128);
    if (*(int *)(param_2 + 300) != -1) {
      param_3[1] = *(int *)(param_2 + 300);
      return 0x20003;
    }
    return 1;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x18) + 0x144);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  do {
    piVar4 = piVar3;
    piVar3 = (int *)piVar4[1];
    if (piVar3 == (int *)0x0) break;
  } while ((*(byte *)(piVar3 + 5) & 1) == 0);
                    /* WARNING: Could not recover jumptable at 0x0c2971b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4,param_1,param_3);
  return uVar2;
}


