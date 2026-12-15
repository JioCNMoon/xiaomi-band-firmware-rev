// FUN_0c950514 @ 0xc950514  (thumb)

undefined4 FUN_0c950514(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  byte bStack_5b;
  byte abStack_5a [2];
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  abStack_5a[1] = 0x4d;
  uStack_58 = *(undefined4 *)(iVar1 + 0x58);
  pbStack_38 = &bStack_5b;
  uStack_54 = *(undefined2 *)(iVar1 + 0x54);
  iVar2 = 3;
  uStack_4c = 1;
  bStack_5b = 0;
  uStack_52 = 0;
  uStack_3a = 1;
  uStack_34 = 1;
  pbStack_50 = abStack_5a + 1;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while( true ) {
    iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2);
    if (-1 < iVar1) {
      bStack_5b = bStack_5b & 0xf0 | param_2 & 0xf;
      iVar2 = 3;
      iVar1 = *(int *)(param_1 + 0x5c);
      abStack_5a[1] = 0x4d;
      uStack_58 = *(undefined4 *)(iVar1 + 0x58);
      pbStack_38 = abStack_5a;
      uStack_54 = *(undefined2 *)(iVar1 + 0x54);
      uStack_52 = 0x40;
      uStack_3a = 0x80;
      uStack_4c = 1;
      uStack_34 = 1;
      abStack_5a[0] = bStack_5b;
      pbStack_50 = abStack_5a + 1;
      uStack_40 = uStack_58;
      uStack_3c = uStack_54;
      while( true ) {
        iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2);
        if (-1 < iVar1) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar1);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) break;
        iVar1 = *(int *)(param_1 + 0x5c);
      }
      FUN_0ca4ef40(3,0,0x2cce8d0c,0x2ce0d644,0x2cbd6c60,iVar1);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar1);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  FUN_0ca4ef40(3,0,0x2cce8cec,0x2ce0d644,0x2cbd6c60,iVar1);
  return 0;
}


