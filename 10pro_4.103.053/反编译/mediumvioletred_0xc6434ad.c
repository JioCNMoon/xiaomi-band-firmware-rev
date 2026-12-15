// mediumvioletred @ 0xc6434ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mediumvioletred(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _LAB_0c6434dc;
  if (*_LAB_0c6434dc == 0) {
    return;
  }
  iVar2 = func_0x0c54c764(_LAB_0c6434e0,0);
                    /* WARNING: Could not recover jumptable at 0x0c6434d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))(*(undefined4 *)(*piVar1 + 8),7,iVar2 != 0);
  return;
}


