// selectedColor @ 0xc65e25d  (thumb)

/* WARNING: Possible PIC construction at 0x0c65e26e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c65e272) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void selectedColor(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596ab0();
  if (*(int *)(iVar1 + 100) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59676c)(*(int *)(iVar1 + 100),_LAB_0c65e284,iVar1);
  return;
}


