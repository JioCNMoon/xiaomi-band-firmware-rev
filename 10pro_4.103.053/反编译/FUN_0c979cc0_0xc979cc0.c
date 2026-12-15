// FUN_0c979cc0 @ 0xc979cc0  (thumb)

undefined4 FUN_0c979cc0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined2 uStack_24;
  
  if (param_3 != 0) {
    FUN_0c977b04();
    FUN_0c978da0(param_1);
    if (param_4 != 0) {
      iVar1 = param_3 + 4;
      do {
        FUN_0c977b14(*(undefined2 *)(iVar1 + -4),*(undefined2 *)(iVar1 + -2));
        iVar2 = iVar1 + 4;
        FUN_0c978fcc(param_1,*(undefined2 *)(iVar1 + -4),*(undefined2 *)(iVar1 + -2));
        iVar1 = iVar2;
      } while (iVar2 != param_3 + (param_4 + 1) * 4);
    }
    if (*(code **)(param_2 + 8) != (code *)0x0) {
      uStack_24 = (undefined2)param_4;
      auStack_2c[0] = 1;
      iStack_28 = param_3;
      (**(code **)(param_2 + 8))(auStack_2c);
    }
    FUN_0c979108(param_1);
    return 0;
  }
  return 1;
}


