// FUN_0c37232c @ 0xc37232c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c37232c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  
  if (param_2 < 1) {
    FUN_0c130d20(3,0x2cb7234c,_FUN_0c3723ac,param_3,param_2);
    return;
  }
  if ((*(code **)(*param_1 + 0x38) != (code *)&UNK_0c4318d5) &&
     (iVar1 = (**(code **)(*param_1 + 0x38))(param_1,param_3), iVar1 != 0)) {
    FUN_0c3719f0(param_1,iVar1);
    FUN_0c112ae8(param_2,extraout_r1,0,0);
    FUN_0c110524(param_2,0,0,0,0);
    FUN_0c112640(param_2,iVar1 + 4,0x18);
    FUN_0c130d20(3,0x2cb72360,_FUN_0c3723ac,param_3);
    return;
  }
  return;
}


