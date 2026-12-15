// FUN_0c6d384c @ 0xc6d384c  (thumb)

void FUN_0c6d384c(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined2 uVar4;
  code *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  
  uVar1 = FUN_0c6d1878();
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  *(undefined2 *)(param_1 + 0x228) = 0;
  FUN_0c6d188c(uVar1,&UNK_0c6d3abd,param_1);
  iVar6 = *(int *)(param_1 + 0x40);
  pcVar2 = (char *)(**(code **)(iVar6 + 0x50))(iVar6);
  if (pcVar2 == (char *)0x0) {
    uVar1 = (**(code **)(iVar6 + 0x4c))(iVar6);
    func_0x0c596b90(param_1 + 0x44,uVar1);
    func_0x0c596b70(param_1 + 100,param_1 + 0x128,param_1 + 0x168,0x40,0x2ccef414);
    func_0x0c596b70(param_1 + 0x84,param_1 + 0x1a8,param_1 + 0x1e8,0x40,0x2ccef414);
    *(undefined2 *)(param_1 + 0x124) = 0;
    uVar4 = 0;
  }
  else {
    pcVar8 = pcVar2;
    if (*pcVar2 == '\0') {
      pcVar8 = (char *)0x2ccef414;
    }
    if (pcVar2[0x40] == '\0') {
      pcVar7 = (char *)0x2ccef414;
    }
    else {
      pcVar7 = pcVar2 + 0x40;
    }
    uVar1 = (**(code **)(iVar6 + 0x4c))(iVar6);
    func_0x0c596b90(param_1 + 0x44,uVar1);
    func_0x0c596b70(param_1 + 100,param_1 + 0x128,param_1 + 0x168,0x40,pcVar8);
    func_0x0c596b70(param_1 + 0x84,param_1 + 0x1a8,param_1 + 0x1e8,0x40,pcVar7);
    *(undefined2 *)(param_1 + 0x124) = *(undefined2 *)(pcVar2 + 0x80);
    uVar4 = *(undefined2 *)(pcVar2 + 0x82);
  }
  *(undefined2 *)(param_1 + 0x126) = uVar4;
  func_0x0c597080(param_1 + 0xa4,param_1 + 0x124);
  iVar3 = FUN_0c8fff2c();
  if (iVar3 == 2) {
    pcVar5 = *(code **)(iVar6 + 0x60);
  }
  else {
    pcVar5 = *(code **)(iVar6 + 0x5c);
  }
  uVar1 = (*pcVar5)(iVar6);
  func_0x0c596b90(param_1 + 0xc4,uVar1);
  uVar1 = (**(code **)(iVar6 + 0x48))(iVar6);
  func_0x0c596b90(param_1 + 0xe4,uVar1);
  uVar1 = (**(code **)(iVar6 + 0x2c))(iVar6,0);
  func_0x0c596b90(param_1 + 0x104,uVar1);
  *(undefined4 *)(param_1 + 0xc) = 0xc6d39f1;
  *(undefined4 *)(param_1 + 0x10) = 0xc6d370d;
  *(undefined4 *)(param_1 + 0x14) = 0xc6d372d;
  *(undefined **)(param_1 + 0x18) = &UNK_0c6d3a21;
  *(undefined4 *)(param_1 + 0x1c) = 0xc6d374d;
  *(undefined4 *)(param_1 + 0x28) = 0xc6d3801;
  *(undefined4 *)(param_1 + 0x2c) = 0xc6d37f1;
  *(undefined4 *)(param_1 + 0x24) = 0xc6d3811;
  *(undefined4 *)(param_1 + 0x30) = 0xc6d37e1;
  *(undefined4 *)(param_1 + 0x34) = 0xc6d37d1;
  *(undefined4 *)(param_1 + 0x38) = 0xc6d37c1;
  *(undefined4 *)(param_1 + 0x3c) = 0xc6d37ad;
  *(undefined4 *)(param_1 + 0x20) = 0xc6d3821;
                    /* WARNING: Could not recover jumptable at 0x0c6d3964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x40) + 0x88))();
  return;
}


