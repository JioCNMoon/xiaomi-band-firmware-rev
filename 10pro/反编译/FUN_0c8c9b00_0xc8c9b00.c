// FUN_0c8c9b00 @ 0xc8c9b00  (thumb)

void FUN_0c8c9b00(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  uint *puVar4;
  
  FUN_0c875258(param_1 + 0x37);
  tv_zone_create(param_1 + 0x8a);
  (**(code **)(*param_1 + 0xc4))(param_1);
  if (*(code **)(*param_1 + 300) == (code *)&UNK_0c986935) {
    if ((param_1[5] != 0) && (uVar1 = func_0x0ca013b8(), uVar1 != 0)) {
      uVar3 = 0;
      do {
        func_0x0ca00d00(param_1[5],uVar3);
        puVar2 = (undefined *)func_0x0ca01078();
        if (puVar2 == &UNK_0c9869ad) {
          if (uVar3 < uVar1) {
            func_0x0ca00aa8(param_1[5],uVar3);
          }
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar1 != uVar3);
    }
  }
  else {
    (**(code **)(*param_1 + 300))(param_1);
  }
  puVar4 = (uint *)param_1[0x95];
  if (puVar4 != (uint *)0x0) {
    uVar1 = puVar4[0x11];
    if (uVar1 != 0) {
      FUN_0c863a60(uVar1);
      FUN_0c688864(uVar1,0x38);
      puVar4[0x11] = 0;
    }
    if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
      FUN_0c688864(puVar4[2],*puVar4 & 0xfffffffe);
    }
    FUN_0c688864(puVar4,0x4c);
    param_1[0x95] = 0;
  }
  return;
}


