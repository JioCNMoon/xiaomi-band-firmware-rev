// FUN_0c81d464 @ 0xc81d464  (thumb)

void FUN_0c81d464(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  uint uStack_24;
  
  piVar1 = (int *)func_0x0c596910(8);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2ccc1534,0x2cdec428);
    return;
  }
  *(int **)(param_1 + 0x44) = piVar1;
  iVar2 = FUN_0c818318();
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0c81e0f4();
    *(int *)(iVar2 + 4) = *piVar1;
    iVar2 = FUN_0c81e0f4();
    *(undefined1 *)(iVar2 + 0x20) = 0;
    FUN_0c89e70c(param_2,1);
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,0x2ccafab8);
    func_0x0c597290(uVar3,2,0,0);
    puVar4 = (undefined4 *)FUN_0c81e0f4();
    func_0x0c5974f0(param_2);
    uVar3 = FUN_0c89e6c8(param_2);
    FUN_0c909258();
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c5964d0(uVar3,uStack_24,0);
    func_0x0c596f60(uVar3,0,0);
    FUN_0c89e70c(uVar3,2);
    func_0x0c595d88(uVar3,4,0);
    uVar5 = func_0x0c596de8(param_2);
    uVar6 = func_0x0c596fa0(param_2);
    func_0x0c596248(uVar3,uVar5,uVar6);
    func_0x0c5964b8(uVar3,0x300);
    *puVar4 = uVar3;
    (**(code **)(*piVar1 + 0x6c))(*piVar1,&UNK_0c81d74d,param_2,piVar1);
    (**(code **)(*piVar1 + 0x70))(*piVar1,0xc81d44d,param_2,0);
    (**(code **)(*piVar1 + 0x74))(*piVar1,0xc81d435,param_2,0);
    (**(code **)(*piVar1 + 0x78))(*piVar1,0xc81d41d,param_2,0);
    (**(code **)(*piVar1 + 0x7c))(*piVar1,0xc81d401,param_2,0);
    (**(code **)(*piVar1 + 0x80))(*piVar1,0xc81d3e5,param_2,0);
    (**(code **)(*piVar1 + 0x84))(*piVar1,0xc81d3c9,param_2,0);
    (**(code **)(*piVar1 + 0x88))(*piVar1,0xc81d3ad,param_2,0);
    (**(code **)(*piVar1 + 0x8c))(*piVar1,0xc81d391,param_2,0);
    (**(code **)(*piVar1 + 0x90))(*piVar1,0xc81d375,param_2,0);
    (**(code **)(*piVar1 + 0x9c))(*piVar1,0xc81892d,param_2,0);
    iVar7 = *piVar1;
    pcVar8 = *(code **)(iVar7 + 0x94);
    iVar2 = FUN_0c81e0f4();
    uVar3 = (*pcVar8)(iVar7,0,param_2,0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    iVar7 = *piVar1;
    pcVar8 = *(code **)(iVar7 + 0x98);
    iVar2 = FUN_0c81e0f4();
    uVar3 = (*pcVar8)(iVar7,0,param_2,0);
    *(undefined4 *)(iVar2 + 0x28) = uVar3;
    *(undefined1 *)(piVar1 + 1) = 1;
    FUN_0c81e11c(*piVar1);
    *(undefined1 *)((int)piVar1 + 6) = 1;
    (**(code **)(*piVar1 + 0x5c))();
    iVar2 = FUN_0c81e0f4();
    *(undefined1 *)(iVar2 + 0x1a) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c81d62a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4ca74,0x2ccc1534,0x2cdec428);
  func_0x0c596b38(piVar1);
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}


