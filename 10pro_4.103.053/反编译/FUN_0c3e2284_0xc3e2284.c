// FUN_0c3e2284 @ 0xc3e2284  (thumb)

undefined4 * FUN_0c3e2284(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  int iVar2;
  int unaff_r7;
  
  puVar1 = (undefined4 *)(unaff_r7 + 2);
  *puVar1 = 0x2cda9c5c;
  if (*(int *)(unaff_r7 + 6) != 0) {
    FUN_0c390bcc();
  }
  *(undefined4 *)(unaff_r7 + 6) = 0;
  FUN_0c9c2d70(unaff_r7 + 10,0x2ccef414);
  *(undefined4 *)(unaff_r7 + 0x16) = 0x1e;
  iVar2 = (uint)*(byte *)(unaff_r7 + 10) << 0x1f;
  if (-1 < iVar2) {
    return puVar1;
  }
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x12),*(uint *)(unaff_r7 + 10) & 0xfffffffe,0x1e,iVar2,
               in_r3);
  return puVar1;
}


