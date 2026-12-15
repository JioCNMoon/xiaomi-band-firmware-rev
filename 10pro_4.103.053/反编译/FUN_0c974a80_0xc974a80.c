// FUN_0c974a80 @ 0xc974a80  (thumb)

undefined4 FUN_0c974a80(undefined1 *param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte bStack_2c;
  byte bStack_2b;
  undefined1 uStack_2a;
  undefined1 auStack_29 [5];
  
  if (param_2 < 0x1000) {
    uVar2 = 0;
    puVar3 = param_1;
    do {
      auStack_29[0] = puVar3[1];
      uStack_2a = *puVar3;
      bStack_2c = (byte)(((uint)(byte)param_1[uVar2 * 3 + 2] << 0x1c) >> 0x1c);
      bStack_2b = (byte)param_1[uVar2 * 3 + 2] >> 4;
      FUN_0c9738a4(param_2,param_3,uVar2 & 0xff,&bStack_2c,&bStack_2b,&uStack_2a,auStack_29);
      param_1[uVar2 * 3 + 2] = bStack_2c & 0xf | bStack_2b << 4;
      uVar2 = uVar2 + 1;
      *puVar3 = uStack_2a;
      puVar3[1] = auStack_29[0];
      puVar3 = puVar3 + 3;
    } while (uVar2 != 8);
    return 0x1000000;
  }
  if (param_2 < 0x346b) {
    auStack_29[0] = (undefined1)param_3;
    uVar1 = (undefined1)((uint)param_3 >> 8);
    if (param_2 < 0x345c) {
      if (param_2 < 0x340d) {
        if (param_2 < 0x3400) {
          return 0x1000000;
        }
        uVar2 = 0x1555 >> (param_2 - 0x3400 & 0xff);
      }
      else {
        if (0x1e < (param_2 - 0x340e & 0xffff)) {
          return 0x1000000;
        }
        uVar2 = 0x55555555 >> (param_2 - 0x340e & 0xff);
      }
      if ((int)(uVar2 << 0x1f) < 0) {
        uVar2 = param_2 - 0x3400 & 0xfffe;
        FUN_0c977854(param_1 + uVar2 + 0x20,auStack_29,1);
        auStack_29[0] = uVar1;
        FUN_0c977854(param_1 + (uVar2 + 1 & 0xffff) + 0x20,auStack_29);
      }
    }
    else if ((int)((0x5555U >> (param_2 - 0x345c & 0xff)) << 0x1f) < 0) {
      uVar2 = param_2 - 0x345c & 0xfffe;
      FUN_0c977854(param_1 + (uVar2 + 0x2e & 0xffff) + 0x20,auStack_29,1);
      auStack_29[0] = uVar1;
      FUN_0c977854(param_1 + (uVar2 + 0x2f & 0xffff) + 0x20,auStack_29,1);
      return 0x1000000;
    }
  }
  else if (param_2 == 0xffff) {
    FUN_0c974598();
    return 0x1000000;
  }
  return 0x1000000;
}


