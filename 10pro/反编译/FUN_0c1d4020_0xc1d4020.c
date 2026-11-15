// FUN_0c1d4020 @ 0xc1d4020  (FUN_0c3a2658)

undefined4 FUN_0c1d4020(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = 0;
    if (*(char *)(iVar1 + 0x88) == '\0') {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      func_0x0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar1 + 0x88) = 0;
      if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xdc))(param_1);
      }
    }
  }
  else {
    uVar2 = func_0x0c4c8980(iVar1,0,param_2);
  }
  return uVar2;
}


