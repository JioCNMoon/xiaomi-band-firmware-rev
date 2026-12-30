// FUN_0c2ff31e @ 0xc2ff31e  (thumb)

undefined4 FUN_0c2ff31e(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_48;
  undefined2 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c30b0e6(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8),param_2,&uStack_58);
  if (iVar1 < 0) {
    uVar2 = FUN_0c2ff1be();
  }
  else {
    func_0x0c4349c0(param_3,0,0x60);
    uVar2 = 0;
    *param_3 = uStack_58;
    *(undefined2 *)(param_3 + 1) = uStack_54;
    param_3[2] = uStack_50;
    *(undefined2 *)(param_3 + 3) = uStack_4c;
    *(undefined2 *)((int)param_3 + 0xe) = uStack_48;
    *(undefined2 *)(param_3 + 4) = uStack_44;
    param_3[5] = uStack_40;
    param_3[6] = uStack_38;
    param_3[7] = uStack_34;
    param_3[8] = uStack_28;
    param_3[9] = uStack_24;
    param_3[0xc] = uStack_20;
    param_3[0xd] = uStack_1c;
    param_3[0x10] = uStack_18;
    param_3[0x11] = uStack_14;
  }
  return uVar2;
}


