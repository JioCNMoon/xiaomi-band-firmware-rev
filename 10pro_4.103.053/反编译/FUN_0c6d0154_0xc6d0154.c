// FUN_0c6d0154 @ 0xc6d0154  (thumb)

void FUN_0c6d0154(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_8c;
  undefined2 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  uVar1 = FUN_0c6cf90c(param_2);
  uVar2 = FUN_0c6cf91c(param_2);
  uVar3 = FUN_0c6cf92c(param_2);
  uVar4 = FUN_0c6cf93c(param_2);
  FUN_0c6cfd08(param_2,param_3);
  FUN_0c6cf864(param_3,uVar1);
  FUN_0c6cf874(param_3,uVar2);
  FUN_0c6cf884(param_3,uVar3);
  FUN_0c6cf894(param_3,uVar4);
  iVar5 = func_0x0c596168(param_2,0x2cd871c4);
  if (iVar5 == 0) {
    FUN_0c6cf884(param_2,param_4);
    FUN_0c6cf894(param_2,param_4);
    goto LAB_0c6d025a;
  }
  uVar1 = func_0x0c597788(param_2);
  uVar2 = func_0x0c595fe0(param_2);
  func_0x0c5963e8(param_3,uVar1);
  func_0x0c597708(param_3,uVar2);
  FUN_0c6cf8dc(param_2,0);
  iVar5 = func_0x0c597210(param_2,0);
  if ((iVar5 != 0) && (iVar6 = func_0x0c596168(iVar5,0x2cd87834), iVar6 == 0)) {
    func_0x0c596cf0(iVar5,1);
  }
  if (*(int *)(param_2 + 0x44) == 0) {
    iVar5 = 0x100;
LAB_0c6d0200:
    puVar7 = (undefined2 *)func_0x0c5975d0(0xc);
  }
  else {
    iVar5 = (int)(short)((param_4 << 8) / *(int *)(param_2 + 0x44));
    if (iVar5 < 0) {
      iVar5 = 0;
      goto LAB_0c6d0200;
    }
    if (299 < iVar5) {
      iVar5 = 300;
    }
    puVar7 = (undefined2 *)func_0x0c5975d0(0xc);
  }
  if (puVar7 == (undefined2 *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd263c);
    func_0x0c597708(param_2,iVar5);
    func_0x0c596790(param_2,0xb2,0);
  }
  else {
    *(undefined4 *)(puVar7 + 2) = uVar2;
    *(int *)(puVar7 + 4) = iVar5;
    *puVar7 = 0xb2ff;
    func_0x0c595d30(&iStack_a0);
    uStack_6c = 200;
    uStack_80 = 0x1c05e5c1;
    uStack_9c = 0xc6cfc95;
    uStack_78 = 0;
    uStack_8c = 0xc6cfc81;
    uStack_74 = 0xcf000000;
    uStack_70 = 0x42c80000;
    iStack_a0 = param_2;
    puStack_84 = puVar7;
    func_0x0c597680(&iStack_a0);
  }
LAB_0c6d025a:
  func_0x0c5963f0(param_2,param_1);
  FUN_0c6cf8ec(param_2,1);
  if (iRam20108f18 == 0) {
    iRam20108f18 = func_0x0c596978(0xc6cfbdd);
  }
  (*(code *)0x1c02af05)(param_2,iRam20108f18);
  return;
}


