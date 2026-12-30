// FUN_0c07f5ac @ 0xc07f5ac  (thumb)

int FUN_0c07f5ac(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_3 == '\x04') {
    iVar1 = FUN_0c07b9a0(param_3 + 1);
    if (iVar1 == 0) {
      uVar2 = FUN_0c07bd0c(param_1,param_2,param_3 + 1);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e851f,uVar2);
      iVar1 = FUN_0c07f520(param_1,0x2c712ac0,uVar2,&UNK_0c0fd21d,param_4);
      if (iVar1 == 0) {
        iVar1 = FUN_0c07f520(param_1,0x2c712ac0,uVar2,&UNK_0c0ff5ad,param_4);
      }
      FUN_0c070790(uVar2);
      return iVar1;
    }
  }
  return 0;
}


