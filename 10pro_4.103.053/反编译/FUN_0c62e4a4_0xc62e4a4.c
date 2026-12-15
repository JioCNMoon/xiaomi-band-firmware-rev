// FUN_0c62e4a4 @ 0xc62e4a4  (thumb)

int FUN_0c62e4a4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined2 *puStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  undefined4 uStack_170;
  undefined2 *puStack_16c;
  
  func_0x0c596e18(auStack_180,0,0x160);
  puVar2 = (undefined2 *)FUN_0ca57fd4(param_2 + 2);
  if (puVar2 == (undefined2 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4eee0,0x2cc4e0d8,0x2cdc7a70);
    iVar4 = -1;
  }
  else {
    func_0x0c595e30(puVar2 + 1,param_1,param_2);
    uStack_190 = 0;
    uStack_178 = 0x16;
    auStack_180[0] = 0x192117;
    *puVar2 = (short)param_2;
    uStack_170 = 0;
    uStack_194 = 0;
    puStack_18c = puVar2;
    puStack_16c = puVar2;
    uVar3 = FUN_0c62dd38(auStack_180,&uStack_194);
    uVar1 = uStack_194;
    uStack_188 = 0;
    uStack_184 = 0;
    uVar3 = FUN_0c379e40(&uStack_188,8,uStack_194,uVar3);
    iVar4 = FUN_0c37a100(0x2cc4ee34,0,uVar3,0);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2cc4ee44,0x2cc4e0d8,0x2cdc7ab8,iVar4);
    }
    FUN_0c379e18(uVar3);
    FUN_0ca57f88(puVar2);
    FUN_0ca57f88(uVar1);
  }
  return iVar4;
}


