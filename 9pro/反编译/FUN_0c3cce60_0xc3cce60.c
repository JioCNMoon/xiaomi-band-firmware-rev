// FUN_0c3cce60 @ 0xc3cce60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3cce60(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = param_1 & 0xffff;
  if ((uVar5 == 6) || (uVar5 == 0x1a)) {
    puVar4 = (undefined4 *)FUN_0c07110c(1,0x24);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c06b0e8(6,0x2c74fbc0,0x2c68549b,0x2c75092b,param_1,param_2);
    }
    else {
      FUN_0c06b0e8(6,0x2c74fb91,0x2c68549b,0x2c75092b,param_1,param_2);
      bVar6 = uVar5 == 6;
      if (bVar6) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0x101;
      }
      if (bVar6) {
        *(char *)(puVar4 + 3) = (char)uVar3;
      }
      if (!bVar6) {
        *(undefined2 *)(puVar4 + 3) = uVar3;
      }
      *(byte *)((int)puVar4 + 0xe) = (byte)((param_1 << 3) >> 0x1f);
      *(byte *)((int)puVar4 + 0xf) = (byte)((param_1 << 2) >> 0x1f);
      *(byte *)(puVar4 + 4) = (byte)((param_1 << 1) >> 0x1f);
      puVar4[6] = puVar4 + 6;
      puVar4[7] = puVar4 + 6;
      uVar1 = _FUN_0c3ccf48;
      puVar4[2] = param_2;
      *(byte *)((int)puVar4 + 0x11) = (byte)(param_1 >> 0x1f);
      iVar2 = FUN_0c3cbc10(uVar1);
      puVar4[8] = iVar2;
      if (iVar2 != 0) {
        if (*(char *)(puVar4 + 3) != '\0') {
          FUN_0c3cc800(iVar2,1);
        }
        if (*(char *)((int)puVar4 + 0xd) != '\0') {
          FUN_0c3cce14(puVar4[8],1);
        }
        if (*(char *)(puVar4 + 4) != '\0') {
          FUN_0c3cbcc4(puVar4[8],2);
        }
        if (*(char *)((int)puVar4 + 0x11) != '\0') {
          FUN_0c3cbd10(puVar4[8],2);
        }
      }
      *puVar4 = puRam200bd294;
      puVar4[1] = 0x200bd294;
      *(undefined4 **)((int)puRam200bd294 + 4) = puVar4;
      puRam200bd294 = puVar4;
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c74fb6d,0x2c68549b,0x2c75092b,param_1);
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}


