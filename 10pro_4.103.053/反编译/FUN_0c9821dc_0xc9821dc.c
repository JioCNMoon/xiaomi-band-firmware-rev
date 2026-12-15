// FUN_0c9821dc @ 0xc9821dc  (thumb)

int FUN_0c9821dc(int param_1)

{
  int iVar1;
  byte abStack_60 [4];
  ushort auStack_5c [2];
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  ushort *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  auStack_5c[0] = 0x6580;
  iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 4);
  uStack_58 = *(undefined4 *)(iVar1 + 8);
  uStack_54 = *(undefined2 *)(iVar1 + 4);
  uStack_52 = 0;
  uStack_4c = 2;
  puStack_50 = auStack_5c;
  iVar1 = FUN_0c9810f0(param_1,&uStack_58,1);
  if (-1 < iVar1) {
    FUN_0ca545cc(15000);
    iVar1 = *(int *)(param_1 + 0x38);
    auStack_5c[0] = CONCAT11(auStack_5c[0]._1_1_,0x6d);
    uStack_58 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
    uStack_54 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
    uStack_4c = 1;
    uStack_52 = 0x40;
    uStack_40 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
    uStack_3c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
    uStack_3a = 1;
    pbStack_38 = abStack_60;
    uStack_34 = 1;
    puStack_50 = auStack_5c;
    iVar1 = FUN_0c9810f0(param_1,&uStack_58,2);
    if (iVar1 < 0) {
LAB_0c9823b4:
      FUN_0c983d6c(0x2ce0f48c,0x2cceed98);
      return iVar1;
    }
    auStack_5c[0] = CONCAT11(abStack_60[0],0x6d) & 0xe0ff | 0xa00;
    iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 4);
    uStack_58 = *(undefined4 *)(iVar1 + 8);
    uStack_54 = *(undefined2 *)(iVar1 + 4);
    uStack_52 = 0;
    uStack_4c = 2;
    abStack_60[0] = abStack_60[0] & 0xe0 | 10;
    puStack_50 = auStack_5c;
    iVar1 = FUN_0c9810f0(param_1,&uStack_58,1);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x38);
      auStack_5c[0] = CONCAT11(auStack_5c[0]._1_1_,0x6c);
      uStack_58 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
      uStack_54 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
      uStack_4c = 1;
      uStack_52 = 0x40;
      uStack_40 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
      uStack_3c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
      uStack_3a = 1;
      pbStack_38 = abStack_60;
      uStack_34 = 1;
      puStack_50 = auStack_5c;
      iVar1 = FUN_0c9810f0(param_1,&uStack_58,2);
      if (iVar1 < 0) goto LAB_0c9823b4;
      auStack_5c[0] = CONCAT11(abStack_60[0],0x6c) | 0x400;
      iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 4);
      uStack_58 = *(undefined4 *)(iVar1 + 8);
      uStack_54 = *(undefined2 *)(iVar1 + 4);
      uStack_52 = 0;
      uStack_4c = 2;
      abStack_60[0] = abStack_60[0] | 4;
      puStack_50 = auStack_5c;
      iVar1 = FUN_0c9810f0(param_1,&uStack_58,1);
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0x38);
        auStack_5c[0] = auStack_5c[0] & 0xff00;
        uStack_58 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
        uStack_54 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
        uStack_4c = 1;
        uStack_52 = 0x40;
        uStack_40 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
        pbStack_38 = abStack_60;
        uStack_3c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
        uStack_3a = 1;
        uStack_34 = 1;
        puStack_50 = auStack_5c;
        iVar1 = FUN_0c9810f0(param_1,&uStack_58,2);
        if (iVar1 < 0) goto LAB_0c9823b4;
        auStack_5c[0] = (abStack_60[0] & 0xfd) << 8;
        iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 4);
        uStack_58 = *(undefined4 *)(iVar1 + 8);
        uStack_54 = *(undefined2 *)(iVar1 + 4);
        uStack_52 = 0;
        uStack_4c = 2;
        abStack_60[0] = abStack_60[0] & 0xfd;
        puStack_50 = auStack_5c;
        iVar1 = FUN_0c9810f0(param_1,&uStack_58,1);
        if (-1 < iVar1) {
          return iVar1;
        }
      }
    }
  }
  FUN_0c983d6c(0x2ce0f48c,0x2ccef65c);
  return iVar1;
}


