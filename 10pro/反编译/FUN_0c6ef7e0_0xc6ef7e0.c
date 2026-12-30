// FUN_0c6ef7e0 @ 0xc6ef7e0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c6ef7e0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  int aiStack_30 [10];
  
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  aiStack_30[6] = 0;
  aiStack_30[7] = 0;
  aiStack_30[8] = 0;
  FUN_0c6f2da4(0x2cd89738,0x2cd89440,0x2cd89424,0x2cd8a9c0,0xa7,param_1,param_2);
  aiStack_30[0] = 0x20;
  uVar1 = func_0x0c4c85b0(param_1);
  FUN_0c6ef35c(param_1,uVar1,aiStack_30 + 1,aiStack_30);
  FUN_0c6f2da4(0x2cd8976c,0x2cd89440,0x2cd89424,0x2cd8a9c0,0xaa,aiStack_30 + 1);
  uStack_38 = 0;
  uStack_34 = 0;
  func_0x0c4c7f10(&uStack_38,(int)aiStack_30 + aiStack_30[0]);
  FUN_0c6f2da4(0x2cd8979c,0x2cd89440,0x2cd89424,0x2cd8a9c0,0xae,&uStack_38);
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_4c = 0x10;
  FUN_0c6ef5f8(aiStack_30 + 1,aiStack_30[0],&uStack_48,&uStack_4c);
  FUN_0c6ef708(&uStack_48,uStack_4c);
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_70 = 0x20;
  FUN_0c6ef668(param_2,&uStack_48,uStack_4c,&uStack_6c,&uStack_70);
  FUN_0c6f2da4(0x2cd897c0,0x2cd89440,0x2cd89424,0x2cd8a9c0,0xb8,uStack_70);
  aiStack_30[9] = FUN_0c6ef760();
  uVar1 = func_0x0c4c85b0(aiStack_30[9]);
  func_0x0c4c8db0(param_3,aiStack_30[9],uVar1);
  iVar3 = *param_4;
  iStack_74 = func_0x0c4c85b0(aiStack_30[9]);
  uVar1 = uStack_70;
  iStack_74 = iVar3 - iStack_74;
  iVar3 = func_0x0c4c85b0(aiStack_30[9]);
  FUN_0c6f3f88(&uStack_6c,uVar1,iVar3 + param_3,&iStack_74);
  iVar3 = func_0x0c4c85b0(aiStack_30[9]);
  *(undefined1 *)(iVar3 + iStack_74 + param_3) = 0x5f;
  iVar3 = func_0x0c4c85b0(aiStack_30[9]);
  func_0x0c4c7f10(iVar3 + iStack_74 + 1 + param_3,&uStack_38);
  iVar3 = func_0x0c4c85b0(aiStack_30[9]);
  iVar3 = iVar3 + iStack_74;
  iVar2 = func_0x0c4c85b0(&uStack_38);
  *param_4 = iVar2 + iVar3 + 1;
  return 0;
}


