// FUN_0c30e498 @ 0xc30e498  (thumb)

void FUN_0c30e498(undefined4 *param_1,char *param_2)

{
  int iVar1;
  
  if ((*param_2 == '\0') && (iVar1 = write_wdata_citylist(param_1,param_2 + 4), iVar1 != 0)) {
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(param_2 + 2);
    (**(code **)(param_1[1] + 0x10))(*param_1);
  }
  return;
}


