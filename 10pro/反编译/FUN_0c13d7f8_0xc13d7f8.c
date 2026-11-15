// FUN_0c13d7f8 @ 0xc13d7f8  (FUN_0c3a2658)

undefined4 FUN_0c13d7f8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  if ((((int *)param_2[2] == (int *)0x0) || (*(int *)param_2[2] == 0)) ||
     ((*param_2 != 0 && (param_2[1] == 0)))) {
    return 0xffffffea;
  }
  if (param_2[3] == 1) {
    if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
      return 0xfffffff7;
    }
    pcVar2 = *(code **)(param_1 + 8);
    if ((pcVar2 != (code *)0x0) && (pcVar2 = *(code **)(pcVar2 + 0x2c), pcVar2 != (code *)0x0)) {
      iVar4 = param_2[4];
      iVar3 = param_2[5];
      uVar1 = (*pcVar2)(param_1,param_2);
      param_2[4] = iVar4;
      param_2[5] = iVar3 - param_2[5];
      return uVar1;
    }
    func_0x0c124180(0x2cb2b140,0x6b,0,pcVar2,param_4);
  }
  return 0xffffff76;
}


