// FUN_0c817ee0 @ 0xc817ee0  (thumb)

void FUN_0c817ee0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c817660();
  *(int *)(param_1 + 0xa0) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    func_0x0c597080(param_1 + 0xa8,0);
    iVar1 = param_1 + 0x23c;
    uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x40))();
    func_0x0c597080(param_1 + 0xdc,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x48))();
    func_0x0c597080(param_1 + 0xfc,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x4c))();
    func_0x0c596b90(param_1 + 0x11c,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x54))();
    func_0x0c596b90(param_1 + 0x13c,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 100))();
    func_0x0c596b90(param_1 + 0x15c,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x7c))();
    func_0x0c596b90(param_1 + 0x17c,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x78))();
    func_0x0c596b90(param_1 + 0x19c,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x38))();
    func_0x0c596b90(param_1 + 0x1bc,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x5c))();
    func_0x0c596b90(param_1 + 0x1dc,uVar2);
    func_0x0c596e18(iVar1,0,0x104);
    (**(code **)(*(int *)(param_1 + 0xa0) + 0x84))(iVar1,param_1 + 0x33c);
    iVar3 = param_1 + 0x340;
    func_0x0c597080(param_1 + 0x1fc,iVar1);
    func_0x0c596e18(iVar3,0,0x104);
    (**(code **)(*(int *)(param_1 + 0xa0) + 0x88))(iVar3,param_1 + 0x440);
    func_0x0c597080(param_1 + 0x21c,iVar3);
    *(undefined4 *)(param_1 + 0x464) = 0;
    *(undefined4 *)(param_1 + 0x468) = 0;
    *(undefined4 *)(param_1 + 0x46c) = 0;
    *(undefined4 *)(param_1 + 0x470) = 0;
    *(undefined4 *)(param_1 + 0x474) = 0;
    func_0x0c597080(param_1 + 0x444,param_1 + 0x464);
    FUN_0c817674(*(undefined4 *)(param_1 + 0xa0),&UNK_0c818275,param_1);
    *(undefined4 *)(param_1 + 0xc) = 0xc817771;
    *(undefined4 *)(param_1 + 0x18) = 0xc81778d;
    *(undefined4 *)(param_1 + 0x10) = 0xc8177b5;
    *(undefined4 *)(param_1 + 0x1c) = 0xc8177a1;
    *(undefined4 *)(param_1 + 0x28) = 0xc817e5d;
    *(undefined4 *)(param_1 + 0x2c) = 0xc817e1d;
    *(undefined4 *)(param_1 + 0x14) = 0xc8177c9;
    *(undefined4 *)(param_1 + 0x24) = 0xc817e99;
    *(undefined4 *)(param_1 + 0x30) = 0xc817df9;
    *(undefined4 *)(param_1 + 0x34) = 0xc817a8d;
    *(undefined4 *)(param_1 + 0x38) = 0xc817dd5;
    *(undefined4 *)(param_1 + 0x3c) = 0xc817db1;
    *(undefined4 *)(param_1 + 0x40) = 0xc8177f1;
    *(undefined **)(param_1 + 0x44) = &UNK_0c8181e9;
    *(undefined4 *)(param_1 + 100) = 0xc817d65;
    *(undefined4 *)(param_1 + 0x48) = 0xc817ab5;
    *(undefined4 *)(param_1 + 0x4c) = 0xc817af9;
    *(undefined4 *)(param_1 + 0x58) = 0xc81798d;
    *(undefined4 *)(param_1 + 0x68) = 0xc817d3d;
    *(undefined4 *)(param_1 + 0x50) = 0xc817a01;
    *(undefined4 *)(param_1 + 0x54) = 0xc8179ad;
    *(undefined **)(param_1 + 0x5c) = &UNK_0c8181b5;
    *(undefined4 *)(param_1 + 0x6c) = 0xc81797d;
    *(undefined4 *)(param_1 + 0x70) = 0xc81796d;
    *(undefined4 *)(param_1 + 0x74) = 0xc81795d;
    *(undefined4 *)(param_1 + 0x78) = 0xc817949;
    *(undefined4 *)(param_1 + 0x7c) = 0xc817935;
    *(undefined **)(param_1 + 0x60) = &UNK_0c81818d;
    *(undefined4 *)(param_1 + 0x80) = 0xc817921;
    *(undefined4 *)(param_1 + 0x84) = 0xc81790d;
    *(undefined4 *)(param_1 + 0x20) = 0xc8177dd;
    *(undefined4 *)(param_1 + 0x88) = 0xc8178f9;
    *(undefined4 *)(param_1 + 0x8c) = 0xc8178e5;
    *(undefined4 *)(param_1 + 0x90) = 0xc8178d1;
    *(undefined4 *)(param_1 + 0x94) = 0xc8178bd;
    *(undefined4 *)(param_1 + 0x98) = 0xc8178a9;
    *(undefined4 *)(param_1 + 0x9c) = 0xc817895;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4ef48,0x2ccc1534,0x2cdebc2c);
  return;
}


