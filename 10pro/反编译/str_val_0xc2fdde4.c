// str_val @ 0xc2fdde4  (FUN_0c3a2658)

undefined4 str_val(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *(int *)(param_1 * 8 + 0x2010463c);
  if (param_2 == 0) {
    if ((iVar2 == 0) || (pcVar3 = *(code **)(iVar2 + 0x24), pcVar3 == (code *)0x0)) {
      iVar2 = func_0x0c3042a4(3);
      if (iVar2 == 0) {
        return 6;
      }
      func_0x0c130d20(3,0x2cb5601c);
      return 6;
    }
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    if ((iVar2 == 0) || (pcVar3 = *(code **)(iVar2 + 0x28), pcVar3 == (code *)0x0)) {
      iVar2 = func_0x0c3042a4(3);
      if (iVar2 != 0) {
        func_0x0c130d20(3,0x2cb56050);
      }
      return 6;
    }
  }
  uVar1 = (*pcVar3)(0);
  return uVar1;
}


