// FUN_0c1b0e18 @ 0xc1b0e18  (thumb)

int FUN_0c1b0e18(code *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  
  iVar1 = (*param_1)(param_2,0,8,0x360);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xc4) = 8;
    iVar3 = iVar1 + 4;
    *(code **)(iVar1 + 0x78) = param_1;
    *(undefined4 *)(iVar1 + 0x7c) = param_2;
    *(int *)(iVar1 + 0x30) = iVar3;
    *(int *)(iVar1 + 0xd0) = iVar3;
    *(int *)(iVar1 + 0x118) = iVar3;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x78;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 100) = 0x820;
    *(undefined4 *)(iVar1 + 0x358) = 0x820;
    *(undefined2 *)(iVar1 + 10) = 0x100;
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0x350) = 0;
    *(undefined4 *)(iVar1 + 0x354) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined2 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined2 *)(iVar1 + 8) = 0x808;
    uStack_30 = FUN_0ca4fa14(0);
    uStack_24 = 0xc1b0e19;
    iStack_2c = iVar3;
    puStack_28 = (undefined1 *)&uStack_30;
    uVar2 = FUN_0c1b1420(&iStack_2c,0xc,uStack_30,1);
    *(undefined1 *)(iVar1 + 0xb8) = 3;
    *(undefined4 *)(iVar1 + 0x80) = 0x360;
    *(undefined4 *)(iVar1 + 0x84) = 0;
    *(undefined4 *)(iVar1 + 0xc0) = uVar2;
    *(undefined4 *)(iVar1 + 0xc5) = 0x19140008;
    *(undefined4 *)(iVar1 + 0xc9) = 0x19320000;
    *(undefined4 *)(iVar1 + 0xb0) = 0;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(undefined4 *)(iVar1 + 0x98) = 0;
    *(undefined4 *)(iVar1 + 0xf0) = 0;
    *(undefined4 *)(iVar1 + 0xf4) = 0;
    *(undefined4 *)(iVar1 + 0xfc) = 0;
    *(undefined4 *)(iVar1 + 0x100) = 0;
    *(undefined4 *)(iVar1 + 0x108) = 0;
    *(undefined4 *)(iVar1 + 0x10c) = 0;
    *(undefined4 *)(iVar1 + 0xdc) = 0;
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    *(undefined4 *)(iVar1 + 0xe8) = 0;
    *(undefined4 *)(iVar1 + 0xec) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined1 *)(iVar1 + 0xa8) = 0;
    *(undefined4 *)(iVar1 + 0x114) = 0;
    *(undefined4 *)(iVar1 + 0xd8) = 0;
    *(undefined4 *)(iVar1 + 0xf8) = 0;
    *(undefined4 *)(iVar1 + 0x104) = 0;
    *(undefined4 *)(iVar1 + 0xd4) = 0;
    *(undefined4 *)(iVar1 + 0xe4) = 0;
    *(undefined4 *)(iVar1 + 0x110) = 0;
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    *(undefined1 *)(iVar1 + 0xcd) = 0xd;
    func_0x0c596e18(iVar1 + 0x184,0,0x24);
    iVar1 = FUN_0c1a657c(iVar3,0xc1b0cbd,0);
    if (iVar1 == 0) {
      return iVar3;
    }
    FUN_0c1b0d94(iVar3);
  }
  return 0;
}


