// FUN_0c1e321c @ 0xc1e321c  (thumb)

undefined4 FUN_0c1e321c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200cece0;
  if (piRam200cece0 != (int *)0x200cece0) {
    do {
      iVar1 = FUN_0c347bf4(piVar2 + 2,param_1);
      if (iVar1 == 0) {
        FUN_0c347d28(param_2,piVar2 + 4);
        return 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cece0);
  }
  return 0;
}


