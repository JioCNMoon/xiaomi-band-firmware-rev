// FUN_0c22247c @ 0xc22247c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

longlong FUN_0c22247c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  
  piVar2 = (int *)*in_stack_00000004;
  uVar3 = in_stack_00000004[1];
  if (uVar3 == 0) {
    uVar6 = FUN_0ca9d338(piVar2);
LAB_0c222494:
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar4 = (undefined4)uVar6;
    uVar5 = uVar3 & 0x7fffffff;
    iVar1 = FUN_0ca9d940(uVar4,uVar5,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) && (iVar1 = FUN_0ca9d92c(uVar4,uVar5,0xffffffff,0x7fefffff), iVar1 == 0)) {
      uVar6 = FUN_0caa4820(uVar4);
      iVar1 = FUN_0ca9d8dc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar3);
      if (iVar1 != 0) {
        return 0x100000001;
      }
    }
  }
  else if (0x11 < uVar3 + 0xb) {
    if (uVar3 < 0xfffffff5) {
      uVar6 = CONCAT44(uVar3 + 0x7ff8000c,piVar2);
    }
    else {
      *piVar2 = *piVar2 + 1;
      uVar6 = FUN_0c2217d4();
      iVar1 = (int)((ulonglong)uVar6 >> 0x20);
      if (iVar1 == 6) {
        uVar3 = 6;
        goto LAB_0c2224d2;
      }
      if (iVar1 + 0xbU < 0x12) {
        if (iVar1 != 0) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar6 = FUN_0ca9d338();
      }
      else {
        uVar6 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar6);
      }
    }
    goto LAB_0c222494;
  }
  uVar3 = 1;
LAB_0c2224d2:
  return (ulonglong)uVar3 << 0x20;
}


