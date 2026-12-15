// FUN_0c81840c @ 0xc81840c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81dd84) */

void FUN_0c81840c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (((*(char *)(iVar1 + 0x10c) != '\0') &&
      (iVar2 = FUN_0ca4ea60(*(undefined4 *)(iVar1 + 0x110),0x2ccaf4ec,param_3,
                            *(char *)(iVar1 + 0x10c),param_4), iVar2 != 0)) &&
     (iVar1 = FUN_0ca4ea60(*(undefined4 *)(iVar1 + 0x114),0x2cd0731c), iVar1 != 0)) {
    if (iRam2011535c != 0) {
      uRam20115350 = 0;
      func_0x0c596ec8();
      iRam2011535c = 0;
    }
    iRam2011535c = func_0x0c596ed8(&UNK_0c81dc19,500,0x1a);
    return;
  }
  return;
}


