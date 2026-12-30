// FUN_0c4b9f3c @ 0xc4b9f3c  (thumb)

void FUN_0c4b9f3c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 auStack_48 [2];
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  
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
      uStack_30 = param_7;
      uStack_38 = param_5;
      uStack_34 = param_6;
      auStack_48[0] = param_1;
      uStack_40 = param_3;
      uStack_3c = param_4;
      if (((param_3 & 0xff) - 1 < 10) || ((param_3 & 0xff) == 0x14)) {
        CURLOPT_POSTFIELDS(4,auStack_48);
      }
      else {
        CURLOPT_TIMEOUT_MS(6,auStack_48);
      }
    }
  }
  else {
    FUN_0c4ca6a0(0);
  }
  return;
}


