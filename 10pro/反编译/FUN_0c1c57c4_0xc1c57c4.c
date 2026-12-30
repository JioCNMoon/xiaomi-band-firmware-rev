// FUN_0c1c57c4 @ 0xc1c57c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c1c57c4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *unaff_r5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  
  piVar4 = (int *)*in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  if (uVar5 < 0xfffffff5) {
    if (uVar5 < 3) {
      uVar6 = FUN_0c67ddd8(piVar4);
    }
    else {
      if (uVar5 + 0xb < 0x12) goto LAB_0c1c57da;
      uVar6 = CONCAT44(uVar5 + 0x7ff8000c,piVar4);
    }
  }
  else {
    *piVar4 = *piVar4 + 1;
LAB_0c1c57da:
    uVar6 = FUN_0c1c4fdc();
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar1 == 6) {
      return 0x600000000;
    }
    if (iVar1 + 0xbU < 0x12) {
      if (iVar1 == 0) {
        uVar6 = FUN_0c67ddd8();
        iVar1 = FUN_0c67e3e0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        goto joined_r0x0c1c581c;
      }
      heapcheck();
      piVar4 = (int *)*unaff_r5;
      uVar5 = unaff_r5[1];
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
      if ((iVar1 != 0) || (iVar1 = FUN_0c67e3cc((int)uVar6,uVar5,0xffffffff,0x7fefffff), iVar1 != 0)
         ) {
        return 0x100000000;
      }
      uVar2 = 1;
      uVar3 = 1;
LAB_0c1c58be:
      return CONCAT44(uVar3,uVar2);
    }
    uVar6 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar6);
  }
  iVar1 = FUN_0c67e3e0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
joined_r0x0c1c581c:
  if (iVar1 == 0) {
    return 0x100000000;
  }
  return 0x100000001;
}


