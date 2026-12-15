// FUN_0c493624 @ 0xc493624  (thumb)

undefined4 FUN_0c493624(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  iVar3 = func_0x0c5975d8(param_2);
  if (((iVar3 == 0x11) && (*param_2 == 'r')) &&
     (iVar3 = FUN_0ca4ed90(param_2 + 1,0x2cc1d52d,0x10), iVar3 == 0)) {
    (*pcRam20103d34)(param_1,param_3);
    if (cRam20103d38 != '\0') {
      (**(code **)(*param_1 + 0xe4))(param_1);
    }
    return 0;
  }
  uVar2 = func_0x0c5975d8(param_2);
  if ((uVar2 - 5 < 0x11) && (uVar2 == *(byte *)(uVar2 + 0x2cdad1e0))) {
    pcVar4 = *(char **)(uVar2 * 8 + 0x2cdad130);
    cVar1 = *pcVar4;
    if ((*param_2 == cVar1) &&
       (iVar3 = FUN_0ca4ed90(param_2 + 1,pcVar4 + 1,uVar2 - 1,cVar1,param_4,unaff_r4,unaff_r5,
                             unaff_r6,unaff_r7), iVar3 == 0)) {
      iVar3 = *(int *)(uVar2 * 8 + 0x2cdad134);
      (**(code **)(iVar3 * 8 + 0x20103800))(param_1,param_3);
      if (*(char *)(iVar3 * 8 + 0x20103804) != '\0') {
        (**(code **)(*param_1 + 0xe4))(param_1);
      }
      return 0;
    }
  }
  return 1;
}


