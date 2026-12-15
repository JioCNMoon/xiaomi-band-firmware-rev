// FUN_0c2222a8 @ 0xc2222a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c2222a8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *in_stack_00000004;
  
  piVar2 = *(int **)in_stack_00000004;
  uVar3 = *(uint *)((int)in_stack_00000004 + 4);
  uVar4 = *in_stack_00000004;
  if (uVar3 == 0) {
    uVar4 = FUN_0ca9d338(piVar2);
  }
  else {
    if (uVar3 + 0xb < 0x12) {
      return 0x100000000;
    }
    if (0xfffffff4 < uVar3) {
      *piVar2 = *piVar2 + 1;
      uVar4 = FUN_0c2217d4();
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if (iVar1 == 6) {
        return 0x600000000;
      }
      if (iVar1 + 0xbU < 0x12) {
        if (iVar1 != 0) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar4 = FUN_0ca9d338();
        goto LAB_0c2222ba;
      }
    }
    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20) + 0x7ff8000c,(int)uVar4);
  }
LAB_0c2222ba:
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20) & 0x7fffffff;
  iVar1 = FUN_0ca9d940((int)uVar4,uVar3,0xffffffff,0x7fefffff);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca9d92c((int)uVar4,uVar3,0xffffffff,0x7fefffff), iVar1 == 0)) {
    return 0x100000001;
  }
  return 0x100000000;
}


