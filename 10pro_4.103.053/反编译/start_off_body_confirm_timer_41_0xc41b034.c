// start_off_body_confirm_timer_41 @ 0xc41b034  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
start_off_body_confirm_timer_41
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if (*(char *)(iVar4 + 0x1fc) == '\0') {
    FUN_0c390cdc(_FUN_0c41b0a8,iVar4,param_3,0,param_4);
    *(undefined1 *)(iVar4 + 0x1fc) = 1;
  }
  piVar1 = (int *)FUN_0c9c1e5c(0x20);
  piVar3 = *(int **)(param_1 + 0x20);
  *piVar1 = 0;
  if (piVar3 == (int *)0x0) {
    piVar1[6] = 0;
  }
  else if (piVar3 == (int *)(param_1 + 0x10)) {
    piVar1[6] = (int)(piVar1 + 2);
    (**(code **)(*piVar3 + 0xc))(piVar3);
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
    piVar1[6] = iVar2;
  }
  piVar1[1] = iVar4 + 0x20c;
  iVar2 = *(int *)(iVar4 + 0x20c);
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *(int **)(iVar4 + 0x20c) = piVar1;
  *(int *)(iVar4 + 0x214) = *(int *)(iVar4 + 0x214) + 1;
  return 0;
}


