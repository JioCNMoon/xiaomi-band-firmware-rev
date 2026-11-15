//  @ 0xc3cce60  (thumb)

undefined4 * FUN_0c3cce60(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = param_1 & 0xffff;
  if ((uVar4 == 6) || (uVar4 == 0x1a)) {
    puVar3 = (undefined4 *)func_0x0c07110c(1,0x24);
    if (puVar3 == (undefined4 *)0x0) {
      func_0x0c06b0e8(6,0x2c74fbc0,0x2c68549b,0x2c75092b,param_1,param_2);
    }
    else {
      func_0x0c06b0e8(6,0x2c74fb91,0x2c68549b,0x2c75092b,param_1,param_2);
      bVar5 = uVar4 == 6;
      if (bVar5) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0x101;
      }
      if (bVar5) {
        *(char *)(puVar3 + 3) = (char)uVar2;
      }
      if (!bVar5) {
        *(undefined2 *)(puVar3 + 3) = uVar2;
      }
      *(byte *)((int)puVar3 + 0xe) = (byte)((param_1 << 3) >> 0x1f);
      *(byte *)((int)puVar3 + 0xf) = (byte)((param_1 << 2) >> 0x1f);
      *(byte *)(puVar3 + 4) = (byte)((param_1 << 1) >> 0x1f);
      puVar3[6] = puVar3 + 6;
      puVar3[7] = puVar3 + 6;
      puVar3[2] = param_2;
      *(byte *)((int)puVar3 + 0x11) = (byte)(param_1 >> 0x1f);
      iVar1 = FUN_0c3cbc10(0x2c5db521);
      puVar3[8] = iVar1;
      if (iVar1 != 0) {
        if (*(char *)(puVar3 + 3) != '\0') {
          FUN_0c3cc800(iVar1,1);
        }
        if (*(char *)((int)puVar3 + 0xd) != '\0') {
          FUN_0c3cce14(puVar3[8],1);
        }
        if (*(char *)(puVar3 + 4) != '\0') {
          FUN_0c3cbcc4(puVar3[8],2);
        }
        if (*(char *)((int)puVar3 + 0x11) != '\0') {
          FUN_0c3cbd10(puVar3[8],2);
        }
      }
      *puVar3 = puRam200bd294;
      puVar3[1] = 0x200bd294;
      *(undefined4 **)((int)puRam200bd294 + 4) = puVar3;
      puRam200bd294 = puVar3;
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c74fb6d,0x2c68549b,0x2c75092b,param_1);
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


