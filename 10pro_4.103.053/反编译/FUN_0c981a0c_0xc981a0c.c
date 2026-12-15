// FUN_0c981a0c @ 0xc981a0c  (thumb)

int FUN_0c981a0c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte abStack_64 [4];
  undefined1 uStack_60;
  byte bStack_5f;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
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
  
  piVar2 = *(int **)(param_1 + 0x38);
  uStack_5c = 0x17;
  uStack_5a = 0xf0;
  uStack_5b = *(undefined1 *)(*(int *)(*piVar2 + 8) + 8);
  uStack_60 = 0;
  uStack_58 = *(undefined4 *)(piVar2[1] + 8);
  uStack_54 = *(undefined2 *)(piVar2[1] + 4);
  uStack_4c = 1;
  uStack_52 = 0x40;
  uStack_40 = *(undefined4 *)(piVar2[1] + 8);
  uStack_3c = *(undefined2 *)(piVar2[1] + 4);
  uStack_3a = 1;
  pbStack_38 = abStack_64;
  uStack_34 = 1;
  puStack_50 = &uStack_60;
  iVar1 = FUN_0c9810f0(param_1,&uStack_58,2);
  if (iVar1 < 0) {
    FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar1);
  }
  else {
    uStack_60 = 0;
    abStack_64[0] = abStack_64[0] & 0xfd;
    iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 4);
    uStack_58 = *(undefined4 *)(iVar1 + 8);
    uStack_54 = *(undefined2 *)(iVar1 + 4);
    uStack_52 = 0;
    uStack_4c = 2;
    bStack_5f = abStack_64[0];
    puStack_50 = &uStack_60;
    iVar1 = FUN_0c9810f0(param_1,&uStack_58,1);
    if (-1 < iVar1) {
      iVar1 = FUN_0c981658(param_1);
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0x38);
        uStack_60 = 0x3d;
        uStack_58 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
        uStack_54 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
        uStack_4c = 1;
        uStack_52 = 0x40;
        pbStack_38 = abStack_64;
        uStack_40 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
        uStack_3c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
        uStack_34 = 1;
        uStack_3a = 1;
        puStack_50 = &uStack_60;
        iVar1 = FUN_0c9810f0(param_1,&uStack_58,2);
        if (iVar1 < 0) {
          FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar1);
        }
        else {
          uStack_60 = 0x3d;
          abStack_64[0] = abStack_64[0] & 0xfc;
          iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 4);
          uStack_58 = *(undefined4 *)(iVar1 + 8);
          uStack_54 = *(undefined2 *)(iVar1 + 4);
          uStack_4c = 2;
          uStack_52 = 0;
          bStack_5f = abStack_64[0];
          puStack_50 = &uStack_60;
          iVar1 = FUN_0c9810f0(param_1,&uStack_58,1);
          if (-1 < iVar1) {
            iVar1 = FUN_0c981408(param_1,&uStack_5c);
            if (iVar1 < 0) {
              FUN_0c983d6c(0x2ce0f48c,0x2ccef708,iVar1);
            }
            else {
              *(undefined1 *)(param_1 + 0x74) = 0;
              iVar1 = FUN_0c9817f4(param_1,1);
              if (-1 < iVar1) {
                return 0;
              }
              FUN_0c983d6c(0x2ce0f48c,0x2ccef724,iVar1);
            }
            goto LAB_0c981b74;
          }
          FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar1);
        }
        FUN_0c983d6c(0x2ce0f48c,0x2ccef6ec,iVar1);
      }
      goto LAB_0c981b74;
    }
    FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar1);
  }
  FUN_0c983d6c(0x2ce0f48c,0x2ccef6c4,iVar1);
LAB_0c981b74:
  iVar3 = *(int *)(param_1 + 0x38);
  uStack_60 = 0;
  uStack_58 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
  uStack_54 = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
  uStack_4c = 1;
  uStack_52 = 0x40;
  pbStack_38 = abStack_64;
  uStack_40 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
  uStack_3c = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
  uStack_3a = 1;
  uStack_34 = 1;
  puStack_50 = &uStack_60;
  iVar3 = FUN_0c9810f0(param_1,&uStack_58,2);
  if (iVar3 < 0) {
    FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar3);
  }
  else {
    uStack_60 = 0;
    abStack_64[0] = abStack_64[0] & 0xfd;
    iVar3 = *(int *)(*(int *)(param_1 + 0x38) + 4);
    uStack_58 = *(undefined4 *)(iVar3 + 8);
    uStack_54 = *(undefined2 *)(iVar3 + 4);
    uStack_4c = 2;
    uStack_52 = 0;
    bStack_5f = abStack_64[0];
    puStack_50 = &uStack_60;
    iVar3 = FUN_0c9810f0(param_1,&uStack_58,1);
    if (-1 < iVar3) {
      return iVar1;
    }
    FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar3);
  }
  FUN_0c983d6c(0x2ce0f48c,0x2ccef748,iVar3);
  return iVar1;
}


