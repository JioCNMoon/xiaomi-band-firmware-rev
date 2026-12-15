// sc7061_input_current_2 @ 0xc92618c  (thumb)

void sc7061_input_current_2(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_1 == param_2 + 1) {
    iVar10 = *param_2;
    param_2[1] = iVar10;
    param_2[2] = iVar10;
    param_2[3] = iVar10;
    param_2[4] = iVar10;
    param_2[5] = iVar10;
    param_2[6] = iVar10;
    param_2[7] = iVar10;
    param_2[8] = iVar10;
  }
  else {
    iVar10 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = iVar10;
    iVar10 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = iVar10;
    iVar10 = param_2[5];
    param_1[4] = param_2[4];
    param_1[5] = iVar10;
    iVar10 = param_2[7];
    param_1[6] = param_2[6];
    param_1[7] = iVar10;
  }
  iStack_28 = param_2[0xc];
  iStack_24 = param_2[0xd];
  iStack_20 = param_2[0xe];
  iStack_1c = param_2[0xf];
  iStack_2c = param_2[0xb];
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_38 = 0;
  iVar10 = FUN_0c926130(&iStack_38,&iStack_38,&iStack_38);
  iVar1 = FUN_0c926130(param_1,param_1,&iStack_38);
  iStack_28 = param_2[0xd];
  iStack_24 = param_2[0xe];
  iStack_20 = param_2[0xf];
  iStack_2c = param_2[0xc];
  iStack_1c = 0;
  iVar2 = FUN_0c926130(&iStack_38,&iStack_38,&iStack_38);
  iVar3 = FUN_0c926130(param_1,param_1,&iStack_38);
  iStack_34 = param_2[9];
  iStack_1c = param_2[0xf];
  iStack_30 = param_2[10];
  iStack_38 = param_2[8];
  iStack_20 = param_2[0xe];
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  iVar4 = FUN_0c926130(param_1,param_1,&iStack_38);
  iStack_1c = param_2[8];
  iStack_2c = param_2[0xd];
  iStack_34 = param_2[10];
  iStack_30 = param_2[0xb];
  iStack_28 = param_2[0xe];
  iStack_24 = param_2[0xf];
  iStack_38 = param_2[9];
  iStack_20 = iStack_2c;
  iVar5 = FUN_0c926130(param_1,param_1,&iStack_38);
  iStack_34 = param_2[0xc];
  iStack_1c = param_2[10];
  iStack_30 = param_2[0xd];
  iStack_38 = param_2[0xb];
  iStack_20 = param_2[8];
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  iVar6 = FUN_0c9260c0(param_1,param_1,&iStack_38);
  iStack_34 = param_2[0xd];
  iStack_1c = param_2[0xb];
  iStack_30 = param_2[0xe];
  iStack_2c = param_2[0xf];
  iStack_38 = param_2[0xc];
  iStack_24 = 0;
  iStack_20 = param_2[9];
  iStack_28 = 0;
  iVar7 = FUN_0c9260c0(param_1,param_1,&iStack_38);
  iStack_2c = param_2[8];
  iStack_1c = param_2[0xc];
  iStack_28 = param_2[9];
  iStack_24 = param_2[10];
  iStack_34 = param_2[0xe];
  iStack_20 = 0;
  iStack_30 = param_2[0xf];
  iStack_38 = param_2[0xd];
  iVar8 = FUN_0c9260c0(param_1,param_1,&iStack_38);
  iStack_34 = param_2[0xf];
  iStack_28 = param_2[10];
  iStack_2c = param_2[9];
  iStack_38 = param_2[0xe];
  iStack_24 = param_2[0xb];
  iStack_30 = 0;
  iStack_1c = param_2[0xd];
  iStack_20 = 0;
  iVar9 = FUN_0c9260c0(param_1,param_1,&iStack_38);
  iVar9 = ((((iVar10 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5) - iVar6) - iVar7) - iVar8) - iVar9;
  if (iVar9 < 0) {
    do {
      iVar10 = FUN_0c926130(param_1,param_1,0x2ce0b450);
      iVar9 = iVar9 + iVar10;
    } while (iVar9 < 0);
  }
  else {
    while ((iVar9 != 0 ||
           (((param_1[7] == -1 && (param_1[6] != 0)) &&
            (((param_1[6] != 1 || (((param_1[5] != 0 || (param_1[4] != 0)) || (param_1[3] != 0))))
             || (((param_1[2] == -1 && (param_1[1] == -1)) && (*param_1 == -1))))))))) {
      iVar10 = FUN_0c9260c0(param_1,param_1,0x2ce0b450);
      iVar9 = iVar9 - iVar10;
    }
  }
  return;
}


