// FUN_0c45eb44 @ 0xc45eb44  (thumb)

undefined4 FUN_0c45eb44(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  if ((((int *)param_2[2] == (int *)0x0) || (*(int *)param_2[2] == 0)) ||
     ((*param_2 != 0 && (param_2[1] == 0)))) {
    uVar1 = 0xffffffea;
  }
  else if (param_2[3] == 1) {
    if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
      uVar1 = 0xfffffff7;
    }
    else {
      pcVar2 = *(code **)(param_1 + 8);
      if ((pcVar2 == (code *)0x0) || (pcVar2 = *(code **)(pcVar2 + 0x2c), pcVar2 == (code *)0x0)) {
        param_1 = FUN_0c064b8a(0x2c77ec3f,0x68,0,pcVar2,param_4);
      }
      iVar4 = param_2[4];
      iVar3 = param_2[5];
      uVar1 = (*pcVar2)(param_1,param_2,0);
      param_2[4] = iVar4;
      param_2[5] = iVar3 - param_2[5];
    }
  }
  else {
    uVar1 = 0xffffff76;
  }
  return uVar1;
}


