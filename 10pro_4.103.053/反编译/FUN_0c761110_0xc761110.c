// FUN_0c761110 @ 0xc761110  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c761110(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_r4;
  
  if (*(char *)(param_1 + 0x6b8) != '\0') {
    *(undefined1 *)(param_1 + 0x6b8) = 0;
    func_0x0c595e08(0);
    FUN_0c913794(0x2cc9aa20);
    FUN_0c9136f0(0x2cc9aa20);
    puVar1 = (undefined4 *)FUN_0ca57fd4(0xc,0,1,0,unaff_r4);
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = -1;
    }
    else {
      *puVar1 = 3;
      puVar1[1] = 0;
      puVar1[2] = 0;
      iVar2 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar1);
    }
    return iVar2;
  }
  return param_1;
}


