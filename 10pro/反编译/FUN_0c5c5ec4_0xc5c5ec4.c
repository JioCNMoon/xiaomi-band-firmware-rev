// FUN_0c5c5ec4 @ 0xc5c5ec4  (thumb)

void FUN_0c5c5ec4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(iRam20121104 + 0xc);
  if (*(char *)(*(int *)(param_1 + 4) + 0x2e) == '\0') {
    (*pcVar2)();
  }
  else {
    (**(code **)(iRam20121104 + 0x6c))();
    (*pcVar2)();
  }
  if (iRam201210fc == 0) {
    iRam201210fc = FUN_0c9b2a54(0x2cbf17dc);
    FUN_0c9b2c70(iRam201210fc,0);
    FUN_0c9b2b6c(iRam201210fc,0);
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x10))();
  uVar1 = func_0x0c4c7ed0(0xc685c39,60000,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = func_0x0c4c7ed0(0xc685d59,7000,*(undefined4 *)(param_1 + 4),uVar1,param_4);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}


