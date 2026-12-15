// FUN_0c8ef4fc @ 0xc8ef4fc  (thumb)

undefined4 FUN_0c8ef4fc(uint param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if (iRam20118284 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd1940,0x2ccd1934,0x2ce02488);
    iRam20118284 = FUN_0c912df4(uRam20118280,0,0xc8ef3c9,0);
  }
  puVar1 = (uint *)FUN_0ca57fd4(0x10);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar1[1] = param_1;
    uVar2 = 0;
    *puVar1 = (*(ushort *)(param_1 + 5) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 5) >> 8);
    puVar1[2] = 0x200eb3ec;
    puVar1[3] = (uint)puRam200eb3f0;
    *puRam200eb3f0 = (uint)(puVar1 + 2);
    puRam200eb3f0 = puVar1 + 2;
    *(uint **)(param_1 + 0x11c) = puVar1;
  }
  return uVar2;
}


