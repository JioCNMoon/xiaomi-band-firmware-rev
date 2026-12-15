// FUN_0c950c4c @ 0xc950c4c  (thumb)

int FUN_0c950c4c(int param_1,undefined1 param_2,uint param_3,uint param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bStack_5b;
  byte bStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  uVar4 = (uint)param_5;
  bStack_5b = 0;
  if (param_4 < uVar4) {
    FUN_0ca4ef40(3,0,0x2cce8d2c,0x2ce0d644,0x2cbd6c60,param_4,uVar4);
    iVar1 = -1;
  }
  else {
    iVar3 = 3;
    iVar1 = *(int *)(param_1 + 0x5c);
    uStack_58 = *(undefined4 *)(iVar1 + 0x58);
    uStack_54 = *(undefined2 *)(iVar1 + 0x54);
    uStack_52 = 0;
    puStack_50 = &uStack_59;
    uStack_4c = 1;
    uStack_3a = 1;
    uStack_34 = 1;
    pbStack_38 = &bStack_5b;
    uStack_59 = param_2;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar1);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8cec,0x2ce0d644,0x2cbd6c60,iVar1);
        return iVar1;
      }
      iVar1 = *(int *)(param_1 + 0x5c);
    }
    iVar1 = *(int *)(param_1 + 0x5c);
    uStack_58 = *(undefined4 *)(iVar1 + 0x58);
    uStack_54 = *(undefined2 *)(iVar1 + 0x54);
    iVar3 = 3;
    uVar2 = (1 << ((param_4 - uVar4) + 1 & 0xff)) - 1U & 0xffff;
    bStack_5b = (byte)((uVar2 & param_3) << uVar4) | bStack_5b & ~(byte)(uVar2 << uVar4);
    pbStack_38 = &bStack_5a;
    puStack_50 = &uStack_59;
    uStack_34 = 1;
    uStack_3a = 0x80;
    uStack_52 = 0x40;
    uStack_4c = 1;
    bStack_5a = bStack_5b;
    uStack_59 = param_2;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar1);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8d0c,0x2ce0d644,0x2cbd6c60,iVar1);
        return iVar1;
      }
      iVar1 = *(int *)(param_1 + 0x5c);
    }
  }
  return iVar1;
}


