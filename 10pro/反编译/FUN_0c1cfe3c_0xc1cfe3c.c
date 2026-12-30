// FUN_0c1cfe3c @ 0xc1cfe3c  (thumb)

undefined8 FUN_0c1cfe3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar1 + 0x88) == '\0') {
    *(undefined1 *)(iVar1 + 0x88) = 1;
    FUN_0c1cfd50(param_1,0x2cb4f760,param_3,1,param_4);
    *(undefined1 *)(iVar1 + 0x88) = 0;
    if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar1 + 0xdc))(param_1);
      return 0x600000000;
    }
  }
  return 0x600000000;
}


