//  @ 0xc2ce31c  (thumb)

void FUN_0c2ce31c(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  int iVar7;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  uint auStack_1e8 [4];
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined2 auStack_1bc [2];
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 auStack_170 [2];
  undefined1 auStack_168 [328];
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e0ebb);
  func_0x0c4349c0(auStack_170,0,0x150);
  func_0x0c4349c0(auStack_1bc,0,0x4c);
  func_0x0c4349c0(&uStack_1f8,0,0x3c);
  uVar1 = *param_1;
  uStack_1f4 = param_1[6];
  uStack_1ec = CONCAT22(uStack_1ec._2_2_,(short)param_1[7]);
  uStack_1f0 = param_1[8];
  uStack_1f8 = CONCAT31(uStack_1f8._1_3_,1);
  func_0x0c4349f0(auStack_1e8,param_1 + 1,param_1[7] << 2);
  uStack_1d0 = param_1[9];
  uStack_1cc = param_1[10];
  uStack_1c8 = param_1[0xb];
  uStack_1c4 = param_1[0xc];
  uStack_1d4 = CONCAT31(uStack_1d4._1_3_,1);
  func_0x0c4349f0(&uStack_1c0,param_1 + 0xd,3);
  func_0x0c06b0e8(6,0x2c6ddaf1,0x2c6526b4,0x2c6e0ebb,uVar1);
  func_0x0c06b0e8(6,0x2c6ddb15,0x2c6526b4,0x2c6e0ebb,uStack_1f8 & 0xff);
  func_0x0c06b0e8(6,0x2c6ddb3d,0x2c6526b4,0x2c6e0ebb,uStack_1f4);
  func_0x0c06b0e8(6,0x2c6ddb69,0x2c6526b4,0x2c6e0ebb,uStack_1f0);
  puVar5 = &uStack_1ec;
  for (iVar3 = 0; iVar3 < (int)(uStack_1ec & 0xffff); iVar3 = iVar3 + 1) {
    puVar5 = puVar5 + 1;
    func_0x0c06b0e8(6,0x2c6ddb98,0x2c6526b4,0x2c6e0ebb,iVar3,*puVar5);
  }
  func_0x0c06b0e8(6,0x2c6ddbca,0x2c6526b4,0x2c6e0ebb,uStack_1d4 & 0xff);
  func_0x0c06b0e8(6,0x2c6ddbf1,0x2c6526b4,0x2c6e0ebb,uStack_1d0);
  func_0x0c06b0e8(6,0x2c6ddc1c,0x2c6526b4,0x2c6e0ebb,uStack_1cc);
  func_0x0c06b0e8(6,0x2c6ddc4a,0x2c6526b4,0x2c6e0ebb,uStack_1c8);
  func_0x0c06b0e8(6,0x2c6ddc71,0x2c6526b4,0x2c6e0ebb,uStack_1c4);
  pbVar6 = (byte *)((int)&uStack_1c4 + 3);
  iVar3 = 0;
  do {
    pbVar6 = pbVar6 + 1;
    uVar2 = (uint)*pbVar6;
    iVar4 = iVar3 + 1;
    iVar7 = iVar3;
    func_0x0c06b0e8(6,0x2c6ddc99,0x2c6526b4,0x2c6e0ebb,iVar3,uVar2);
    iVar3 = iVar4;
  } while (iVar4 != 3);
  uStack_1b4 = uStack_1f8;
  uStack_1b0 = uStack_1f4;
  uStack_1ac = uStack_1f0;
  uStack_1a8 = uStack_1ec;
  uStack_1a4 = auStack_1e8[0];
  uStack_1a0 = auStack_1e8[1];
  uStack_19c = auStack_1e8[2];
  uStack_198 = auStack_1e8[3];
  uStack_194 = uStack_1d8;
  uStack_190 = uStack_1d4;
  uStack_18c = uStack_1d0;
  uStack_188 = uStack_1cc;
  uStack_184 = uStack_1c8;
  uStack_180 = uStack_1c4;
  uStack_17c = uStack_1c0;
  auStack_170[0] = 0x71205;
  auStack_1bc[0] = 0x10;
  uStack_1b8 = uVar1;
  func_0x0c4349f0(auStack_168,auStack_1bc,0x4c);
  func_0x0c44f53e(auStack_170);
  func_0x0c070790(param_1);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e0ebb,iVar7,uVar2);
  return;
}


