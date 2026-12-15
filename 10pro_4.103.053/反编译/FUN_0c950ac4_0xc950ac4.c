// FUN_0c950ac4 @ 0xc950ac4  (thumb)

void FUN_0c950ac4(int param_1,undefined1 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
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
  
  bStack_5b = 0;
  if (param_4 < 4) {
    iVar3 = 3;
    iVar2 = *(int *)(param_1 + 0x5c);
    uStack_58 = *(undefined4 *)(iVar2 + 0x58);
    uStack_54 = *(undefined2 *)(iVar2 + 0x54);
    uStack_52 = 0;
    puStack_50 = &uStack_59;
    pbStack_38 = &bStack_5b;
    uStack_4c = 1;
    uStack_3a = 1;
    uStack_34 = 1;
    uStack_59 = param_2;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8cec,0x2ce0d644,0x2cbd6c60,iVar2);
        return;
      }
      iVar2 = *(int *)(param_1 + 0x5c);
    }
    iVar2 = *(int *)(param_1 + 0x5c);
    uStack_58 = *(undefined4 *)(iVar2 + 0x58);
    uStack_54 = *(undefined2 *)(iVar2 + 0x54);
    bVar1 = (byte)(((1 << (4 - param_4 & 0xff)) - 1U & 0xffff) << (param_4 & 0xff));
    uStack_3a = 0x80;
    iVar3 = 3;
    bStack_5b = bVar1 & (byte)(param_3 << (param_4 & 0xff)) | bStack_5b & ~bVar1;
    puStack_50 = &uStack_59;
    pbStack_38 = &bStack_5a;
    uStack_34 = 1;
    uStack_4c = 1;
    uStack_52 = 0x40;
    bStack_5a = bStack_5b;
    uStack_59 = param_2;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar2);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8d0c,0x2ce0d644,0x2cbd6c60,iVar2);
        return;
      }
      iVar2 = *(int *)(param_1 + 0x5c);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cce8d2c,0x2ce0d644,0x2cbd6c60,3,param_4);
  }
  return;
}


