// FUN_0c9a00a4 @ 0xc9a00a4  (thumb)

void FUN_0c9a00a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(param_1 + 4), pcVar2 != (code *)0x0)) {
      if ((*(char *)(param_1 + 0x2c) != '\0') && (*(code **)(param_1 + 8) != (code *)0x0)) {
        (**(code **)(param_1 + 8))(iVar1,*(undefined4 *)(param_1 + 0x24),0,pcVar2,param_4);
        pcVar2 = *(code **)(param_1 + 4);
        iVar1 = *(int *)(param_1 + 0x28);
        *(undefined1 *)(param_1 + 0x2c) = 0;
      }
      (*pcVar2)(iVar1,*(undefined4 *)(param_1 + 0x24));
      *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34) = 0;
      uVar3 = *(undefined4 *)(param_1 + 0x28);
      func_0x0ca00d38(uVar3);
      func_0x0ca00200(uVar3);
      FUN_0c9882bc(uVar3);
      func_0x0ca00540(uVar3,0x10);
      func_0x0ca003b0(uVar3,0x20000064);
      func_0x0ca00f90(uVar3,0,0);
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    return;
  }
  return;
}


