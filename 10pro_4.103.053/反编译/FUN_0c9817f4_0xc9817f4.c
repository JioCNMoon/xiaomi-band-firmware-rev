// FUN_0c9817f4 @ 0xc9817f4  (thumb)

int FUN_0c9817f4(int param_1,uint param_2)

{
  int iVar1;
  byte abStack_60 [4];
  undefined1 uStack_5c;
  byte bStack_5b;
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
  
  puStack_38 = abStack_60;
  iVar1 = *(int *)(param_1 + 0x38);
  uStack_5c = 0;
  puStack_50 = &uStack_5c;
  uStack_58 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  uStack_54 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  uStack_4c = 1;
  uStack_52 = 0x40;
  uStack_40 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  uStack_3c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  uStack_3a = 1;
  uStack_34 = 1;
  iVar1 = FUN_0c9810f0(param_1,&uStack_58,2);
  if (iVar1 < 0) {
    FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar1);
    return iVar1;
  }
  uStack_5c = 0;
  abStack_60[0] = abStack_60[0] & 0xfd | (byte)((param_2 & 1) << 1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 4);
  puStack_50 = &uStack_5c;
  uStack_58 = *(undefined4 *)(iVar1 + 8);
  uStack_54 = *(undefined2 *)(iVar1 + 4);
  uStack_4c = 2;
  uStack_52 = 0;
  bStack_5b = abStack_60[0];
  iVar1 = FUN_0c9810f0(param_1,&uStack_58,1);
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar1);
  return iVar1;
}


