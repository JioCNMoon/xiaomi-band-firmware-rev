// FUN_0c2f0840 @ 0xc2f0840  (thumb)

undefined4 FUN_0c2f0840(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((*(int **)(param_2 + 8) == (int *)0x0) || (**(int **)(param_2 + 8) == 0)) {
    uVar1 = 0xffffffea;
  }
  else if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar1 = 0xfffffff7;
  }
  else {
    pcVar2 = *(code **)(param_1 + 8);
    if ((pcVar2 == (code *)0x0) || (pcVar2 = *(code **)(pcVar2 + 0x28), pcVar2 == (code *)0x0)) {
      FUN_0c064b8a(0x2c6edde6,0x5a,0,pcVar2,param_4);
    }
    uVar1 = (*pcVar2)();
  }
  return uVar1;
}


