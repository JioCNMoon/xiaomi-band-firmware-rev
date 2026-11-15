//  @ 0xc367780  (thumb)

int * FUN_0c367780(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_84 [8];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  char cStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_50 [2];
  undefined1 auStack_48 [36];
  
  iVar4 = *(int *)(param_2 + 0x54);
  if ((iVar4 == 0) || (*(char *)(iVar4 + 4) != '\a')) {
    FUN_0c35e5e0(2,0x2c7117ff,0x2c7133da,0x8c);
    iVar4 = 0;
  }
  else {
    func_0x0c0781a8(aiStack_50,0x2c711821,8);
    iVar4 = func_0x0c36de42(iVar4,aiStack_50);
    func_0x0c0761d8(aiStack_50);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  *param_1 = (int)(param_1 + 1);
  param_1[1] = 0;
  param_1[2] = 0;
  func_0x0c36d574(param_1);
  uVar1 = func_0x0c434888(param_3);
  func_0x0c0781a8(auStack_7c,param_3,uVar1);
  iVar2 = FUN_0c363fe8(param_2 + 0x68,auStack_7c);
  if (iVar2 == param_2 + 0x6c) {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_70 = 0x2c70f5d0;
    cStack_6c = '\0';
    uStack_68 = 0xffffffff;
    uStack_64 = 0;
  }
  else {
    func_0x0c4695f0(aiStack_50,iVar2 + 0x20);
    if (iVar4 != 0) {
      func_0x0c36deba(param_2 + 0x68,iVar2);
    }
    uStack_70 = 0x2c70f5d0;
    func_0x0c36dd00(&uStack_70,aiStack_50);
    func_0x0c36de14(aiStack_50);
  }
  func_0x0c0761d8(auStack_7c);
  if (cStack_6c == '\0') {
    FUN_0c3645b0(auStack_7c,param_2,0x2c75a2b2);
    func_0x0c0781a8(aiStack_50,0x2c75a2b2,5);
    puVar3 = (undefined1 *)FUN_0c363fe8(auStack_7c,aiStack_50);
    func_0x0c0761d8(aiStack_50);
    if ((puVar3 != auStack_78) && (puVar3[0x24] == '\a')) {
      iVar4 = *(int *)(puVar3 + 0x38);
      uVar5 = 0;
      if (iVar4 != 0) {
        for (; uVar5 < *(uint *)(puVar3 + 0x2c); uVar5 = uVar5 + 1) {
          iVar2 = *(int *)(iVar4 + uVar5 * 4);
          if (((iVar2 != 0) && (*(char *)(iVar2 + 4) != '\0')) && (*(int *)(iVar2 + 0x10) != 0)) {
            aiStack_50[0] = *(int *)(iVar2 + 0x10);
            func_0x0c4695f0(auStack_48);
            FUN_0c3676f4(auStack_84,param_1,aiStack_50);
            func_0x0c36de14(auStack_48);
          }
        }
      }
    }
    func_0x0c469844(auStack_7c);
  }
  else {
    aiStack_50[0] = param_3;
    func_0x0c4695f0(auStack_48,&uStack_70);
    func_0x0c3700f4(auStack_7c,param_1,aiStack_50);
    func_0x0c36de14(auStack_48);
  }
  func_0x0c36de14(&uStack_70);
  return param_1;
}


