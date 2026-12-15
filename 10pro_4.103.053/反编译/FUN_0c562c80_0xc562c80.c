// FUN_0c562c80 @ 0xc562c80  (thumb)

undefined4 * FUN_0c562c80(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = uRam2010433c & 1;
    if ((uVar3 == 0) && (iVar2 = FUN_0c9ca63c(0x2010433c), iVar2 != 0)) {
      uRam20104348 = 0;
      uRam20104340 = uVar3;
      uRam20104344 = uVar3;
      uRam20104350 = uVar3;
      FUN_0ca41f00(0x20104340,0xc5629d5,0x200ee6fc);
      FUN_0c9ca6a0(0x2010433c);
    }
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *puVar1 = 0x20104340;
    puVar1[3] = param_1;
    *(undefined1 *)(puVar1 + 6) = 2;
    puVar1[7] = 0;
    func_0x0c596e18(puVar1 + 8,0,0x30);
  }
  return puVar1;
}


