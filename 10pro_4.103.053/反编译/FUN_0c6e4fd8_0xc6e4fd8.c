// FUN_0c6e4fd8 @ 0xc6e4fd8  (thumb)

void FUN_0c6e4fd8(void)

{
  int iVar1;
  
  if ((((piRam201098e0 != (int *)0x0) && (*piRam201098e0 != 0)) &&
      (*(char *)((int)piRam201098e0 + 0x39) != '\0')) &&
     (((piRam201098e0[2] != 0 && (iVar1 = FUN_0c895d3c(), iVar1 != 0)) &&
      (iVar1 = *(int *)(iVar1 + 0x28), iVar1 != 0)))) {
    FUN_0ca4ef40(6,0,0x2cc73c90,0x2cc6f468,0x2cdd3d7c,iVar1);
                    /* WARNING: Could not recover jumptable at 0x0c6e501c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam201098e0 + 0xc))(*piRam201098e0,iVar1);
    return;
  }
  return;
}


