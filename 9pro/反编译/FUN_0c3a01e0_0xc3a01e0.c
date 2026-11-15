//  @ 0xc3a01e0  (thumb)

void FUN_0c3a01e0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  int aiStack_2c [4];
  
  func_0x0c34f82c(aiStack_2c,param_2,0x2c7595a6);
  iVar1 = aiStack_2c[0];
  func_0x0c34f414(aiStack_2c,param_2);
  if (aiStack_2c[0] != iVar1) {
    pbStack_38 = (byte *)0x0;
    pbStack_34 = (byte *)0x0;
    pbStack_30 = (byte *)0x0;
    uVar2 = func_0x0c34f43c(iVar1 + 0x10);
    uVar3 = func_0x0c434888();
    func_0x0c0781a8(aiStack_2c,uVar2,uVar3);
    FUN_0c3945bc(aiStack_2c,&pbStack_38,0x2c,1);
    func_0x0c0761d8(aiStack_2c);
    if ((int)pbStack_34 - (int)pbStack_38 == 0x18) {
      *param_3 = *param_3 | 3;
      func_0x0c41e914(param_1,pbStack_38,param_3 + 1);
      func_0x0c41e914(param_1,pbStack_38 + 0xc,param_3 + 3);
    }
    func_0x0c1812d2(&pbStack_38);
  }
  func_0x0c34f82c(aiStack_2c,param_2,0x2c73e7f1);
  iVar1 = aiStack_2c[0];
  func_0x0c34f414(aiStack_2c,param_2);
  if (aiStack_2c[0] != iVar1) {
    *param_3 = *param_3 | 1;
    uVar2 = func_0x0c34f43c(iVar1 + 0x10);
    uVar3 = func_0x0c434888();
    func_0x0c0781a8(aiStack_2c,uVar2,uVar3);
    func_0x0c41e914(param_1,aiStack_2c,param_3 + 1);
    func_0x0c0761d8(aiStack_2c);
  }
  func_0x0c34f82c(aiStack_2c,param_2,0x2c73e7fc);
  iVar1 = aiStack_2c[0];
  func_0x0c34f414(aiStack_2c,param_2);
  if (aiStack_2c[0] != iVar1) {
    *param_3 = *param_3 | 2;
    uVar2 = func_0x0c34f43c(iVar1 + 0x10);
    uVar3 = func_0x0c434888();
    func_0x0c0781a8(aiStack_2c,uVar2,uVar3);
    func_0x0c41e914(param_1,aiStack_2c,param_3 + 3);
    func_0x0c0761d8(aiStack_2c);
  }
  func_0x0c34f82c(aiStack_2c,param_2,0x2c707810);
  iVar1 = aiStack_2c[0];
  func_0x0c34f414(aiStack_2c,param_2);
  if (aiStack_2c[0] != iVar1) {
    pbVar4 = (byte *)(*(ushort *)(iVar1 + 0x1e) & 0x10);
    if ((*(ushort *)(iVar1 + 0x1e) & 0x10) == 0) {
      pbStack_38 = pbVar4;
      pbStack_34 = pbVar4;
      pbStack_30 = pbVar4;
      uVar2 = func_0x0c34f43c(iVar1 + 0x10);
      uVar3 = func_0x0c434888();
      func_0x0c0781a8(aiStack_2c,uVar2,uVar3);
      FUN_0c3945bc(aiStack_2c,&pbStack_38,0x2c,1);
      func_0x0c0761d8(aiStack_2c);
      if ((int)pbStack_34 - (int)pbStack_38 == 0x18) {
        *param_3 = *param_3 | 0x18;
        if ((int)((uint)*pbStack_38 << 0x1f) < 0) {
          pbVar4 = *(byte **)(pbStack_38 + 8);
        }
        else {
          pbVar4 = pbStack_38 + 1;
        }
        uVar5 = func_0x0c3b4bc8(pbVar4);
        param_3[6] = uVar5;
        if ((int)((uint)pbStack_38[0xc] << 0x1f) < 0) {
          pbVar4 = *(byte **)(pbStack_38 + 0x14);
        }
        else {
          pbVar4 = pbStack_38 + 0xd;
        }
        uVar5 = func_0x0c3b4bc8(pbVar4);
        param_3[7] = uVar5;
      }
      func_0x0c1812d2(&pbStack_38);
    }
    else {
      *param_3 = *param_3 | 4;
      uVar5 = func_0x0c34f608();
      param_3[5] = uVar5;
    }
  }
  func_0x0c34f82c(aiStack_2c,param_2,0x2c73e7e3);
  iVar1 = aiStack_2c[0];
  func_0x0c34f414(aiStack_2c,param_2);
  if (aiStack_2c[0] != iVar1) {
    *param_3 = *param_3 | 8;
    uVar5 = func_0x0c34f608(iVar1 + 0x10);
    param_3[6] = uVar5;
  }
  func_0x0c34f82c(aiStack_2c,param_2,0x2c73e7ea);
  iVar1 = aiStack_2c[0];
  func_0x0c34f414(aiStack_2c,param_2);
  if (aiStack_2c[0] != iVar1) {
    *param_3 = *param_3 | 0x10;
    uVar5 = func_0x0c34f608(iVar1 + 0x10);
    param_3[7] = uVar5;
  }
  func_0x0c34f82c(aiStack_2c,param_2,0x2c7595b7);
  iVar1 = aiStack_2c[0];
  func_0x0c34f414(aiStack_2c,param_2);
  if (aiStack_2c[0] != iVar1) {
    *param_3 = *param_3 | 0x20;
    func_0x0c463cd0(iVar1,param_3 + 8);
  }
  func_0x0c34f82c(aiStack_2c,param_2,0x2c746218);
  iVar1 = aiStack_2c[0];
  func_0x0c34f414(aiStack_2c,param_2);
  if (aiStack_2c[0] != iVar1) {
    *param_3 = *param_3 | 0x40;
    func_0x0c463cd0(iVar1,param_3 + 9);
  }
  func_0x0c34f82c(aiStack_2c,param_2,0x2c746220);
  iVar1 = aiStack_2c[0];
  func_0x0c34f414(aiStack_2c,param_2);
  if (aiStack_2c[0] != iVar1) {
    *param_3 = *param_3 | 0x80;
    func_0x0c463cd0(iVar1,param_3 + 10);
  }
  return;
}


