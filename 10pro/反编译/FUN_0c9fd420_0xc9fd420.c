// FUN_0c9fd420 @ 0xc9fd420  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c9fd522) */

undefined4 FUN_0c9fd420(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  undefined4 *unaff_r8;
  int unaff_r9;
  int iVar4;
  char in_ZR;
  
  if (in_ZR != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r8 = param_1;
  unaff_r8[1] = param_2;
  unaff_r8[2] = param_4;
  do {
    if ((*(char *)(unaff_r5 + 8) == '\v') && (iVar4 = *(int *)(unaff_r5 + 0xc), 0 < iVar4)) {
      iVar3 = 0;
      iVar2 = *(int *)(unaff_r5 + 0x10);
      do {
        iVar1 = FUN_0c130b48(iVar2);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
        if (iVar1 == 0) {
          return 1;
        }
      } while (iVar4 != iVar3);
    }
    unaff_r5 = *(int *)(unaff_r5 + 4);
  } while (unaff_r9 != unaff_r5);
  return 0;
}


