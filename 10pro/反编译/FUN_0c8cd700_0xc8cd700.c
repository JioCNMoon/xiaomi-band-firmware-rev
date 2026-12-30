// FUN_0c8cd700 @ 0xc8cd700  (thumb)

void FUN_0c8cd700(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_48;
  int iStack_44;
  int iStack_38;
  int iStack_34;
  
  *param_2 = 0;
  iVar1 = func_0x0ca004b0(param_3);
  iVar2 = func_0x0ca00f78();
  if (iVar2 != 0) {
    iVar7 = *(int *)(iVar2 + 0x38);
    iVar6 = *(int *)(iVar2 + 0x3c);
    func_0x0ca00148(param_1[5],&iStack_48);
    iVar2 = (**(code **)(*param_1 + 0x34))(param_1);
    func_0x0ca00148(*(undefined4 *)(iVar2 + 0x14),&iStack_38);
    uVar3 = FUN_0c8ac910(param_1[1],iVar7 - iStack_48,0);
    param_2[5] = uVar3;
    uVar3 = FUN_0c8ac910(param_1[1],iVar6 - iStack_44,0);
    iVar7 = iVar7 - iStack_38;
    param_2[6] = uVar3;
    iVar6 = iVar6 - iStack_34;
    uVar3 = FUN_0c8ac910(param_1[1],iVar7,0);
    param_2[1] = uVar3;
    uVar3 = FUN_0c8ac910(param_1[1],iVar6,0);
    param_2[2] = uVar3;
    if (iVar1 != param_1[5]) {
      iVar2 = func_0x0ca00890(iVar1);
      iVar4 = func_0x0ca002b8(iVar1);
      if ((iVar4 != 0) && (iVar4 != param_1[5])) {
        iVar5 = func_0x0ca00890();
        iVar4 = func_0x0ca002b8(iVar4);
        if ((iVar4 != 0) && (iVar4 != param_1[5])) {
          iVar4 = FUN_0c8c8ca4(param_1,iVar4);
          iVar5 = iVar5 + iVar4;
        }
        iVar2 = iVar2 + iVar5;
      }
      iVar7 = iVar7 + iVar2;
    }
    uVar3 = FUN_0c8ac910(param_1[1],iVar7,0);
    param_2[3] = uVar3;
    if (iVar1 != param_1[5]) {
      iVar2 = func_0x0ca010c8(iVar1);
      iVar1 = func_0x0ca002b8(iVar1);
      if ((iVar1 != 0) && (iVar1 != param_1[5])) {
        iVar7 = func_0x0ca010c8();
        iVar1 = func_0x0ca002b8(iVar1);
        if ((iVar1 != 0) && (iVar1 != param_1[5])) {
          iVar1 = FUN_0c8c8c40(param_1,iVar1);
          iVar7 = iVar7 + iVar1;
        }
        iVar2 = iVar2 + iVar7;
      }
      iVar6 = iVar6 + iVar2;
    }
    uVar3 = FUN_0c8ac910(param_1[1],iVar6,0);
    param_2[4] = uVar3;
  }
  return;
}


