// FUN_0c3c8f44 @ 0xc3c8f44  (thumb)

int FUN_0c3c8f44(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c1bef90(0x2c6ed1a8,param_1,param_3,param_4,param_4);
  pag_main_anim_state_changed_cb();
  *param_2 = iVar1;
  if ((((iVar1 != 0) && (param_2[1] != 0)) && (param_2[3] != 0)) &&
     ((param_2[4] != 0 && (piVar2 = (int *)FUN_0c1d7e94(0x200a9d7c), piVar2 != (int *)0x0)))) {
    iVar3 = param_2[1];
    iVar4 = param_2[2];
    iVar5 = param_2[3];
    *piVar2 = *param_2;
    piVar2[1] = iVar3;
    piVar2[2] = iVar4;
    piVar2[3] = iVar5;
    iVar3 = param_2[5];
    iVar4 = param_2[6];
    iVar5 = param_2[7];
    piVar2[4] = param_2[4];
    piVar2[5] = iVar3;
    piVar2[6] = iVar4;
    piVar2[7] = iVar5;
  }
  return iVar1;
}


