// FUN_0c05880c @ 0xc05880c  (thumb)

bool FUN_0c05880c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = *(undefined4 **)(*(int *)(iRam200b4998 + 0x1a0) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  iVar2 = bluelet_lescan_stop(iRam200b4998);
  if (iVar2 == 0) {
    piVar3 = *(int **)(*(int *)(iRam200b4998 + 0x1a0) + 0xc);
    (**(code **)(*piVar3 + 0x20))(piVar3,param_1,param_1,param_2);
    puVar1 = *(undefined4 **)(*(int *)(iRam200b4998 + 0x1a0) + 0xc);
    (**(code **)*puVar1)(puVar1,0);
  }
  else {
    FUN_0c06b0e8(3,0x2c5dd65b,0x2c5de503);
    puVar1 = *(undefined4 **)(*(int *)(iRam200b4998 + 0x1a0) + 0xc);
    (**(code **)*puVar1)(puVar1,0);
  }
  return iVar2 == 0;
}


