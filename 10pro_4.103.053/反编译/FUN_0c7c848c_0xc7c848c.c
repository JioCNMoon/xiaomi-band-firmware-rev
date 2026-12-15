// FUN_0c7c848c @ 0xc7c848c  (thumb)

void FUN_0c7c848c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = FUN_0c795de4(param_1,0x2cc8766c,0x1a8aff,param_2);
  iVar2 = func_0x0c5965a8();
  if (iVar2 == 0) {
    return;
  }
  if (param_2 == 0) {
    func_0x0c5963e8(iVar2,0x2cc9e834);
    func_0x0c597290(iVar2,2,0,0x1e);
    uVar4 = func_0x0c597170(uVar1);
    func_0x0c5964c0(uVar4,0x144);
    FUN_0c909364(uVar4,0x20119f8c,0xff,0);
  }
  else {
    if ((*(int *)(param_2 + 0xc) == 0) || (*(int *)(*(int *)(param_2 + 0xc) + 8) != 0x32a)) {
      func_0x0c5963e8(iVar2,0x2cc9e834);
      uVar4 = 0x1e;
    }
    else {
      func_0x0c5963e8(iVar2,0x2cc9e834);
      uVar4 = 0x4e;
    }
    func_0x0c597290(iVar2,2,0,uVar4);
    uVar4 = func_0x0c597170(uVar1);
    func_0x0c5964c0(uVar4,0x144);
    FUN_0c909364(uVar4,0x20119f8c,0xff,0);
    if ((*(int *)(param_2 + 0xc) != 0) && (*(int *)(*(int *)(param_2 + 0xc) + 8) == 0x32a)) {
      uVar3 = FUN_0ca41974(0x2cc9e860);
      func_0x0c595c20(uVar4,uVar3);
      func_0x0c597290(uVar4,2,0,0xd6);
      goto LAB_0c7c8514;
    }
  }
  uVar3 = FUN_0ca41974(0x2cc9e878);
  func_0x0c595c20(uVar4,uVar3);
  func_0x0c597290(uVar4,2,0,0xa6);
LAB_0c7c8514:
  func_0x0c595b38(uVar4,2,0);
  func_0x0c596e18(&uStack_84,0,0x34);
  uStack_80 = FUN_0ca41974(uRam2cdc3e18);
  puStack_50 = &UNK_0c795949;
  uStack_4c = uStack_84;
  uStack_40 = uStack_78;
  uStack_3c = uStack_74;
  uStack_38 = uStack_70;
  uStack_34 = uStack_6c;
  uStack_30 = uStack_68;
  uStack_2c = uStack_64;
  uStack_28 = uStack_60;
  uStack_24 = uStack_5c;
  uStack_20 = uStack_58;
  uStack_1c = uStack_54;
  iStack_7c = param_2;
  uStack_48 = uStack_80;
  iStack_44 = param_2;
  FUN_0c794a5c(uVar1,uVar4,0x18,1,&puStack_50);
  return;
}


