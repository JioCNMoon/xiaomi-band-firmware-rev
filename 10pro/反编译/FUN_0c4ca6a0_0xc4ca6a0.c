// FUN_0c4ca6a0 @ 0xc4ca6a0  (thumb)

void FUN_0c4ca6a0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  uVar1 = FUN_0c4ba58c(1);
  uVar1 = uVar1 & 0xff;
  uVar2 = uVar1 - 1;
  FUN_0c130d20(6,0x2cbb44b4,0x2cb7aa24,0x2cd27ea8,uVar1);
  if (1 < uVar2) {
    CURLOPT_TIMEOUT_MS(8,param_1);
    return;
  }
  FUN_0c130d20(6,0x2cbb44f4,0x2cb7aa24,0x2cd27ea8,uVar1);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0xf0008;
  puStack_28 = &UNK_0ca461f1;
  puStack_1c = &UNK_0ca4621d;
  uStack_30 = param_1;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


