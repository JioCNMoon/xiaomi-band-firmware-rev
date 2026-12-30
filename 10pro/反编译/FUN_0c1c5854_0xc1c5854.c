// FUN_0c1c5854 @ 0xc1c5854  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c1c5854(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  
  piVar4 = (int *)*in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  if (uVar5 < 0xfffffff5) {
    if (uVar5 < 3) {
      uVar6 = FUN_0c67ddd8(piVar4);
    }
    else {
      if (uVar5 + 0xb < 0x12) goto LAB_0c1c586c;
      uVar6 = CONCAT44(uVar5 + 0x7ff8000c,piVar4);
    }
  }
  else {
    *piVar4 = *piVar4 + 1;
LAB_0c1c586c:
    uVar6 = FUN_0c1c4fdc();
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar1 == 6) {
      uVar2 = 0;
      uVar3 = 6;
      goto LAB_0c1c58be;
    }
    if (iVar1 + 0xbU < 0x12) {
      if (iVar1 != 0) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar6 = FUN_0c67ddd8();
    }
    else {
      uVar6 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar6);
    }
  }
  uVar5 = (uint)((ulonglong)uVar6 >> 0x20) & 0x7fffffff;
  iVar1 = FUN_0c67e3e0((int)uVar6,uVar5,0xffffffff,0x7fefffff);
  if ((iVar1 != 0) || (iVar1 = FUN_0c67e3cc((int)uVar6,uVar5,0xffffffff,0x7fefffff), iVar1 != 0)) {
    return 0x100000000;
  }
  uVar2 = 1;
  uVar3 = 1;
LAB_0c1c58be:
  return CONCAT44(uVar3,uVar2);
}


