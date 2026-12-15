// FUN_0c62e32c @ 0xc62e32c  (thumb)

int FUN_0c62e32c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  
  uStack_184 = 0;
  func_0x0c596e18(auStack_178,0,0x160);
  auStack_178[0] = 0x191e17;
  uStack_164 = uStack_184;
  uStack_170 = 0x16;
  uStack_18c = 0;
  uStack_188 = param_2;
  uStack_168 = param_2;
  uVar2 = FUN_0c62dd38(auStack_178,&uStack_18c);
  uVar1 = uStack_18c;
  uStack_180 = 0;
  uStack_17c = 0;
  uVar2 = FUN_0c379e40(&uStack_180,8,uStack_18c,uVar2);
  iVar3 = FUN_0c37a100(0x2cc4ee34,0,uVar2,0);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cc4ee44,0x2cc4e0d8,0x2cdc7ab8,iVar3);
  }
  FUN_0c379e18(uVar2);
  FUN_0ca57f88(uVar1);
  return iVar3;
}


