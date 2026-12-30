// FUN_0c240b8c @ 0xc240b8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c240b8c(undefined4 param_1,int param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*param_3 == '\x02') {
    piVar3 = *(int **)(param_3 + 0x10);
    param_2 = *piVar3;
    if (param_2 == 4) {
      FUN_0c06b0e8(6,0x2c6a9041,0x2c6a600e,0x2c6abb2a,piVar3[1]);
      FUN_0c240a28(piVar3[1]);
      return;
    }
    if (param_2 == 3) {
      param_2 = piVar3[1];
      uVar2 = 0x2c6a906a;
    }
    else {
      uVar2 = 0x2c6a9097;
    }
    uVar1 = 6;
  }
  else {
    if (param_2 == 0) {
      FUN_0c06b0e8(6,_FUN_0c240c24,0x2c6a600e,0x2c6abb2a,*(undefined4 *)(param_3 + 4),0);
      FUN_0c240980(param_4,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 4));
      return;
    }
    uVar1 = 3;
    uVar2 = 0x2c6a90bf;
  }
  FUN_0c06b0e8(uVar1,uVar2,0x2c6a600e,0x2c6abb2a,param_2);
  return;
}


