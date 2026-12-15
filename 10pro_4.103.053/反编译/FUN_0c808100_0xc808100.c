// FUN_0c808100 @ 0xc808100  (thumb)

void FUN_0c808100(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  if ((char)param_1[0x12] != '\0') {
    return;
  }
  if (param_1[2] != 0) {
    (**(code **)(iVar1 + 0x48))(iVar1,&UNK_0c808355,param_1[2],param_1);
    iVar1 = *param_1;
  }
  if (param_1[4] != 0) {
    (**(code **)(iVar1 + 0x3c))(iVar1,0xc807f45,param_1[4],param_1);
    iVar1 = *param_1;
  }
  (**(code **)(iVar1 + 0x4c))(iVar1,0xc807f01,param_1[2],param_1);
  *(undefined1 *)(param_1 + 0x12) = 1;
  if ((char)param_1[9] == '\0') {
    iVar1 = param_1[0x10];
    if ((param_1[4] == 0) || (param_1[0x11] < (int)(uint)(iVar1 == 0))) goto LAB_0c808146;
    puVar2 = (undefined4 *)FUN_0ca52fa8(param_1 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      func_0x0c5973b8(param_1[4],0x2cbef4ac,puVar2[2],puVar2[1],*puVar2);
    }
  }
  iVar1 = param_1[0x10];
LAB_0c808146:
  FUN_0ca4ef40(6,0,0x2ccab350,0x2ccaadec,0x2cdeaa70,iVar1);
  return;
}


