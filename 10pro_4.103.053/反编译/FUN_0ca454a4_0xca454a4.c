// FUN_0ca454a4 @ 0xca454a4  (thumb)

undefined4 FUN_0ca454a4(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  
  FUN_0ca45df0(1,0);
  FUN_0ca45e58(0);
  FUN_0ca53e28(*(undefined4 *)(iRam200b8060 + 0x74));
  FUN_0ca53d60();
  uVar1 = FUN_0ca65fb8(param_1);
  *(undefined2 *)(param_1 + 2) = uVar1;
  if (0x3f < extraout_r1) {
    return 0x16;
  }
  iVar2 = FUN_0ca69ca4(0xffffffff,0xb,extraout_r1);
  if (-1 < iVar2) {
    return 0;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  return *puVar3;
}


