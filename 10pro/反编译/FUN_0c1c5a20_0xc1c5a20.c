// FUN_0c1c5a20 @ 0xc1c5a20  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c1c5a20(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 *in_lr;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  
  piVar2 = (int *)*in_stack_00000004;
  uVar3 = in_stack_00000004[1];
  if (uVar3 == 0) {
    uVar4 = FUN_0c67ddd8(piVar2);
  }
  else {
    if (uVar3 + 0xb < 0x12) {
      return 0x100000000;
    }
    if (uVar3 < 0xfffffff5) {
      iVar1 = FUN_0c67e3e0(piVar2,uVar3 + 0x7ff8000c);
      if (iVar1 != 0) {
        return 0x100000001;
      }
      return 0x100000000;
    }
    *piVar2 = *piVar2 + 1;
    uVar4 = FUN_0c1c4fdc();
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar1 == 6) {
      return 0x600000000;
    }
    if (iVar1 + 0xbU < 0x12) {
      if (iVar1 != 0) {
        heapcheck();
        piVar2 = *(int **)in_lr;
        uVar3 = *(uint *)((int)in_lr + 4);
        uVar4 = *in_lr;
        if (uVar3 == 0) {
          uVar4 = FUN_0c67ddd8(piVar2);
        }
        else {
          if (uVar3 + 0xb < 0x12) {
            return 0x100000000;
          }
          if (0xfffffff4 < uVar3) {
            *piVar2 = *piVar2 + 1;
            uVar4 = FUN_0c1c4fdc();
            iVar1 = (int)((ulonglong)uVar4 >> 0x20);
            if (iVar1 == 6) {
              return 0x600000000;
            }
            if (iVar1 + 0xbU < 0x12) {
              if (iVar1 != 0) {
                heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              uVar4 = FUN_0c67ddd8();
              goto LAB_0c1c5ac2;
            }
          }
          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20) + 0x7ff8000c,(int)uVar4);
        }
LAB_0c1c5ac2:
        uVar3 = (uint)((ulonglong)uVar4 >> 0x20) & 0x7fffffff;
        iVar1 = FUN_0c67e3e0((int)uVar4,uVar3,0xffffffff,0x7fefffff);
        if ((iVar1 == 0) &&
           (iVar1 = FUN_0c67e3cc((int)uVar4,uVar3,0xffffffff,0x7fefffff), iVar1 == 0)) {
          return 0x100000001;
        }
        return 0x100000000;
      }
      uVar4 = FUN_0c67ddd8();
    }
    else {
      uVar4 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar4);
    }
  }
  iVar1 = FUN_0c67e3e0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  if (iVar1 == 0) {
    return 0x100000000;
  }
  return 0x100000001;
}


