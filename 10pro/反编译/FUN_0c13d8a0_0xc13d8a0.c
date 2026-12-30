// FUN_0c13d8a0 @ 0xc13d8a0  (thumb)

undefined4 FUN_0c13d8a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (param_2 == 0) {
    return 0xffffffea;
  }
  if ((*(int **)(param_2 + 8) != (int *)0x0) && (**(int **)(param_2 + 8) != 0)) {
    if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
      return 0xfffffff7;
    }
    pcVar2 = *(code **)(param_1 + 8);
    if ((pcVar2 != (code *)0x0) && (pcVar2 = *(code **)(pcVar2 + 0x28), pcVar2 != (code *)0x0)) {
      uVar1 = (*pcVar2)();
      return uVar1;
    }
    FUN_0c124180(0x2cb2b164,0x5d,0,pcVar2,param_4);
  }
  return 0xffffffea;
}


