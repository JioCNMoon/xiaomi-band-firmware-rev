// FUN_0c17dd70 @ 0xc17dd70  (thumb)

void FUN_0c17dd70(float param_1,float param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 auStack_3c [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_30 [4];
  
  iVar1 = FUN_0c141124();
  if ((iVar1 != 0) && (param_1 != param_2)) {
    if (param_1 != 360.0 && param_1 < 360.0 == NAN(param_1)) {
      param_1 = param_1 - 360.0;
    }
    param_1 = (float)(longlong)*(int *)(param_3 + 0x34) + param_1;
    if (param_2 != 360.0 && param_2 < 360.0 == NAN(param_2)) {
      param_2 = param_2 - 360.0;
    }
    param_2 = (float)(longlong)*(int *)(param_3 + 0x34) + param_2;
    if (param_1 != 360.0 && param_1 < 360.0 == NAN(param_1)) {
      param_1 = param_1 - 360.0;
    }
    if (param_2 != 360.0 && param_2 < 360.0 == NAN(param_2)) {
      param_2 = param_2 - 360.0;
    }
    FUN_0c17da00(param_3,&uStack_38,auStack_3c);
    iVar2 = func_0x0c195d2c(param_3,param_4,0x50);
    aiStack_30[0] = iVar2;
    aiStack_30[0] = func_0x0c195d2c(param_3,param_4,0x51);
    iVar1 = aiStack_30[0];
    if (aiStack_30[0] != 0) {
      iVar1 = 1;
    }
    FUN_0c146138(param_1,param_2,uStack_38,uStack_34,auStack_3c[0],iVar2,iVar1,aiStack_30);
    FUN_0c13fbc0(param_3,aiStack_30);
  }
  return;
}


