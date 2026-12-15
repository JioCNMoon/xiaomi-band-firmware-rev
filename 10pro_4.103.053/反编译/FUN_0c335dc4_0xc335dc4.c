// FUN_0c335dc4 @ 0xc335dc4  (thumb)

int FUN_0c335dc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int aiStack_38 [6];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0ca4ef74(3,param_2,&uStack_8);
  if (param_1 != 0) {
    iVar1 = param_1 + 0x44;
    aiStack_38[2] = 0;
    aiStack_38[0] = 0;
    aiStack_38[1] = 6;
    aiStack_38[3] = iVar1;
    FUN_0c334e80(aiStack_38,param_2,&uStack_8);
    param_1 = aiStack_38[0];
    FUN_0c3304f4(iVar1,0x2cd03408);
  }
  return param_1;
}


