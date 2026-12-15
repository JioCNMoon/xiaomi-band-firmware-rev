// FUN_0c9818c4 @ 0xc9818c4  (thumb)

int FUN_0c9818c4(int param_1,int param_2)

{
  int iVar1;
  byte bStack_5e;
  byte abStack_5d [5];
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
  
  iVar1 = *(int *)(param_1 + 0x38);
  abStack_5d[1] = 0xf1;
  uStack_58 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  uStack_54 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  uStack_52 = 0x40;
  pbStack_50 = abStack_5d + 1;
  uStack_4c = 1;
  pbStack_38 = &bStack_5e;
  uStack_40 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  uStack_3c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  uStack_3a = 1;
  uStack_34 = 1;
  iVar1 = FUN_0c9810f0(param_1,&uStack_58,2);
  if (-1 < iVar1) {
    if (param_2 != 0) {
      if ((bStack_5e & 4) == 0) {
        param_2 = 0xc0;
      }
      else {
        param_2 = 0x80;
      }
    }
    iVar1 = *(int *)(param_1 + 0x38);
    abStack_5d[1] = 0x6a;
    pbStack_38 = abStack_5d;
    uStack_58 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
    uStack_54 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
    uStack_52 = 0x40;
    pbStack_50 = abStack_5d + 1;
    uStack_4c = 1;
    uStack_40 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
    uStack_3c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
    uStack_3a = 1;
    uStack_34 = 1;
    iVar1 = FUN_0c9810f0(param_1,&uStack_58,2);
    if (-1 < iVar1) {
      abStack_5d[0] = (byte)param_2 | abStack_5d[0] & 0x3f;
      abStack_5d[1] = 0x6a;
      iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 4);
      uStack_58 = *(undefined4 *)(iVar1 + 8);
      uStack_54 = *(undefined2 *)(iVar1 + 4);
      pbStack_50 = abStack_5d + 1;
      uStack_4c = 2;
      uStack_52 = 0;
      abStack_5d[2] = abStack_5d[0];
      iVar1 = FUN_0c9810f0(param_1,&uStack_58,1);
      if (-1 < iVar1) {
        return iVar1;
      }
      FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar1);
      return iVar1;
    }
  }
  FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar1);
  return iVar1;
}


