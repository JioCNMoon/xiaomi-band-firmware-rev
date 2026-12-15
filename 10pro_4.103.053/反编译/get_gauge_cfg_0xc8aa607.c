// get_gauge_cfg @ 0xc8aa607  (thumb)

/* WARNING: Possible PIC construction at 0x0c8aa644: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8aa648) */
/* WARNING: Removing unreachable block (ram,0x0c8aa650) */
/* WARNING: Removing unreachable block (ram,0x0c8aa65a) */
/* WARNING: Removing unreachable block (ram,0x0c5964a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_gauge_cfg(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((*(char *)(unaff_r5 + 0x9c) == '\b') || (*(char *)(unaff_r5 + 0x9c) == '\x04')) {
    func_0x0c596a48();
  }
  iVar2 = *(int *)(unaff_r5 + 0x98);
  *(undefined1 *)(unaff_r5 + 0x9c) = 0;
  if (iVar2 == 0) {
    if (((*(int *)(unaff_r6 + 0x78) != 0) || ((int)((uint)*(byte *)(unaff_r5 + 0x95) << 0x1f) < 0))
       || (iVar2 = *(int *)(unaff_r5 + 0x98), iVar2 == 0)) {
      return;
    }
    uVar1 = *(undefined2 *)(unaff_r4 + 8);
  }
  else {
    uVar1 = *(undefined2 *)(unaff_r4 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596a4c)(iVar2,uVar1);
  return;
}


