// FUN_0c835ad4 @ 0xc835ad4  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f6ab0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f6ab4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6aba) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ac0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b58) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ac6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bb6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bba) */
/* WARNING: Removing unreachable block (ram,0x0c5f6adc) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b5e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b66) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b6a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ae0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bce) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c4a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c64) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bd4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bda) */
/* WARNING: Removing unreachable block (ram,0x0c5f6be0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b00) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c14) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c1a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c2c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b06) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bf6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b6e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b7e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b9c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bfc) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c02) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ba4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b16) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b30) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b36) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b3a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b4c) */

void FUN_0c835ad4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c5f7758();
  if ((iVar1 != 0) && (iVar2 = func_0x0c596168(iVar1,0x2cdfa474), iVar2 != 0)) {
    if (*(int *)(iVar1 + 0x48) != 0) {
      func_0x0c597708(iVar1,0x4000 / *(int *)(iVar1 + 0x48));
    }
    FUN_0c87f144(iVar1,0x40);
    func_0x0c5964d0(iVar1,0xffe61b,0);
    func_0x0c596f60(iVar1,0xff,0);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c597000(iVar1,uStack_1c,0);
    func_0x0c596d80(iVar1,0xff,0);
    iVar2 = FUN_0c5f779c(param_1);
    if (iVar2 != 0) {
      func_0x0c596ac8(iVar2,iVar1,0x14,0x14,0);
      func_0x0c5974f0(param_1);
      (*(code *)0x2c3a19)(0);
      return;
    }
  }
  return;
}


