// FUN_0ca5d190 @ 0xca5d190  (thumb)

undefined4 FUN_0ca5d190(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  if ((((int *)param_2[2] != (int *)0x0) && (*(int *)param_2[2] != 0)) &&
     ((*param_2 == 0 || (param_2[1] != 0)))) {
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
    FUN_0ca3dfe4(0x2ccfe460,0x67,0,pcVar2,param_4);
  }
  return 0xffffffea;
}


