// FUN_0c79f1e4 @ 0xc79f1e4  (thumb)

undefined4 FUN_0c79f1e4(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  int *piVar3;
  undefined4 uVar4;
  
  if ((iRam20111538 == 0) || (*(int *)(iRam20111538 + 8) != 0xd0)) {
    piVar3 = unaff_r4 + 2;
    piVar1 = (int *)((int)piVar3 + *unaff_r4 * 0x12);
    if ((*unaff_r4 * 9 & 0x7fffffffU) != 0) {
      do {
        iVar2 = *piVar3;
        piVar3 = (int *)((int)piVar3 + 0x12);
        if (iVar2 == 0x1e) {
          return 2;
        }
      } while (piVar3 != piVar1);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 3;
  }
  return uVar4;
}


