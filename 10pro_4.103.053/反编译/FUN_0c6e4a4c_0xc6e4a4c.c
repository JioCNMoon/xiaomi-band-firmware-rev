// FUN_0c6e4a4c @ 0xc6e4a4c  (thumb)

void FUN_0c6e4a4c(void)

{
  int iVar1;
  
  if ((piRam201098e0 != (int *)0x0) && (iVar1 = *piRam201098e0, iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6e4a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x10))(iVar1,(char)piRam201098e0[0xe]);
    return;
  }
  return;
}


