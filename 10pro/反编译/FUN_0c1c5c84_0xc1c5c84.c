// FUN_0c1c5c84 @ 0xc1c5c84  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c1c5c84(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  
  piVar4 = (int *)*in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  if (uVar5 == 0) {
    uVar7 = FUN_0c67ddd8(piVar4);
LAB_0c1c5c9c:
    uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar2 = (undefined4)uVar7;
    uVar6 = uVar5 & 0x7fffffff;
    iVar1 = FUN_0c67e3e0(uVar2,uVar6,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) && (iVar1 = FUN_0c67e3cc(uVar2,uVar6,0xffffffff,0x7fefffff), iVar1 == 0)) {
      uVar7 = FUN_0c685308(uVar2);
      iVar1 = FUN_0c67e37c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar5);
      if ((iVar1 != 0) && (iVar1 = FUN_0c67e3a4(uVar2,uVar6,0xffffffff,0x433fffff), iVar1 != 0)) {
        uVar2 = 1;
        uVar3 = 1;
        goto LAB_0c1c5cf8;
      }
    }
  }
  else if (0x11 < uVar5 + 0xb) {
    if (uVar5 < 0xfffffff5) {
      uVar7 = CONCAT44(uVar5 + 0x7ff8000c,piVar4);
    }
    else {
      *piVar4 = *piVar4 + 1;
      uVar7 = FUN_0c1c4fdc();
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      if (iVar1 == 6) {
        uVar2 = 0;
        uVar3 = 6;
        goto LAB_0c1c5cf8;
      }
      if (iVar1 + 0xbU < 0x12) {
        if (iVar1 != 0) {
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar7 = FUN_0c67ddd8();
      }
      else {
        uVar7 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar7);
      }
    }
    goto LAB_0c1c5c9c;
  }
  uVar2 = 0;
  uVar3 = 1;
LAB_0c1c5cf8:
  return CONCAT44(uVar3,uVar2);
}


