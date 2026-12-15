// FUN_0c950664 @ 0xc950664  (thumb)

void FUN_0c950664(int param_1,undefined4 param_2,int param_3,uint param_4)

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
  
  iVar3 = 3;
  iVar2 = *(int *)(param_1 + 0x5c);
  uStack_59 = (undefined1)param_2;
  uStack_58 = *(undefined4 *)(iVar2 + 0x58);
  uStack_54 = *(undefined2 *)(iVar2 + 0x54);
  pbStack_38 = &bStack_5b;
  puStack_50 = &uStack_59;
  uStack_4c = 1;
  bStack_5b = 0;
  uStack_52 = 0;
  uStack_3a = 1;
  uStack_34 = 1;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while( true ) {
    iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x5c);
      uStack_59 = (undefined1)param_2;
      uStack_58 = *(undefined4 *)(iVar2 + 0x58);
      puStack_50 = &uStack_59;
      uStack_54 = *(undefined2 *)(iVar2 + 0x54);
      bVar1 = (byte)(((1 << (8 - param_4 & 0xff)) - 1U & 0xffff) << (param_4 & 0xff));
      iVar3 = 3;
      bStack_5b = bVar1 & (byte)(param_3 << (param_4 & 0xff)) | bStack_5b & ~bVar1;
      pbStack_38 = &bStack_5a;
      uStack_34 = 1;
      uStack_52 = 0x40;
      uStack_3a = 0x80;
      uStack_4c = 1;
      bStack_5a = bStack_5b;
      uStack_40 = uStack_58;
      uStack_3c = uStack_54;
      while( true ) {
        iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2);
        if (-1 < iVar2) {
          return;
        }
        FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar2,param_2,param_3);
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
        iVar2 = *(int *)(param_1 + 0x5c);
      }
      FUN_0ca4ef40(3,0,0x2cce8d0c,0x2ce0d644,0x2cbd6c60,iVar2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2,param_2,param_3);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    iVar2 = *(int *)(param_1 + 0x5c);
  }
  FUN_0ca4ef40(3,0,0x2cce8cec,0x2ce0d644,0x2cbd6c60,iVar2,param_2,param_3);
  return;
}


