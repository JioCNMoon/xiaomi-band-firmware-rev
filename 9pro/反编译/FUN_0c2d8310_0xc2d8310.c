//  @ 0xc2d8310  (thumb)

void FUN_0c2d8310(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar2 = FUN_0c2d81d0((int)param_1 + 2);
  func_0x0c06b0e8(6,0x2c6e2d1f,0x2c68b4ac,0x2c6e4d3a,uVar2);
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x43 | 0x8c;
  iVar3 = FUN_0c2d5ec6(param_1);
  if (iVar3 == 0) {
    func_0x0c2dfa10(param_1,3);
  }
  else {
    puVar4 = (undefined4 *)func_0x0c07112c(0x40);
    uVar2 = param_1[1];
    uVar5 = param_1[2];
    uVar6 = param_1[3];
    puVar4[2] = *param_1;
    puVar4[3] = uVar2;
    puVar4[4] = uVar5;
    puVar4[5] = uVar6;
    uVar2 = param_1[5];
    uVar5 = param_1[6];
    uVar6 = param_1[7];
    puVar4[6] = param_1[4];
    puVar4[7] = uVar2;
    puVar4[8] = uVar5;
    puVar4[9] = uVar6;
    uVar2 = param_1[9];
    uVar5 = param_1[10];
    uVar6 = param_1[0xb];
    puVar4[10] = param_1[8];
    puVar4[0xb] = uVar2;
    puVar4[0xc] = uVar5;
    puVar4[0xd] = uVar6;
    puVar1 = puRam200c8d88;
    uVar2 = param_1[0xd];
    puVar4[0xe] = param_1[0xc];
    puVar4[0xf] = uVar2;
    *puVar4 = 0x200c8d84;
    puVar4[1] = puVar1;
    *puRam200c8d88 = puVar4;
    uVar2 = 3000;
    puRam200c8d88 = puVar4;
    func_0x0c099a74(0x200c8f40,&UNK_0c35829d,3000,0,3000,0);
    func_0x0c06b0e8(6,0x2c6e2d43,0x2c68b4ac,0x2c6e4d3a);
  }
  func_0x0c06b0e8(6,0x2c6e2d65,0x2c68b4ac,0x2c6e4d0d,uVar2);
  return;
}


