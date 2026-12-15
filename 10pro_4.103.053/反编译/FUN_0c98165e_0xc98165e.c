// FUN_0c98165e @ 0xc98165e  (thumb)

int FUN_0c98165e(int param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iStack_6c;
  byte bStack_65;
  undefined1 uStack_64;
  byte bStack_63;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 auStack_5a [2];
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
  
  uStack_58 = CONCAT22(CONCAT11(uStack_58._3_1_,param_4),param_3);
  iStack_6c = FUN_0c981408(param_1,&uStack_58);
  if (iStack_6c < 0) {
    FUN_0c983d6c(0x2ce0f48c,0x2ccef67c,0x2ccef66c);
  }
  else {
    iStack_6c = 0;
  }
  uStack_58 = CONCAT13(uStack_58._3_1_,0x330060);
  iVar2 = FUN_0c981408(param_1,&uStack_58);
  if ((iVar2 < 0) && (FUN_0c983d6c(0x2ce0f48c,0x2ccef67c,0x2ccef68c,iVar2), iStack_6c == 0)) {
    iStack_6c = iVar2;
  }
  uStack_58 = CONCAT13(uStack_58._3_1_,0x300069);
  iVar2 = FUN_0c981408(param_1,&uStack_58);
  if ((iVar2 < 0) && (FUN_0c983d6c(0x2ce0f48c,0x2ccef67c,0x2ccef69c,iVar2), iStack_6c == 0)) {
    iStack_6c = iVar2;
  }
  puVar3 = &uStack_60;
  uStack_60 = 0xa408006c;
  uStack_5c = 0x400;
  do {
    uVar1 = *(undefined1 *)puVar3;
    iVar2 = *(int *)(param_1 + 0x38);
    uStack_58 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
    uStack_54 = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
    uStack_4c = 1;
    uStack_52 = 0x40;
    uStack_40 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
    uStack_3c = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
    uStack_3a = 1;
    pbStack_38 = &bStack_65;
    uStack_34 = 1;
    uStack_64 = uVar1;
    puStack_50 = &uStack_64;
    iVar2 = FUN_0c9810f0(param_1,&uStack_58,2);
    if (iVar2 < 0) {
      FUN_0c983d6c(0x2ce0f48c,0x2cceed98,iVar2);
LAB_0c981762:
      FUN_0c983d6c(0x2ce0f48c,0x2ccef67c,0x2ccef6b0,iVar2);
      if (iStack_6c != 0) {
        return iStack_6c;
      }
      return iVar2;
    }
    bStack_65 = bStack_65 & ~*(byte *)((int)puVar3 + 2) |
                *(byte *)((int)puVar3 + 2) & *(byte *)((int)puVar3 + 1);
    iVar2 = *(int *)(*(int *)(param_1 + 0x38) + 4);
    uStack_58 = *(undefined4 *)(iVar2 + 8);
    uStack_54 = *(undefined2 *)(iVar2 + 4);
    uStack_52 = 0;
    uStack_4c = 2;
    uStack_64 = uVar1;
    bStack_63 = bStack_65;
    puStack_50 = &uStack_64;
    iVar2 = FUN_0c9810f0(param_1,&uStack_58,1);
    puVar3 = (undefined4 *)((int)puVar3 + 3);
    if (iVar2 < 0) {
      FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,iVar2);
      goto LAB_0c981762;
    }
    if ((undefined4 *)auStack_5a == puVar3) {
      return iStack_6c;
    }
  } while( true );
}


