// FUN_0c86ebf0 @ 0xc86ebf0  (thumb)

void FUN_0c86ebf0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (puRam20116a7c == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)func_0x0c597518();
    if (puVar3 == (undefined1 *)0x0) {
      puRam20116a78 = puVar3;
      puRam20116a7c = puVar3;
      if (param_3 == 0x12) goto LAB_0c86eca0;
      goto LAB_0c86ec18;
    }
    puVar3[0x2c] = 1;
    *puVar3 = 1;
    *(undefined4 *)(puVar3 + 4) = 0;
    func_0x0c597640();
    func_0x0c596ec8();
    *(undefined4 *)(puVar3 + 0x28) = 0;
    puRam20116a7c = puVar3;
  }
  puVar3 = puRam20116a7c;
  if (param_3 == 0x12) {
    bVar2 = puRam20116a7c[0x9c];
    bVar1 = puRam20116a7c[0xe];
    puRam20116a78 = puRam20116a7c;
    *(undefined4 *)(puRam20116a7c + 0x74) = 0;
    *(undefined4 *)(puVar3 + 0x78) = 0;
    *(undefined4 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x14) = 0;
    *(undefined4 *)(puVar3 + 0x58) = 0;
    *(undefined4 *)(puVar3 + 0x5c) = 0;
    *(undefined4 *)(puVar3 + 0x60) = 0;
    *(undefined4 *)(puVar3 + 100) = 0;
    *(undefined4 *)(puVar3 + 0x90) = 0;
    *(undefined4 *)(puVar3 + 0x94) = 0;
    puVar3[0xe] = bVar1 & 0xfc;
    puVar3[0x9c] = bVar2 & 0xf0;
LAB_0c86eca0:
    *(int *)(puVar3 + 0x70) = param_2;
    puVar3[0xe] = puVar3[0xe] & 0xf7;
    if (param_2 != 0) {
      func_0x0c5964a8(param_2,0xc86d705);
      func_0x0c595e50(param_2,0xc86d705,0x27,0);
      iVar4 = func_0x0c596a48(param_2,0x41,puVar3);
      if (iVar4 == 1) {
        FUN_0c86e058(puVar3);
      }
    }
    iRam20116a74 = 0x12;
    puRam20116a78 = (undefined1 *)0x0;
    return;
  }
LAB_0c86ec18:
  puVar3 = puRam20116a7c;
  puRam20116a78 = puRam20116a7c;
  if (param_3 == 0x13) {
    if ((iRam20116a74 == 0x12) && ((puRam20116a7c[0xe] & 8) == 0)) {
      iVar4 = *(int *)(puRam20116a7c + 0x78);
      *(uint *)(puRam20116a7c + 0x50) = (byte)puRam20116a7c[0xe] & 8;
      *(int *)(puVar3 + 0x54) = param_4;
      if (iVar4 == 0) {
        *(int *)(puVar3 + 0x5c) = *(int *)(puVar3 + 0x5c) + param_4;
      }
      iVar4 = *(int *)(puVar3 + 0x70);
      if (iVar4 == 0) {
        iVar4 = FUN_0c86e93c(param_1,puVar3);
        *(int *)(puVar3 + 0x70) = iVar4;
        if (iVar4 == 0) {
          puRam20116a78 = (undefined1 *)0x0;
          return;
        }
        func_0x0c5964a8(iVar4,0xc86d705);
        func_0x0c595e50(iVar4,0xc86d705,0x27,0);
        iVar4 = func_0x0c596a48(*(undefined4 *)(puVar3 + 0x70),0x41,puVar3);
        if (iVar4 == 1) {
          FUN_0c86e058(puVar3);
        }
        iVar4 = *(int *)(puVar3 + 0x70);
        if (iVar4 == 0) {
          puRam20116a78 = (undefined1 *)0x0;
          return;
        }
      }
      iVar4 = func_0x0c596a48(iVar4,0x46,puVar3);
      if (iVar4 == 1) {
        uRam20116a70 = *(int *)(puVar3 + 0x54) + uRam20116a70;
        uVar5 = (uRam20116a70 ^ (int)uRam20116a70 >> 0x1f) - ((int)uRam20116a70 >> 0x1f);
        uVar6 = uVar5 / 0x28;
        if (uVar6 != 0) {
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_30 = 0x2cc784bc;
          uStack_34 = 0;
          uStack_2c = 0;
          FUN_0c8fb0e8(&uStack_3c,uVar5 * -0x33333333);
          if ((int)uRam20116a70 < 0) {
            iVar4 = -1;
          }
          else if ((int)uRam20116a70 < 1) {
            iVar4 = 0;
          }
          else {
            iVar4 = 1;
          }
          uRam20116a70 = iVar4 * (((uRam20116a70 ^ (int)uRam20116a70 >> 0x1f) -
                                  ((int)uRam20116a70 >> 0x1f)) + uVar6 * -0x28);
        }
      }
      iVar4 = func_0x0c596a48(*(undefined4 *)(puVar3 + 0x70),0x42,puVar3);
      if (iVar4 == 1) {
        FUN_0c86e058(puVar3);
      }
    }
  }
  else if ((param_3 == 0x14) && (iRam20116a74 == 0x12)) {
    iVar4 = *(int *)(puRam20116a7c + 0x70);
    puRam20116a7c[0xe] = puRam20116a7c[0xe] & 0xf7;
    if ((iVar4 != 0) || (iVar4 = FUN_0c86e93c(param_1,puVar3), iVar4 != 0)) {
      func_0x0c596a48(iVar4,0x43,puVar3);
    }
    if (*(int *)(puVar3 + 0x70) != 0) {
      FUN_0c86e5e0(puVar3);
      if (*(int *)(puVar3 + 0x70) != 0) {
        func_0x0c5964a8(*(int *)(puVar3 + 0x70),0xc86d705);
      }
    }
    iRam20116a74 = 0x14;
  }
  puRam20116a78 = (undefined1 *)0x0;
  return;
}


