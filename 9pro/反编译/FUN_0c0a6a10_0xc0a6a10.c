// FUN_0c0a6a10 @ 0xc0a6a10  (thumb)

void FUN_0c0a6a10(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int aiStack_68 [4];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  func_0x0c4349f0(aiStack_68,param_1,0x40);
  iVar3 = 10;
  do {
    uVar1 = ActivityManager(aiStack_68,0,4,8,0xc);
    uVar1 = ActivityManager(uVar1,1,5,9,0xd);
    uVar1 = ActivityManager(uVar1,2,6,10,0xe);
    uVar1 = ActivityManager(uVar1,3,7,0xb,0xf);
    uVar1 = ActivityManager(uVar1,0,5,10,0xf);
    uVar1 = ActivityManager(uVar1,1,6,0xb,0xc);
    uVar1 = ActivityManager(uVar1,2,7,8,0xd);
    ActivityManager(uVar1,3,4,9,0xe);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  aiStack_68[0] = aiStack_68[0] + *param_1;
  aiStack_68[1] = aiStack_68[1] + param_1[1];
  aiStack_68[2] = aiStack_68[2] + param_1[2];
  aiStack_68[3] = aiStack_68[3] + param_1[3];
  iStack_58 = iStack_58 + param_1[4];
  iStack_54 = iStack_54 + param_1[5];
  iStack_50 = iStack_50 + param_1[6];
  iStack_4c = iStack_4c + param_1[7];
  iStack_48 = iStack_48 + param_1[8];
  iStack_44 = iStack_44 + param_1[9];
  iStack_40 = iStack_40 + param_1[10];
  iStack_3c = iStack_3c + param_1[0xb];
  iStack_38 = iStack_38 + param_1[0xc];
  iStack_34 = iStack_34 + param_1[0xd];
  iStack_30 = iStack_30 + param_1[0xe];
  iStack_2c = iStack_2c + param_1[0xf];
  iVar3 = param_2;
  piVar4 = aiStack_68;
  do {
    iVar2 = iVar3 + 4;
    _lv_indev_read_core(iVar3,*piVar4);
    iVar3 = iVar2;
    piVar4 = piVar4 + 1;
  } while (iVar2 != param_2 + 0x40);
  FUN_0c0a64b0(aiStack_68,0x40);
  return;
}


