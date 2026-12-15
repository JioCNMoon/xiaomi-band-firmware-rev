// FUN_0c172428 @ 0xc172428  (thumb)

undefined4 * FUN_0c172428(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  
  if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1f) < 0) {
    if (param_1[1] == 0) {
      if (param_1[2] != 0) {
        FUN_0c1720a0(param_1);
      }
    }
    else {
      FUN_0c1720a0(param_1);
    }
  }
  puVar1 = (undefined4 *)FUN_0c175964(0x201013c0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c17a1e8(puVar1,param_1,0x78);
    if ((int *)*param_1 == param_1) {
      *puVar1 = puVar1;
    }
    *(byte *)(puVar1 + 0x1d) = *(byte *)(puVar1 + 0x1d) & 0xfb | (byte)((bRam201013b9 & 1) << 2);
    uVar2 = FUN_0c17d984();
    *(byte *)(puVar1 + 0x1d) = *(byte *)(puVar1 + 0x1d) & 0xfe;
    puVar1[0x1a] = uVar2;
    if ((int)((uint)*(byte *)(puVar1 + 0x19) << 0x1f) < 0) {
      if ((code *)puVar1[6] != (code *)0x0) {
        fVar4 = (float)(*(code *)puVar1[6])(puVar1);
        puVar1[10] = (float)puVar1[10] + fVar4;
        puVar1[0xc] = (float)puVar1[0xc] + fVar4;
      }
      FUN_0c171f10(puVar1);
      if ((code *)puVar1[1] != (code *)0x0) {
        (*(code *)puVar1[1])(puVar1[10],*puVar1);
      }
      if ((code *)puVar1[2] != (code *)0x0) {
        (*(code *)puVar1[2])(puVar1[10],puVar1);
      }
    }
    uRam201013b8 = 1;
    iVar3 = FUN_0c175b60(0x201013c0);
    if (iVar3 == 0) {
      FUN_0c179284(uRam201013bc);
      return puVar1;
    }
    FUN_0c179298(uRam201013bc);
  }
  return puVar1;
}


