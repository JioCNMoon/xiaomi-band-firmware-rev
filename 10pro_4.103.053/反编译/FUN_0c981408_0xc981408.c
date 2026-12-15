// FUN_0c981408 @ 0xc981408  (thumb)

int FUN_0c981408(int param_1,undefined1 *param_2)

{
  int iVar1;
  byte bStack_55;
  undefined1 uStack_54;
  byte bStack_53;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  byte *pbStack_30;
  undefined4 uStack_2c;
  
  uStack_54 = *param_2;
  iVar1 = *(int *)(param_1 + 0x38);
  uStack_50 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  pbStack_30 = &bStack_55;
  uStack_4c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  uStack_44 = 1;
  uStack_4a = 0x40;
  uStack_38 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  uStack_34 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  uStack_32 = 1;
  uStack_2c = 1;
  puStack_48 = &uStack_54;
  iVar1 = FUN_0c9810f0(param_1,&uStack_50,2);
  if (-1 < iVar1) {
    uStack_54 = *param_2;
    bStack_55 = bStack_55 & ~param_2[2] | param_2[2] & param_2[1];
    iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 4);
    uStack_50 = *(undefined4 *)(iVar1 + 8);
    uStack_4c = *(undefined2 *)(iVar1 + 4);
    uStack_44 = 2;
    uStack_4a = 0;
    bStack_53 = bStack_55;
    puStack_48 = &uStack_54;
    iVar1 = FUN_0c9810f0(param_1,&uStack_50,1);
    if (iVar1 < 0) {
      FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar1);
    }
    else {
      iVar1 = 0;
    }
    return iVar1;
  }
  FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar1);
  return iVar1;
}


