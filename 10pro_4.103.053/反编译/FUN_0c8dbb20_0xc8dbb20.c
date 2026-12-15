// FUN_0c8dbb20 @ 0xc8dbb20  (thumb)

void FUN_0c8dbb20(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar2 + 4);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  if (iVar1 == 0) {
    uStack_28 = 0xffffffff;
  }
  else {
    FUN_0c8d9e74(iVar1,uVar3);
    uStack_28 = 0;
  }
  uStack_34 = *(undefined4 *)(iVar2 + 8);
  uStack_38 = 0xc8db835;
  uStack_30 = 0;
  uStack_1c = 4;
  uStack_2c = uVar5;
  uStack_24 = uVar3;
  uStack_20 = uVar4;
  FUN_0c8db9e8(&uStack_38);
  return;
}


