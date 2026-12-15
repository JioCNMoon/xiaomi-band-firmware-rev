// FUN_0c430f74 @ 0xc430f74  (thumb)

undefined4 FUN_0c430f74(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  iVar2 = func_0x0c5975d8(param_2);
  if (((iVar2 == 8) && (*param_2 == 'g')) &&
     (iVar2 = FUN_0ca4ed90(param_2 + 1,0x2cc1ca39,7), iVar2 == 0)) {
    (*pcRam2010374c)(param_1,param_3);
    if (cRam20103750 != '\0') {
      (**(code **)(*param_1 + 0xe4))(param_1);
    }
    return 0;
  }
  uVar3 = func_0x0c5975d8(param_2);
  if ((uVar3 - 5 < 0x11) && (uVar3 == *(byte *)(uVar3 + 0x2cdad1e0))) {
    pcVar4 = *(char **)(uVar3 * 8 + 0x2cdad130);
    cVar1 = *pcVar4;
    if ((*param_2 == cVar1) &&
       (iVar2 = FUN_0ca4ed90(param_2 + 1,pcVar4 + 1,uVar3 - 1,cVar1,param_4,unaff_r4,unaff_r5,
                             unaff_r6,unaff_r7), iVar2 == 0)) {
      iVar2 = *(int *)(uVar3 * 8 + 0x2cdad134);
      (**(code **)(iVar2 * 8 + 0x20103800))(param_1,param_3);
      if (*(char *)(iVar2 * 8 + 0x20103804) != '\0') {
        (**(code **)(*param_1 + 0xe4))(param_1);
      }
      return 0;
    }
  }
  return 1;
}


