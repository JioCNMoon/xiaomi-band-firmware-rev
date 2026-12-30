// FUN_0c2cf77c @ 0xc2cf77c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2cf782) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd00) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd1a) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd44) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd4c) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe7c) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd76) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd50) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd52) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd58) */
/* WARNING: Removing unreachable block (ram,0x0c2cfde2) */
/* WARNING: Removing unreachable block (ram,0x0c2cfdfe) */
/* WARNING: Removing unreachable block (ram,0x0c2cfdee) */
/* WARNING: Removing unreachable block (ram,0x0c2cfdf6) */
/* WARNING: Removing unreachable block (ram,0x0c2cfdfa) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe72) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe0a) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe16) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe22) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe70) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe76) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd64) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd6e) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd74) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd7c) */
/* WARNING: Removing unreachable block (ram,0x0c2cfdaa) */
/* WARNING: Removing unreachable block (ram,0x0c2cfdba) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe86) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe90) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe9c) */
/* WARNING: Removing unreachable block (ram,0x0c2cff44) */
/* WARNING: Removing unreachable block (ram,0x0c2cff60) */
/* WARNING: Removing unreachable block (ram,0x0c2cff7a) */
/* WARNING: Removing unreachable block (ram,0x0c2cfeaa) */
/* WARNING: Removing unreachable block (ram,0x0c2cfeb6) */
/* WARNING: Removing unreachable block (ram,0x0c2cff82) */
/* WARNING: Removing unreachable block (ram,0x0c2cfebe) */
/* WARNING: Removing unreachable block (ram,0x0c2cfece) */
/* WARNING: Removing unreachable block (ram,0x0c2d001c) */
/* WARNING: Removing unreachable block (ram,0x0c2d0036) */
/* WARNING: Removing unreachable block (ram,0x0c2cfed0) */
/* WARNING: Removing unreachable block (ram,0x0c2d003a) */
/* WARNING: Removing unreachable block (ram,0x0c2d005c) */
/* WARNING: Removing unreachable block (ram,0x0c2d00a2) */
/* WARNING: Removing unreachable block (ram,0x0c2d0066) */
/* WARNING: Removing unreachable block (ram,0x0c2cfdc4) */
/* WARNING: Removing unreachable block (ram,0x0c2cfdcc) */
/* WARNING: Removing unreachable block (ram,0x0c2cfdd2) */
/* WARNING: Removing unreachable block (ram,0x0c2d0074) */
/* WARNING: Removing unreachable block (ram,0x0c2d00a0) */
/* WARNING: Removing unreachable block (ram,0x0c2cfe68) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd26) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd28) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd36) */
/* WARNING: Removing unreachable block (ram,0x0c2cfd10) */

void FUN_0c2cf77c(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 auStack_a10 [2];
  undefined2 uStack_a08;
  short sStack_a00;
  undefined1 *puStack_9fc;
  undefined1 uStack_9f8;
  undefined4 uStack_9f4;
  undefined1 auStack_8c0 [8];
  undefined1 auStack_8b8 [2232];
  
  func_0x0c4349c0(auStack_8c0,0,0x8c0);
  func_0x0c4349c0(auStack_a10,0,0x150);
  auStack_a10[0] = 0x130e11;
  uStack_a08 = 10;
  puVar1 = auStack_8b8;
  puVar3 = puRam200a28b4;
  for (iVar2 = 0; (puVar3 != (undefined4 *)0x0 && (iVar2 != 0x14)); iVar2 = iVar2 + 1) {
    FUN_0c2cef50(puVar1,puVar3 + 2);
    *(undefined4 *)(puVar1 + -8) = *puVar3;
    puVar1 = puVar1 + 0x38;
    puVar3 = *(undefined4 **)((int)puVar3 + iRam200a28ac);
  }
  puVar1 = auStack_8b8 + iVar2 * 0x38;
  puVar3 = puRam200a1e8c;
  for (iVar4 = 0; (puVar3 != (undefined4 *)0x0 && (iVar4 != 0x14)); iVar4 = iVar4 + 1) {
    FUN_0c2cef50(puVar1,puVar3 + 2);
    *(undefined4 *)(puVar1 + -8) = *puVar3;
    puVar1 = puVar1 + 0x38;
    puVar3 = *(undefined4 **)((int)puVar3 + iRam200a1e84);
  }
  uStack_9f8 = 1;
  sStack_a00 = (short)iVar2 + (short)iVar4;
  uStack_9f4 = 0x28;
  puStack_9fc = auStack_8c0;
  iVar2 = FUN_0c44f53e(auStack_a10);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c6de2c9,0x2c68b3f7,0x2c6e0fd4);
  }
  return;
}


