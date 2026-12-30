// FUN_0c2ff21a @ 0xc2ff21a  (thumb)

undefined4 FUN_0c2ff21a(int param_1,undefined4 *param_2)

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
  
  iVar1 = FUN_0c30b196(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104),&uStack_58);
  if (iVar1 < 0) {
    uVar2 = FUN_0c2ff1be();
  }
  else {
    func_0x0c4349c0(param_2,0,0x60);
    uVar2 = 0;
    *param_2 = uStack_58;
    *(undefined2 *)(param_2 + 1) = uStack_54;
    param_2[2] = uStack_50;
    *(undefined2 *)(param_2 + 3) = uStack_4c;
    *(undefined2 *)((int)param_2 + 0xe) = uStack_48;
    *(undefined2 *)(param_2 + 4) = uStack_44;
    param_2[5] = uStack_40;
    param_2[6] = uStack_38;
    param_2[7] = uStack_34;
    param_2[8] = uStack_28;
    param_2[9] = uStack_24;
    param_2[0xc] = uStack_20;
    param_2[0xd] = uStack_1c;
    param_2[0x10] = uStack_18;
    param_2[0x11] = uStack_14;
  }
  return uVar2;
}


