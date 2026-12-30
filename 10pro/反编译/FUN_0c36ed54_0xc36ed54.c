// FUN_0c36ed54 @ 0xc36ed54  (thumb)

void FUN_0c36ed54(void)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int unaff_r6;
  uint *unaff_r7;
  
  FUN_0c130d20();
  iVar1 = FUN_0c15d314(unaff_r7[3] + 0xc,0x6e,0);
  if (iVar1 == -1) {
    puVar4 = (uint *)unaff_r7[3];
  }
  else {
    puVar4 = (uint *)unaff_r7[3];
    *(char *)(unaff_r6 + 4) = -*(char *)(unaff_r6 + 4);
  }
  if (puVar4 != (uint *)0x0) {
    puVar2 = puVar4;
    puVar3 = (uint *)unaff_r7[4];
    if ((uint *)unaff_r7[4] != puVar4) {
      do {
        while (puVar2 = puVar3 + -3, (int)((uint)(byte)*puVar2 << 0x1f) < 0) {
          FUN_0c688864(puVar3[-1],*puVar2 & 0xfffffffe);
          puVar3 = puVar2;
          if (puVar2 == puVar4) goto LAB_0c36ed8a;
        }
        puVar3 = puVar2;
      } while (puVar2 != puVar4);
LAB_0c36ed8a:
      puVar2 = (uint *)unaff_r7[3];
    }
    unaff_r7[4] = (uint)puVar4;
    FUN_0c688864(puVar2,unaff_r7[5] - (int)puVar2);
  }
  if (-1 < (int)((uint)(byte)*unaff_r7 << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[2],*unaff_r7 & 0xfffffffe);
  return;
}


