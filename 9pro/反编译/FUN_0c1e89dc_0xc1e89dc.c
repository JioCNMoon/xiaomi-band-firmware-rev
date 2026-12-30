// FUN_0c1e89dc @ 0xc1e89dc  (thumb)

void FUN_0c1e89dc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  int aiStack_2c [2];
  
  uStack_30 = 0;
  aiStack_2c[0] = 0;
  for (iVar2 = 0; iVar2 != param_5; iVar2 = iVar2 + 1) {
    for (iVar3 = 0; iVar3 != param_3; iVar3 = iVar3 + 1) {
      uVar1 = FUN_0c1e82c4(aiStack_2c,param_2);
      FUN_0c1e8308(&uStack_30,param_1,uVar1);
    }
    aiStack_2c[0] = aiStack_2c[0] + (param_4 - param_3);
  }
  return;
}


