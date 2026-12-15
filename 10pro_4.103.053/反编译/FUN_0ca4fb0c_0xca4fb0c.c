// FUN_0ca4fb0c @ 0xca4fb0c  (thumb)

undefined4 * FUN_0ca4fb0c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_90 [132];
  
  puVar1 = (undefined4 *)FUN_0ca52f6c();
  puVar2 = *(undefined4 **)(iRam200b8060 + 0x74);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (6 < (uint)puVar1[6]) {
    return (undefined4 *)0x0;
  }
  if ((uint)puVar1[4] < 0xc) {
    FUN_0ca46938(auStack_90,0x80,0x2ccfd698,*(undefined4 *)(puVar1[6] * 4 + 0x2ce27edc),
                 *(undefined4 *)(puVar1[4] * 4 + 0x2ce27eac),puVar1[3],puVar1[2],puVar1[1],*puVar1,
                 puVar1[5] + 0x76c);
    FUN_0ca4ecfc(puVar2 + 0xe,auStack_90,0x1a);
    return puVar2 + 0xe;
  }
  return (undefined4 *)0x0;
}


