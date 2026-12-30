// FUN_0c545590 @ 0xc545590  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c545590(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c130d20(6,0x2cbcf7d0,0x2cbd229c,_FUN_0c545624);
  iVar1 = FUN_0c543448();
  if ((((*(short *)(iVar1 + 0x198c) == 0) ||
       (iVar1 = FUN_0c543448(), 5 < *(ushort *)(iVar1 + 0x198c))) ||
      (iVar1 = touch_attr(), iVar1 == 0)) || (iVar1 = FUN_0c5454d0(), iVar1 == 0)) {
    FUN_0c545070(0);
  }
  iVar1 = FUN_0c543448();
  if (*(short *)(iVar1 + 0x198c) != 0) {
    iVar4 = 0;
    piVar3 = (int *)0x20119f10;
    iVar2 = iVar1 + 0x19af;
    do {
      *piVar3 = iVar2 + -0x21;
      piVar3[1] = iVar2;
      FUN_0c542b48(piVar3);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x62;
      piVar3 = piVar3 + 2;
      if ((int)(uint)*(ushort *)(iVar1 + 0x198c) <= iVar4) {
        return;
      }
    } while (iVar4 != 5);
    return;
  }
  FUN_0c542b48();
  return;
}


