// FUN_0c570584 @ 0xc570584  (thumb)

void FUN_0c570584(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  
  if (param_2 < 1) {
    FUN_0ca4ef40(3,0,0x2cc324b0,0x2cc32248,param_3,param_2);
    return;
  }
  if ((*(code **)(*param_1 + 0x3c) != (code *)0xc56fa81) &&
     (iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,param_3), iVar1 != 0)) {
    FUN_0c56fb9c(param_1,iVar1);
    FUN_0ca2ada4(param_2,extraout_r1,0,0);
    FUN_0ca27eb8(param_2,0,0,0,0);
    FUN_0ca2a76c(param_2,iVar1 + 4,0x18);
    FUN_0ca4ef40(3,0,0x2cc324c4,0x2cc32248,param_3);
    return;
  }
  return;
}


