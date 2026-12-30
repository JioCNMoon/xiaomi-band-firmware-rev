// reminder_pop_from_tray @ 0xc12d1a8  (thumb)

undefined4 reminder_pop_from_tray(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = param_4;
  if (*param_1 == 0) {
    iVar1 = (*pcRam200a19d0)(param_1[4] << 4);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    for (iVar1 = 0; iVar3 = *param_1, iVar1 < param_1[4]; iVar1 = iVar1 + 1) {
      iVar2 = iVar3 + iVar1 * 0x10;
      *(undefined **)(iVar2 + 8) = &UNK_0c1ab709;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar3 + iVar1 * 0x10) = 0;
      *(undefined4 *)(iVar2 + 4) = 0;
    }
  }
  iVar3 = *param_1;
  iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4],(code *)param_1[1],uVar5);
  piVar4 = *(int **)(iVar3 + iVar1 * 0x10);
  iVar3 = iVar3 + iVar1 * 0x10;
  do {
    if (piVar4 == (int *)0x0) {
LAB_0c12d1fe:
      iVar1 = (*pcRam200a19d0)(param_3 + 0x18);
      if (iVar1 == 0) {
        return 0;
      }
      func_0x0c4349f0(iVar1 + 0x14,param_2,param_3);
      *(undefined4 *)(iVar1 + 0xc) = param_4;
      *(int *)(iVar1 + 0x10) = param_3;
      draw_ring(iVar3,*(undefined4 *)(iVar3 + 4),iVar1,iVar1);
      param_1[5] = param_1[5] + 1;
      return param_4;
    }
    iVar1 = (*(code *)param_1[2])(*piVar4 + 0x14,*(undefined4 *)(*piVar4 + 0x10),param_2,param_3);
    if (iVar1 != 0) {
      on_create(iVar3,piVar4,param_1);
      param_1[5] = param_1[5] + -1;
      goto LAB_0c12d1fe;
    }
    piVar4 = (int *)piVar4[2];
  } while( true );
}


