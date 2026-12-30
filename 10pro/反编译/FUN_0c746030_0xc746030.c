// FUN_0c746030 @ 0xc746030  (thumb)

void FUN_0c746030(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = (uint *)ctrl_data_init(8);
  *puVar1 = 0;
  puVar1[1] = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*param_2 < param_2[1]) {
      uVar2 = ctrl_data_init(param_2[1] - *param_2);
      *puVar1 = uVar2;
      uVar3 = *param_2;
      if (uVar3 < param_2[1]) {
        iVar4 = param_2[1] - uVar3;
      }
      else {
        iVar4 = 0;
      }
      func_0x0c4c8db0(uVar2,uVar3,iVar4);
      uVar2 = *puVar1;
      if (*param_2 < param_2[1]) {
        uVar2 = uVar2 + (param_2[1] - *param_2);
      }
      puVar1[1] = uVar2;
    }
  }
  else {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0c7468c4(**(undefined4 **)(param_1 + 4),(*(undefined4 **)(param_1 + 4))[1],4);
  return;
}


