// FUN_0c2a51ec @ 0xc2a51ec  (thumb)

undefined4 FUN_0c2a51ec(void)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = (char *)FUN_0ca3ffd0();
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c2a5204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam200d300c)();
    return uVar2;
  }
  return 0;
}


