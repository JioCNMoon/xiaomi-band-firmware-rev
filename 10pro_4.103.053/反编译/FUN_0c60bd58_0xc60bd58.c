// FUN_0c60bd58 @ 0xc60bd58  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c60bd58(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    if (*(char *)(param_1 + 8) == '\0') {
      FUN_0c60a884(*(undefined4 *)(param_1 + 0x28));
    }
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x10) = 0;
    func_0x0c596e18(0x2010551c,0,0x20);
    FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,uVar2);
    FUN_0c60a3bc(0x2010551c,param_1,0x38);
    FUN_0c60ae0c();
    puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      *puVar1 = 0x280001;
      puVar1[1] = 0;
      puVar1[2] = 0;
      uVar2 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar1);
    }
    return uVar2;
  }
  return 0;
}


