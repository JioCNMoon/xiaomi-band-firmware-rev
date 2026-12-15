// FUN_0c788dbc @ 0xc788dbc  (thumb)

void FUN_0c788dbc(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  uVar2 = FUN_0c76ba24(8);
  sVar1 = FUN_0c76ba24(5);
  if ((sVar1 == 0x80) || (iVar3 = FUN_0c7785ec(uVar2), iVar3 != 0)) {
    if (*(int *)(param_1 + 0x348) != 0) {
      (*(code *)0x1c065069)();
      return;
    }
    iVar3 = func_0x0c596ed8(0xc787f79,5000,param_1);
    *(int *)(param_1 + 0x348) = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc94214,0x2cc93848,0x2cddf4d0);
    }
  }
  else if (*(int *)(param_1 + 0x348) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x348) = 0;
  }
  return;
}


