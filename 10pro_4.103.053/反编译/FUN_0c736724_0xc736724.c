// FUN_0c736724 @ 0xc736724  (thumb)

undefined4 * FUN_0c736724(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uStack_b4;
  undefined1 *puStack_b0;
  undefined1 *puStack_ac;
  undefined1 auStack_a8 [44];
  undefined1 uStack_7c;
  byte bStack_7b;
  uint uStack_74;
  int iStack_70;
  uint uStack_48;
  int iStack_44;
  
  puVar1 = (undefined4 *)func_0x0c596910(0x540);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc8513c,0x2cc87ddc,0x2cdd8c6c);
  }
  else {
    puVar1[0x27] = param_1;
    puVar1[0x28] = param_2;
    iVar2 = FUN_0c732614();
    puVar1[0x29] = iVar2;
    if (iVar2 != 0) {
      FUN_0c732628(iVar2,0xc735e69,puVar1);
    }
    *puVar1 = 0xc736275;
    puVar1[1] = 0xc736265;
    puVar1[2] = 0xc736255;
    puVar1[3] = 0xc736245;
    puVar1[4] = 0xc736219;
    puVar1[5] = 0xc7361ed;
    puVar1[6] = 0xc7361c5;
    puVar1[7] = 0xc73619d;
    puVar1[8] = 0xc73618d;
    puVar1[9] = 0xc73617d;
    puVar1[10] = 0xc73616d;
    puVar1[0xb] = 0xc736159;
    puVar1[0xc] = 0xc7360bd;
    puVar1[0xd] = 0xc736099;
    puVar1[0x10] = 0xc73603d;
    puVar1[0x11] = 0xc73602d;
    puVar1[0xe] = 0xc736085;
    puVar1[0xf] = 0xc736071;
    uVar3 = FUN_0c8f3094();
    func_0x0c596b90(puVar1 + 0x2c,uVar3);
    uVar3 = FUN_0c8f3078();
    func_0x0c596b90(puVar1 + 0x34,uVar3);
    uVar3 = FUN_0c8f69e0();
    func_0x0c596b90(puVar1 + 0x3c,uVar3);
    uVar3 = FUN_0c8f6db8();
    func_0x0c596b90(puVar1 + 0x44,uVar3);
    iVar2 = FUN_0c54c764(0x2cbcd724,0);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0c54c764(0x2cbcd710,0);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
    }
    func_0x0c596b90(puVar1 + 0x4c,iVar2);
    uVar3 = FUN_0c8f6fe8();
    func_0x0c596b90(puVar1 + 0x54,uVar3);
    uVar3 = FUN_0c8f71c0();
    func_0x0c596b90(puVar1 + 0x5c,uVar3);
    func_0x0c596e18(&uStack_7c,0,0x5c);
    FUN_0c8f7190(&uStack_7c);
    func_0x0c596b90(puVar1 + 100,uStack_74 | iStack_70 << 8);
    func_0x0c596e18(&uStack_7c,0,0x5c);
    FUN_0c8f7190(&uStack_7c);
    func_0x0c596b90(puVar1 + 0x6c,uStack_48 | iStack_44 << 8);
    func_0x0c596e18(&uStack_7c,0,0x5c);
    FUN_0c8f7190(&uStack_7c);
    func_0x0c596b90(puVar1 + 0x74,uStack_7c);
    func_0x0c596e18(&uStack_7c,0,0x5c);
    FUN_0c8f7190(&uStack_7c);
    func_0x0c596b90(puVar1 + 0x7c,bStack_7b);
    func_0x0c596e18(auStack_a8,0,0x2c);
    func_0x0c596e18(&uStack_7c,0,0x2c);
    uStack_b4 = 0;
    puStack_b0 = auStack_a8;
    puStack_ac = &uStack_7c;
    FUN_0c8f30b4(&uStack_b4);
    func_0x0c596b90(puVar1 + 0x84,uStack_b4 & 0xff);
    uVar3 = FUN_0c8f3104();
    func_0x0c596b90(puVar1 + 0x8c,uVar3);
    uVar3 = FUN_0c8f3068();
    func_0x0c596b90(puVar1 + 0x94,uVar3);
    uVar3 = FUN_0c54c948(0x2cc84ed8,0);
    func_0x0c596b90(puVar1 + 0x9c,uVar3);
    FUN_0c54cb34(0x2cc84f50,puVar1 + 0xcc,0xff);
    func_0x0c597080(puVar1 + 0xa4,puVar1 + 0xcc);
    FUN_0c54cb34(0x2cc84f78,(int)puVar1 + 0x42f,0xff);
    func_0x0c597080(puVar1 + 0xac,(int)puVar1 + 0x42f);
    func_0x0c596e18(&uStack_7c,0,0x5c);
    FUN_0c8f7190(&uStack_7c);
    uVar4 = (uint)bStack_7b;
    *(uint *)((int)puVar1 + 0x532) =
         ((int)uVar4 >> 4 | ((int)uVar4 >> 5) << 8 | ((int)uVar4 >> 6) << 0x10) & 0x1010101U |
         ((int)uVar4 >> 7) << 0x18;
    *(uint *)((int)puVar1 + 0x52e) =
         (uVar4 | ((int)uVar4 >> 1) << 8 | ((int)uVar4 >> 2) << 0x10 | ((int)uVar4 >> 3) << 0x18) &
         0x1010101;
    func_0x0c597080(puVar1 + 0xb4,(int)puVar1 + 0x52e);
    uVar3 = FUN_0c54c948(0x2cc84f10,0);
    puVar1[0x14e] = uVar3;
    uVar3 = FUN_0c54c948(0x2cc84f2c,0);
    puVar1[0x14f] = uVar3;
    func_0x0c597080(puVar1 + 0xbc,puVar1 + 0x14e);
    uVar3 = FUN_0c736284();
    func_0x0c597080(puVar1 + 0xc4,uVar3);
    puVar1[0x12] = 0xc7364d9;
    puVar1[0x13] = 0xc73601d;
    puVar1[0x16] = 0xc735fe9;
    puVar1[0x14] = 0xc73600d;
    puVar1[0x17] = 0xc735fd5;
    puVar1[0x18] = 0xc735fc1;
    puVar1[0x19] = 0xc735fad;
    puVar1[0x1a] = 0xc735f99;
    puVar1[0x1b] = 0xc735f85;
    puVar1[0x1c] = 0xc735f71;
    puVar1[0x1d] = 0xc735f5d;
    puVar1[0x1e] = 0xc735f49;
    puVar1[0x1f] = 0xc735f35;
    puVar1[0x20] = 0xc735f21;
    puVar1[0x21] = 0xc735f0d;
    puVar1[0x22] = 0xc735ef9;
    puVar1[0x23] = 0xc735ee5;
    puVar1[0x24] = 0xc735ed1;
    puVar1[0x15] = 0xc735ffd;
    puVar1[0x25] = 0xc735ebd;
    puVar1[0x26] = 0xc735ea9;
    if (param_2 != 0) {
      uVar3 = FUN_0c8f7330(5,0xc735e31,puVar1,0);
      puVar1[0x2a] = uVar3;
      uVar3 = FUN_0c8f7330(9,0xc735e31,puVar1,0);
      puVar1[0x2b] = uVar3;
    }
    iVar2 = puVar1[0x29];
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x1c))(iVar2,3);
    }
  }
  return puVar1;
}


