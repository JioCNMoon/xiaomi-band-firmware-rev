// FUN_0c8dbabc @ 0xc8dbabc  (thumb)

void FUN_0c8dbabc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar2 + 4);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  if (iVar1 == 0) {
    uStack_28 = 0xffffffff;
    uStack_24 = 0;
  }
  else {
    iVar1 = FUN_0c8d9e64(iVar1);
    if (iVar1 == 0) {
      uStack_24 = FUN_0c8da3d8();
      uStack_28 = 0;
    }
    else {
      uStack_28 = 0;
      uStack_24 = (uint)(iVar1 == 1);
    }
  }
  uStack_34 = *(undefined4 *)(iVar2 + 8);
  uStack_38 = 0xc8db835;
  uStack_30 = 0;
  uStack_1c = 4;
  uStack_2c = uVar4;
  uStack_20 = uVar3;
  FUN_0c8db9e8(&uStack_38);
  return;
}


