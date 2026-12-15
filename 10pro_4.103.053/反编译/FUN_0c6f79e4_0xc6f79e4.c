// FUN_0c6f79e4 @ 0xc6f79e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f7a60: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f7b28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f7b82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f7c0a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f7c8e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f7d16: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f7c92) */
/* WARNING: Removing unreachable block (ram,0x0c6f7c0e) */
/* WARNING: Removing unreachable block (ram,0x0c6f7b86) */
/* WARNING: Removing unreachable block (ram,0x0c6f7c1a) */
/* WARNING: Removing unreachable block (ram,0x0c6f7c9c) */
/* WARNING: Removing unreachable block (ram,0x0c6f7ca4) */
/* WARNING: Removing unreachable block (ram,0x0c6f7cdc) */
/* WARNING: Removing unreachable block (ram,0x0c6f7cfa) */
/* WARNING: Removing unreachable block (ram,0x0c6f7c20) */
/* WARNING: Removing unreachable block (ram,0x0c6f7c54) */
/* WARNING: Removing unreachable block (ram,0x0c6f7c72) */
/* WARNING: Removing unreachable block (ram,0x0c6f7b98) */
/* WARNING: Removing unreachable block (ram,0x0c6f7bd0) */
/* WARNING: Removing unreachable block (ram,0x0c6f7bee) */
/* WARNING: Removing unreachable block (ram,0x0c6f7b2c) */
/* WARNING: Removing unreachable block (ram,0x0c6f7e1e) */
/* WARNING: Removing unreachable block (ram,0x0c6f7b42) */
/* WARNING: Removing unreachable block (ram,0x0c6f7a64) */
/* WARNING: Removing unreachable block (ram,0x0c6f7e04) */
/* WARNING: Removing unreachable block (ram,0x0c6f7a78) */
/* WARNING: Removing unreachable block (ram,0x0c6f7b50) */
/* WARNING: Removing unreachable block (ram,0x0c6f7a92) */
/* WARNING: Removing unreachable block (ram,0x0c6f7e10) */
/* WARNING: Removing unreachable block (ram,0x0c6f7aa4) */
/* WARNING: Removing unreachable block (ram,0x0c6f7ab2) */
/* WARNING: Removing unreachable block (ram,0x0c6f7af8) */
/* WARNING: Removing unreachable block (ram,0x0c6f7b16) */
/* WARNING: Removing unreachable block (ram,0x0c6f7d1a) */
/* WARNING: Removing unreachable block (ram,0x0c6f7d22) */
/* WARNING: Removing unreachable block (ram,0x0c6f7d28) */
/* WARNING: Removing unreachable block (ram,0x0c6f7d84) */
/* WARNING: Removing unreachable block (ram,0x0c6f7d8a) */
/* WARNING: Removing unreachable block (ram,0x0c6f7da8) */

void FUN_0c6f79e4(int param_1,int param_2)

{
  undefined4 uVar1;
  int3 iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc77c5c,0x2cc0608c,0x2cdd5150);
  if (param_1 != 0) {
    iVar2 = -1;
    uVar1 = func_0x0c597170(param_1);
    func_0x0c596248(uVar1,0x138,0x30);
    FUN_0c909364(uVar1,0x20119f8c,0xff,0);
    func_0x0c595c20(uVar1,*(undefined4 *)(param_2 + 8));
    func_0x0c596ca0(uVar1,0);
    if (*(char *)(param_2 + 0xc) != '\0') {
      iVar2 = (uint3)*(byte *)(param_2 + 0xf) * 0x100 + (uint3)*(byte *)(param_2 + 0xe) * 0x10000 +
              (uint3)*(byte *)(param_2 + 0x10);
    }
    func_0x0c5966a0(uVar1,iVar2,0);
    func_0x0c595b38(uVar1,2,0);
    (*(code *)0x1c02afdd)(uVar1,2,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc77c88,0x2cc0608c,0x2cdd5150);
  return;
}


