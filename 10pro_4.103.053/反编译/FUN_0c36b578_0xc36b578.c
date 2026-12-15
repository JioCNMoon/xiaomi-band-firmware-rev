// FUN_0c36b578 @ 0xc36b578  (thumb)

undefined4 FUN_0c36b578(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 < 1) {
    uVar2 = 0xfffffffa;
  }
  else {
    iVar3 = 0;
    piVar4 = (int *)(param_3 + -4);
    do {
      piVar4 = piVar4 + 1;
      if (*piVar4 != 0) {
        uVar1 = FUN_0ca4803c();
        if (4 < uVar1) {
          return 0xffffffff;
        }
        FUN_0c350cb4(param_1,uVar1 & 0xff);
      }
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
    uVar2 = 0;
  }
  return uVar2;
}


