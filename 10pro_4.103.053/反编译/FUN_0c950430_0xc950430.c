// FUN_0c950430 @ 0xc950430  (thumb)

uint FUN_0c950430(int param_1,undefined1 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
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
  
  bStack_5a = 0;
  if (param_3 < param_4) {
    FUN_0ca4ef40(3,0,0x2cce8cb8,0x2ce0d670,0x2cbd6c60,param_3,param_4);
    return 0xff;
  }
  iVar2 = *(int *)(param_1 + 0x5c);
  uStack_4c = 1;
  uStack_3a = 1;
  uStack_34 = 1;
  iVar3 = 3;
  uStack_58 = *(undefined4 *)(iVar2 + 0x58);
  pbStack_38 = &bStack_5a;
  uStack_54 = *(undefined2 *)(iVar2 + 0x54);
  puStack_50 = &uStack_59;
  uStack_52 = 0;
  uStack_59 = param_2;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while( true ) {
    uVar1 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2);
    if (-1 < (int)uVar1) {
      return (1 << ((param_3 - param_4) + 1 & 0xff)) - 1U & (int)(uint)bStack_5a >> (param_4 & 0xff)
             & 0xff;
    }
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,uVar1);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    iVar2 = *(int *)(param_1 + 0x5c);
  }
  FUN_0ca4ef40(3,0,0x2cce8c88,0x2ce0d670,0x2cbd6c60,uVar1);
  return uVar1 & 0xff;
}


