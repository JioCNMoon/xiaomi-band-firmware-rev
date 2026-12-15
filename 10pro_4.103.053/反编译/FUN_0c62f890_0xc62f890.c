// FUN_0c62f890 @ 0xc62f890  (thumb)

void FUN_0c62f890(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam201066e0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f1f8,0x2cc4e0d8,0x2cdc7dd0);
    return;
  }
  iVar1 = FUN_0c62ed84();
  if (iVar1 != 0) {
    param_1 = param_1 * 0x2c;
    iVar2 = *(int *)(*(int *)(iRam201066e0 + 8) + 4) + param_1;
    iVar1 = iVar1 + *(int *)(iVar2 + 0xc) * 4;
    func_0x0c5963e8(*(undefined4 *)(iVar2 + 4),
                    *(undefined4 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar1 + 0xe4) * 4));
    if (*(int *)(iVar1 + 0xe4) == 4) {
      uStack_28 = CONCAT13(uStack_28._3_1_,0x140000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x1414);
      func_0x0c5964d0(*(undefined4 *)(*(int *)(*(int *)(iRam201066e0 + 8) + 4) + param_1),uStack_28,
                      0);
      func_0x0c5964b8(*(undefined4 *)(*(int *)(*(int *)(iRam201066e0 + 8) + 4) + param_1),2);
      uStack_24 = 0x666666;
      iVar1 = *(int *)(*(int *)(iRam201066e0 + 8) + 4);
      uStack_1c = uStack_24;
    }
    else {
      uStack_20 = CONCAT13(uStack_20._3_1_,0x220000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0x2222);
      func_0x0c5964d0(*(undefined4 *)(*(int *)(*(int *)(iRam201066e0 + 8) + 4) + param_1),uStack_20,
                      0);
      func_0x0c596cf0(*(undefined4 *)(*(int *)(*(int *)(iRam201066e0 + 8) + 4) + param_1),2);
      uStack_1c = 0xffffff;
      iVar1 = *(int *)(*(int *)(iRam201066e0 + 8) + 4);
    }
    (*(code *)0x2c5bb5)(*(undefined4 *)(iVar1 + param_1 + 8),uStack_1c,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7dd0);
  return;
}


