// FUN_0c2fedc0 @ 0xc2fedc0  (thumb)

undefined4 FUN_0c2fedc0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  if (*param_1 << 0x1e < 0) {
    if (((param_1[4] == 0) || (iVar2 = *(int *)(param_1[4] + 0x10), iVar2 == 0)) ||
       (pcVar3 = *(code **)(iVar2 + 0xc), pcVar3 == (code *)0x0)) {
      uVar1 = 0xfffffff7;
    }
    else {
      uVar1 = (*pcVar3)();
    }
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


