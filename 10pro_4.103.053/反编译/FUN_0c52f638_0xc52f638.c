// FUN_0c52f638 @ 0xc52f638  (thumb)

undefined4 * FUN_0c52f638(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr2;
  
  iVar1 = FUN_0c4c0eac();
  iVar1 = *(int *)(iVar1 + 0x70);
  if (iVar1 != 0) {
    return *(undefined4 **)(iVar1 + 0x18);
  }
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29eb0,0x34,0x2cc29ee4,0x2cc29eb8,0x2cd054b0,0x2cc29574);
  puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2cc29f1c,0x34);
  *(char *)(iVar1 + 0x2cc29eb8) = (char)puVar2;
  coprocessor_storelong(0xc,in_cr2,0);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  return puVar2;
}


