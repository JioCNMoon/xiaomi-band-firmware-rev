// FUN_0c4b9f3e @ 0xc4b9f3e  (thumb)

void FUN_0c4b9f3e(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 auStack_40 [2];
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  param_5 = param_3;
  param_6 = param_4;
  iVar1 = FUN_0c4cde84();
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar3);
    if (iVar2 != 0) {
      iVar2 = FUN_0c4c05c8(*puVar3);
      goto joined_r0x0c4b9f9a;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  iVar2 = FUN_0c4c05c8();
joined_r0x0c4b9f9a:
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cbb0b34,0x2cb7aa24,0x2cd26ad0,param_1);
    }
    else {
      uStack_28 = param_9;
      uStack_30 = param_7;
      uStack_2c = param_8;
      auStack_40[0] = param_1;
      uStack_38 = param_5;
      uStack_34 = param_6;
      if (((param_3 & 0xff) - 1 < 10) || ((param_3 & 0xff) == 0x14)) {
        CURLOPT_POSTFIELDS(4,auStack_40);
      }
      else {
        CURLOPT_TIMEOUT_MS(6,auStack_40);
      }
    }
  }
  else {
    FUN_0c4ca6a0(0);
  }
  return;
}


