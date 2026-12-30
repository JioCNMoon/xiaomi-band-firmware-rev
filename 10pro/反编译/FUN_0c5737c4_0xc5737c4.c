// FUN_0c5737c4 @ 0xc5737c4  (thumb)

void FUN_0c5737c4(int param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  if (*(short *)(param_1 + 8) != 7) {
    return;
  }
  func_0x0c4c8ce8();
  uVar1 = func_0x0c4c9578();
  puVar2 = (undefined2 *)FUN_0c56d184();
  *puVar2 = 0x101;
  isArray(*(undefined4 *)(iRam2011d248 + 0xc),1);
  isArray(*(undefined4 *)(iRam2011d248 + 0x10),1);
  func_0x0c4c8de8(uVar1);
  FUN_0c5685f0(puVar2,7);
  FUN_0c56d2fc(3);
  return;
}


