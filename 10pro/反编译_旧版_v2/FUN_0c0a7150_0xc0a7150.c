// FUN_0c0a7150 @ 0xc0a7150  (FUN_0c3a2658)

undefined4 * FUN_0c0a7150(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((int)((uint)*(byte *)((int)param_1 + 0x4e) << 0x1f) < 0) {
    if (param_1[1] == 0) {
      if (param_1[2] != 0) {
        Gzh(param_1);
      }
    }
    else {
      Gzh(param_1);
    }
  }
  puVar1 = (undefined4 *)func_0x0c0a9c1c(0x20103228);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c0ada18(puVar1,param_1,0x58);
    if ((int *)*param_1 == param_1) {
      *puVar1 = puVar1;
    }
    *(byte *)(puVar1 + 0x15) = *(byte *)(puVar1 + 0x15) & 0xfd | (byte)((bRam20103221 & 1) << 1);
    uVar2 = func_0x0c0b114c();
    puVar1[0x14] = uVar2;
    if ((int)((uint)*(byte *)((int)puVar1 + 0x4e) << 0x1f) < 0) {
      if ((code *)puVar1[6] != (code *)0x0) {
        iVar3 = (*(code *)puVar1[6])(puVar1);
        puVar1[9] = puVar1[9] + iVar3;
        puVar1[0xb] = puVar1[0xb] + iVar3;
      }
      FUN_0c0a6cc8(puVar1);
      if ((code *)puVar1[1] != (code *)0x0) {
        (*(code *)puVar1[1])(*puVar1,puVar1[9]);
      }
      if ((code *)puVar1[2] != (code *)0x0) {
        (*(code *)puVar1[2])(puVar1,puVar1[9]);
      }
    }
    uRam20103220 = 1;
    iVar3 = func_0x0c0a9e18(0x20103228);
    if (iVar3 == 0) {
      func_0x0c0ad508(uRam20103224);
      return puVar1;
    }
    func_0x0c0ad51c(uRam20103224);
  }
  return puVar1;
}


