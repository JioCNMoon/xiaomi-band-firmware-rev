// FUN_0c25a4c2 @ 0xc25a4c2  (thumb)

int FUN_0c25a4c2(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  int aiStack_2c [2];
  
  aiStack_2c[0] = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0x37;
  }
  else {
    iVar5 = param_2 + 0x38;
    puStack_30 = &stack0x00000004;
    FUN_0c240c70(iVar5);
    iVar1 = FUN_0c240e28(iVar5,param_5,&stack0x00000004);
    if ((iVar1 == 0) && (iVar1 = FUN_0c240ccc(iVar5,0x2cb66f84,2), iVar1 == 0)) {
      iVar2 = FUN_0c240e88(iVar5);
      uVar3 = FUN_0c240e68(iVar5);
      *(undefined4 *)(param_2 + 8) = 0;
      uVar4 = *(undefined4 *)(param_1 + 0x838);
      *(undefined1 *)(param_2 + 0x10) = 1;
      *(undefined4 *)(param_2 + 0xc) = uVar4;
      wxpay_bind_success(&uStack_40);
      *(undefined4 *)(param_2 + 0x20) = uStack_40;
      *(undefined4 *)(param_2 + 0x24) = uStack_3c;
      *(undefined4 *)(param_2 + 0x28) = uStack_38;
      *(undefined4 *)(param_2 + 0x2c) = uStack_34;
      iVar1 = FUN_0c25c638(param_1,0,uVar3,iVar2,aiStack_2c);
      if (iVar1 == 0) {
        FUN_0c23f6cc(param_1,2,uVar3,aiStack_2c[0]);
        if (aiStack_2c[0] == iVar2) {
          *(undefined4 *)(param_2 + 0x18) = 0;
          *(undefined4 *)(param_2 + 0x1c) = 0;
          *(undefined4 *)(param_2 + 0x14) = 0;
          wxpay_bind_success(&uStack_40);
          *(undefined4 *)(param_2 + 0x20) = uStack_40;
          *(undefined4 *)(param_2 + 0x24) = uStack_3c;
          *(undefined4 *)(param_2 + 0x28) = uStack_38;
          *(undefined4 *)(param_2 + 0x2c) = uStack_34;
        }
        else {
          *(int *)(param_2 + 0x18) = iVar2 - aiStack_2c[0];
          *(int *)(param_2 + 0x1c) = iVar2;
          *(undefined4 *)(param_2 + 0x14) = uVar3;
        }
      }
    }
  }
  return iVar1;
}


