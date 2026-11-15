//  @ 0xc4e2380  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4e2380(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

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
  func_0x0c4e4dc0(0x2c7bca4c,0x2c7bc754,0x2c7bc738,0x2c7bdaa8,0xa6,param_1,param_2);
  aiStack_30[0] = 0x20;
  uVar1 = func_0x0c434888(param_1);
  FUN_0c4e1efc(param_1,uVar1,aiStack_30 + 1,aiStack_30);
  func_0x0c4e4dc0(0x2c7bca80,0x2c7bc754,0x2c7bc738,0x2c7bdaa8,0xa9,aiStack_30 + 1);
  uStack_38 = 0;
  uStack_34 = 0;
  func_0x0c0669b4(&uStack_38,(int)aiStack_30 + aiStack_30[0]);
  func_0x0c4e4dc0(0x2c7bcab0,0x2c7bc754,0x2c7bc738,0x2c7bdaa8,0xad,&uStack_38);
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_4c = 0x10;
  FUN_0c4e2198(aiStack_30 + 1,aiStack_30[0],&uStack_48,&uStack_4c);
  aid_deal_profile(&uStack_48,uStack_4c);
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_70 = 0x20;
  FUN_0c4e2208(param_2,&uStack_48,uStack_4c,&uStack_6c,&uStack_70);
  func_0x0c4e4dc0(0x2c7bcad4,0x2c7bc754,0x2c7bc738,0x2c7bdaa8,0xb7,uStack_70);
  aiStack_30[9] = FUN_0c4e2300();
  uVar1 = func_0x0c434888(aiStack_30[9]);
  func_0x0c4349f0(param_3,aiStack_30[9],uVar1);
  iVar3 = *param_4;
  iStack_74 = func_0x0c434888(aiStack_30[9]);
  uVar1 = uStack_70;
  iStack_74 = iVar3 - iStack_74;
  iVar3 = func_0x0c434888(aiStack_30[9]);
  func_0x0c4e741c(&uStack_6c,uVar1,iVar3 + param_3,&iStack_74);
  iVar3 = func_0x0c434888(aiStack_30[9]);
  *(undefined1 *)(iVar3 + iStack_74 + param_3) = 0x5f;
  iVar3 = func_0x0c434888(aiStack_30[9]);
  func_0x0c0669b4(iVar3 + iStack_74 + 1 + param_3,&uStack_38);
  iVar3 = func_0x0c434888(aiStack_30[9]);
  iVar3 = iVar3 + iStack_74;
  iVar2 = func_0x0c434888(&uStack_38);
  *param_4 = iVar2 + iVar3 + 1;
  return 0;
}


