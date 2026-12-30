// FUN_0c9b4930 @ 0xc9b4930  (thumb)

void FUN_0c9b4930(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar3 + 4);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    uStack_28 = 0xffffffff;
    uStack_34 = *(undefined4 *)(iVar3 + 8);
  }
  else if (iVar2 == 0) {
    FUN_0c9b2d64(iVar1,2);
    uStack_34 = *(undefined4 *)(iVar3 + 8);
    uStack_28 = 0;
  }
  else {
    FUN_0c9b2d64(iVar1,1);
    iVar2 = 1;
    uStack_28 = 0;
    uStack_34 = *(undefined4 *)(iVar3 + 8);
  }
  puStack_38 = &UNK_0ca745d5;
  uStack_30 = 0;
  uStack_1c = 4;
  uStack_2c = uVar5;
  iStack_24 = iVar2;
  uStack_20 = uVar4;
  alipay_query_binding_result(&puStack_38);
  return;
}


