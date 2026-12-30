// FUN_0c9b47c8 @ 0xc9b47c8  (thumb)

void FUN_0c9b47c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar3 + 4);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  if (iVar1 == 0) {
    uStack_28 = 0xffffffff;
  }
  else {
    if (iVar4 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    FUN_0c9b2db8(iVar1,uVar2);
    uStack_28 = 0;
  }
  uStack_34 = *(undefined4 *)(iVar3 + 8);
  puStack_38 = &UNK_0ca745d5;
  uStack_30 = 0;
  uStack_1c = 4;
  uStack_2c = uVar6;
  iStack_24 = iVar4;
  uStack_20 = uVar5;
  alipay_query_binding_result(&puStack_38);
  return;
}


