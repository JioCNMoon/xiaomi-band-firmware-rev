// FUN_0c89a6b0 @ 0xc89a6b0  (thumb)

void FUN_0c89a6b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c689664(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = 0x2cdb25fc;
    puVar1[1] = uVar2;
  }
  return;
}


