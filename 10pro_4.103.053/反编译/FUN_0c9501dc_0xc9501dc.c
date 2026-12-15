// FUN_0c9501dc @ 0xc9501dc  (thumb)

undefined4 FUN_0c9501dc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  
  iVar2 = 3;
  iVar1 = *(int *)(param_1 + 0x5c);
  uStack_5a = 0;
  uStack_59 = 0x12;
  uStack_58 = *(undefined4 *)(iVar1 + 0x58);
  uStack_54 = *(undefined2 *)(iVar1 + 0x54);
  uStack_4c = 1;
  uStack_34 = 1;
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  puStack_50 = &uStack_59;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  puStack_38 = &uStack_5a;
  while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar1);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  iVar2 = 3;
  iVar1 = *(int *)(param_1 + 0x5c);
  uStack_5a = 1;
  uStack_59 = 0x12;
  uStack_58 = *(undefined4 *)(iVar1 + 0x58);
  uStack_54 = *(undefined2 *)(iVar1 + 0x54);
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  uStack_4c = 1;
  uStack_34 = 1;
  puStack_50 = &uStack_59;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  puStack_38 = &uStack_5a;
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
  return 0;
}


