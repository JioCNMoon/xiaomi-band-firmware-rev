// FUN_0c248434 @ 0xc248434  (thumb)

undefined4 FUN_0c248434(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar3 = (*pcRam200c9af0)(param_1[4] << 4);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (0 < param_1[4]) {
      iVar1 = 0;
      while( true ) {
        FUN_0c2503f0(iVar3 + iVar1 * 0x10,&UNK_0c3083f1);
        iVar1 = iVar1 + 1;
        if (param_1[4] <= iVar1) break;
        iVar3 = *param_1;
      }
      iVar3 = *param_1;
    }
  }
  iVar1 = (*(code *)param_1[1])(param_2,param_3);
  piVar2 = *(int **)(iVar3 + iVar1 * 0x10);
  iVar3 = iVar3 + iVar1 * 0x10;
  do {
    if (piVar2 == (int *)0x0) {
LAB_0c248496:
      iVar1 = (*pcRam200c9af0)(param_3 + 0x18);
      if (iVar1 == 0) {
        return 0;
      }
      func_0x0c4c8db0(iVar1 + 0x14,param_2,param_3);
      *(undefined4 *)(iVar1 + 0xc) = param_4;
      *(int *)(iVar1 + 0x10) = param_3;
      FUN_0c250408(iVar3,*(undefined4 *)(iVar3 + 4),iVar1,iVar1);
      param_1[5] = param_1[5] + 1;
      return param_4;
    }
    iVar1 = (*(code *)param_1[2])(*piVar2 + 0x14,*(undefined4 *)(*piVar2 + 0x10),param_2,param_3);
    if (iVar1 != 0) {
      FUN_0c250450(iVar3,piVar2,param_1);
      param_1[5] = param_1[5] + -1;
      goto LAB_0c248496;
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


