// FUN_0c350cf4 @ 0xc350cf4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c366dcc) */
/* WARNING: Removing unreachable block (ram,0x0c366dfe) */
/* WARNING: Removing unreachable block (ram,0x0c366dce) */
/* WARNING: Removing unreachable block (ram,0x0c366dd4) */
/* WARNING: Removing unreachable block (ram,0x0c366dd6) */
/* WARNING: Removing unreachable block (ram,0x0c366dd8) */
/* WARNING: Removing unreachable block (ram,0x0c366daa) */
/* WARNING: Removing unreachable block (ram,0x0c366db2) */
/* WARNING: Removing unreachable block (ram,0x0c366dba) */
/* WARNING: Removing unreachable block (ram,0x0c35f69c) */
/* WARNING: Removing unreachable block (ram,0x0c366dc4) */
/* WARNING: Removing unreachable block (ram,0x0c366e18) */
/* WARNING: Removing unreachable block (ram,0x0c366dc8) */
/* WARNING: Removing unreachable block (ram,0x0c366e30) */
/* WARNING: Removing unreachable block (ram,0x0c3670d8) */
/* WARNING: Removing unreachable block (ram,0x0c3670ce) */
/* WARNING: Removing unreachable block (ram,0x0c3670f0) */
/* WARNING: Removing unreachable block (ram,0x0c3670d0) */
/* WARNING: Removing unreachable block (ram,0x0c3670d6) */
/* WARNING: Removing unreachable block (ram,0x0c3670da) */
/* WARNING: Removing unreachable block (ram,0x0c3670ac) */
/* WARNING: Removing unreachable block (ram,0x0c3670b8) */
/* WARNING: Removing unreachable block (ram,0x0c3670c0) */
/* WARNING: Removing unreachable block (ram,0x0c3670fe) */
/* WARNING: Removing unreachable block (ram,0x0c3670ca) */

int FUN_0c350cf4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  uint uStack_18;
  
  switch(*param_4) {
  case 0xe2:
    uStack_20 = 0;
    iVar2 = FUN_0ca4ef40(7,0,0x2cc00ca0);
    if (cRam200d3565 != '\0') {
      return iVar2;
    }
    iVar2 = FUN_0c367480();
    if (iVar2 == 0) {
      cRam200d3565 = '\x01';
      FUN_0c54c84c(0x2cc00d1c);
      FUN_0c54c278();
      uVar1 = 6;
      uVar4 = 0x2cc00d40;
    }
    else {
      uVar1 = 3;
      uVar4 = 0x2cbd9670;
    }
    break;
  case 0xe3:
    uStack_20 = 0;
    iVar2 = FUN_0ca4ef40(7,0,0x2cc00d84);
    if (cRam200d3565 == '\0') {
      return iVar2;
    }
    FUN_0c3674e4();
    cRam200d3565 = '\0';
    FUN_0c54c84c(0x2cc00d1c,0);
    FUN_0c54c278();
    uVar1 = 6;
    uVar4 = 0x2cc00d90;
    break;
  case 0xe4:
    uVar3 = (uint)*(byte *)(param_4 + 0xf);
    if (4 < uVar3) {
      return 7;
    }
    uRam20102ed0 = 1 << uVar3 | uRam20102ed0;
    uRam20102ed4 = 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff) | uRam20102ed4;
    iVar2 = FUN_0c367338(7);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_18 = uRam20102ed0;
    FUN_0ca4ef40(7,0,0x2cc013f8,0x2cda196c);
    return 0;
  case 0xe5:
    uVar3 = (uint)*(byte *)(param_4 + 0xf);
    if (4 < uVar3) {
      return 7;
    }
    uRam20102ed0 = uRam20102ed0 & ~(1 << uVar3);
    uRam20102ed4 = uRam20102ed4 & ~(1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff));
    iVar2 = FUN_0c367338(7);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_18 = uRam20102ed0;
    FUN_0ca4ef40(7,0,0x2cc01428,0x2cda1950);
    return 0;
  default:
    return param_3;
  }
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    puStack_24 = &stack0xfffffffc;
    iVar2 = FUN_0c9fbb04(uVar1,0,uVar4,&puStack_24);
  }
  return iVar2;
}


