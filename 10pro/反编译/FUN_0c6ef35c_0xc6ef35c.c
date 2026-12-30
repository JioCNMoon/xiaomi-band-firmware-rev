// FUN_0c6ef35c @ 0xc6ef35c  (thumb)

void FUN_0c6ef35c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char acStack_90 [32];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  char cStack_36;
  undefined1 uStack_35;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  char *pcStack_24;
  
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3a = 0;
  uVar6 = FUN_0c6ef2b8(param_1);
  uStack_50 = uVar6;
  FUN_0c6f2da4(0x2cd894c0,0x2cd89440,0x2cd89424,0x2cd8a988,0x34);
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  FUN_0c12a8bc(&uStack_70,0x20,0x2cd894ec,uStack_50._4_4_,uStack_50,uVar6,param_4,param_3,param_2);
  uVar3 = func_0x0c4c85b0(&uStack_70);
  puVar8 = &uStack_70;
  FUN_0c6f2da4(0x2cd894f4,0x2cd89440,0x2cd89424,0x2cd8a988,0x38,uVar3,puVar8);
  acStack_90[0] = '\0';
  acStack_90[1] = '\0';
  acStack_90[2] = '\0';
  acStack_90[3] = '\0';
  acStack_90[4] = '\0';
  acStack_90[5] = '\0';
  acStack_90[6] = '\0';
  acStack_90[7] = '\0';
  acStack_90[8] = '\0';
  acStack_90[9] = '\0';
  acStack_90[10] = '\0';
  acStack_90[0xb] = '\0';
  acStack_90[0xc] = '\0';
  acStack_90[0xd] = '\0';
  acStack_90[0xe] = '\0';
  acStack_90[0xf] = '\0';
  acStack_90[0x10] = '\0';
  acStack_90[0x11] = '\0';
  acStack_90[0x12] = '\0';
  acStack_90[0x13] = '\0';
  acStack_90[0x14] = '\0';
  acStack_90[0x15] = '\0';
  acStack_90[0x16] = '\0';
  acStack_90[0x17] = '\0';
  acStack_90[0x18] = '\0';
  acStack_90[0x19] = '\0';
  acStack_90[0x1a] = '\0';
  acStack_90[0x1b] = '\0';
  acStack_90[0x1c] = '\0';
  acStack_90[0x1d] = '\0';
  acStack_90[0x1e] = '\0';
  acStack_90[0x1f] = '\0';
  iVar4 = func_0x0c4c85b0(&uStack_70);
  func_0x0c4c8db0(acStack_90,&uStack_70,iVar4 + -8);
  FUN_0c6f2da4(0x2cd89524,0x2cd89440,0x2cd89424,0x2cd8a988,0x3d,acStack_90);
  pcStack_24 = acStack_90;
  if (acStack_90[0] == '-') {
    pcStack_24 = acStack_90 + 1;
  }
  pcVar7 = pcStack_24;
  FUN_0c6f2da4(0x2cd89550,0x2cd89440,0x2cd89424,0x2cd8a988,0x42,pcStack_24,puVar8);
  xcE(pcStack_24,0x2cd894ec,&uStack_50);
  uVar6 = uStack_50;
  FUN_0c6f2da4(0x2cd8957c,0x2cd89440,0x2cd89424,0x2cd8a988,0x45,pcVar7,uStack_50);
  for (iStack_28 = 0; iStack_28 < 8; iStack_28 = iStack_28 + 1) {
    iVar4 = func_0x0c4c85b0(&uStack_70);
    cStack_36 = acStack_90[(iVar4 - iStack_28) + 0x1f];
    FUN_0c6f2da4(0x2cd895ac,0x2cd89440,0x2cd89424,0x2cd8a988,0x50,cStack_36,uVar6);
    *(char *)((int)&uStack_48 + iStack_28) = cStack_36;
  }
  FUN_0c6f2da4(0x2cd895d4,0x2cd89440,0x2cd89424,0x2cd8a988,0x53,&uStack_48,uVar6);
  iStack_30 = 0x2cd895fc;
  uVar1 = uStack_50;
  for (iStack_2c = 0; uStack_50._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20),
      uVar2 = uStack_50._4_4_, uStack_50._0_4_ = (undefined4)uVar1, uVar3 = (undefined4)uStack_50,
      uStack_50 = uVar1, iStack_2c < 7; iStack_2c = iStack_2c + 1) {
    iVar4 = func_0x0c4c85b0(iStack_30);
    FUN_0c67e758(uVar3,uVar2,iVar4,0);
    iStack_34 = iVar4;
    FUN_0c6f2da4(0x2cd89624,0x2cd89440,0x2cd89424,0x2cd8a988,0x5a,iVar4,uVar6);
    uStack_35 = *(undefined1 *)(iStack_34 + iStack_30);
    *(undefined1 *)((int)&uStack_40 + iStack_2c) = uStack_35;
    uVar2 = uStack_50._4_4_;
    uVar3 = (undefined4)uStack_50;
    uVar5 = func_0x0c4c85b0(iStack_30);
    uVar6 = FUN_0c67e758(uVar3,uVar2,uVar5,0);
    uStack_50 = uVar6;
    FUN_0c6f2da4(0x2cd8964c,0x2cd89440,0x2cd89424,0x2cd8a988,0x5e);
    uVar1 = uStack_50;
  }
  FUN_0c6f2da4(0x2cd895d4,0x2cd89440,0x2cd89424,0x2cd8a988,0x60,&uStack_48,uVar6);
  *param_4 = 0xf;
  *param_3 = uStack_48;
  param_3[1] = uStack_44;
  param_3[2] = uStack_40;
  *(undefined2 *)(param_3 + 3) = uStack_3c;
  *(undefined1 *)((int)param_3 + 0xe) = uStack_3a;
  return;
}


