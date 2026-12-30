// FUN_0c08af3c @ 0xc08af3c  (thumb)

undefined4 FUN_0c08af3c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) || (param_2[3] == 0)) {
    uVar1 = 0xfffffff7;
  }
  else {
    FUN_0c08a8ca(param_1,0x44);
    *(undefined4 *)(param_1 + 0x10) = param_3;
    *(undefined4 *)(param_1 + 0x14) = param_4;
    *(int **)(param_1 + 4) = param_2;
    if (((code *)param_2[4] == (code *)0x0) ||
       (iVar2 = (*(code *)param_2[4])(param_2[6]), iVar2 == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff6;
    }
  }
  return uVar1;
}


