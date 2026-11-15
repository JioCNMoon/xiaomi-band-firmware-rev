// FUN_0c0f0188 @ 0xc0f0188  (FUN_0c3a2658)

int FUN_0c0f0188(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int aiStack_1c [2];
  
  if (param_3 == (int *)0x0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = func_0x0c0f00b8(param_1,param_2,aiStack_1c);
    if (iVar1 < 0) {
      iVar1 = func_0x0c0f033c(param_1,param_2,param_3);
      return iVar1;
    }
    if (((code *)**(undefined4 **)(aiStack_1c[0] + 0x10) == (code *)0x0) ||
       (iVar1 = (*(code *)**(undefined4 **)(aiStack_1c[0] + 0x10))(), -1 < iVar1)) {
      iVar1 = 0;
      *param_3 = aiStack_1c[0];
    }
    else {
      func_0x0c130d20(3,0x2cb25570,0x2ccbed18,param_1);
      func_0x0c0fa7e4(aiStack_1c[0]);
    }
  }
  return iVar1;
}


