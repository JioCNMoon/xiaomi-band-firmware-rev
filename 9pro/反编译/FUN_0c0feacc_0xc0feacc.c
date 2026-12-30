// FUN_0c0feacc @ 0xc0feacc  (thumb)

uint FUN_0c0feacc(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uStack_50;
  undefined1 uStack_48;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iStack_28 = param_4;
  iVar2 = FUN_0c0fe992();
  if (iVar2 == 0) {
    uStack_1c = FUN_0c0fea78(param_1,param_2);
    uStack_20 = FUN_0c0fea78(param_1,param_3);
    iVar2 = func_0x0c434c78(uStack_1c,uStack_20);
    if (iVar2 == 0) {
      FUN_0c0fa220(param_1,0x2c64b2aa,uStack_1c,uStack_20);
    }
    uVar6 = 0xc0feb31;
    uVar7 = FUN_0c0fa220(param_1,0x2c64b2cb);
    puVar5 = (ulonglong *)(uVar7 >> 0x20);
    puVar4 = &uStack_50;
    iStack_3c = param_1;
    uStack_38 = param_3;
    uStack_34 = param_2;
    puStack_30 = &uStack_20;
    uStack_2c = uVar6;
    if (iStack_28 == 0) {
      uStack_50 = (ulonglong)(param_3 & 0xffff);
      uStack_48 = 3;
    }
    else {
      uStack_50 = FUN_0c486004(param_3 & 0xffff);
      uStack_48 = 0x13;
    }
    if ((uVar7 & 0xff00000000) == 0) {
      puVar4 = puVar5;
      puVar5 = &uStack_50;
    }
    uVar3 = FUN_0c0feacc((int)uVar7,puVar4,puVar5,uStack_24);
    return uVar3;
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 8);
  if (bVar1 == 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = bVar1 & 0xf;
    if ((bVar1 & 0xf) != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


