// FUN_0c62e40a @ 0xc62e40a  (thumb)

int FUN_0c62e40a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined4 uStack_168;
  undefined2 uStack_164;
  undefined4 *puStack_160;
  
  uStack_188 = param_4;
  func_0x0c596e18(auStack_178,0,0x160);
  auStack_178[0] = 0x192617;
  uStack_170 = 0x1a;
  uStack_164 = 1;
  uStack_184 = 0;
  uStack_168 = param_1;
  puStack_160 = &uStack_188;
  uVar2 = FUN_0c62dd38(auStack_178,&uStack_184);
  uVar1 = uStack_184;
  uStack_180 = 0;
  uStack_17c = 0;
  uVar2 = FUN_0c379e40(&uStack_180,8,uStack_184,uVar2);
  iVar3 = FUN_0c37a100(0x2cc4ee34,0,uVar2,0);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cc4ee44,0x2cc4e0d8,0x2cdc7ab8,iVar3);
  }
  FUN_0c379e18(uVar2);
  FUN_0ca57f88(uVar1);
  return iVar3;
}


