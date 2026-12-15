// FUN_0c6656f8 @ 0xc6656f8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c6656f8(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  char acStack_30 [17];
  undefined1 uStack_1f;
  
  iVar3 = *(int *)(param_1 + 0x114);
  if (iVar3 == 0) {
    param_1 = FUN_0ca4ef40(3,0,0x2cc5321c,0x2cc57734,0x2cdcc038);
  }
  else if (*(int *)(param_1 + 4) == 0x2ce0a7e0) {
    if (*(char *)(iVar3 + 8) == '\x04') {
      puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar1 == (undefined4 *)0x0) {
        iVar3 = -1;
      }
      else {
        *puVar1 = 0x30001;
        puVar1[1] = 1;
        puVar1[2] = 0;
        iVar3 = FUN_0c8f71f0();
        FUN_0ca57f88(puVar1);
      }
      return iVar3;
    }
  }
  else if (*(int *)(param_1 + 4) == 0x2ce0a7c0) {
    func_0x0c596e18(acStack_30,0,0x20);
    uVar2 = *(uint *)(param_1 + 0x118);
    if (0x1f < uVar2) {
      uVar2 = 0x20;
    }
    param_1 = func_0x0c595e30(acStack_30,iVar3,uVar2);
    if ((acStack_30[0] == '\a') && (pcRam20106ea8 != (code *)0x0)) {
      param_1 = (*pcRam20106ea8)(uStack_1f);
    }
  }
  return param_1;
}


