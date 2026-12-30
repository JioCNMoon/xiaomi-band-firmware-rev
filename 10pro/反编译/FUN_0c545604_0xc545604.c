// FUN_0c545604 @ 0xc545604  (thumb)

void FUN_0c545604(void)

{
  int iVar1;
  uint in_r3;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (((5 < in_r3) || (iVar1 = touch_attr(), iVar1 == 0)) || (iVar1 = FUN_0c5454d0(), iVar1 == 0)) {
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


