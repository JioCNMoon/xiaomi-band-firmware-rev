// FUN_0c3e75f8 @ 0xc3e75f8  (thumb)

void FUN_0c3e75f8(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined2 unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar5;
  undefined8 uVar6;
  
  FUN_0c141fe0();
  uVar5 = *unaff_r7;
  uVar4 = unaff_r7[1];
  uVar2 = (int)unaff_r7[2] / 1000000;
  uVar6 = FUN_0c67e7f8(uVar5 * 1000 + uVar2,
                       ((uVar4 + ((((uVar4 << 5 | uVar5 >> 0x1b) - uVar4) -
                                  (uint)(uVar5 * 0x20 < uVar5)) * 4 | uVar5 * 0x1f >> 0x1e) +
                                 (uint)CARRY4(uVar5 * 0x7c,uVar5)) * 8 | uVar5 * 0x7d >> 0x1d) +
                       ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar5 * 1000,uVar2),1000,0);
  *(undefined8 *)(unaff_r7 + 6) = uVar6;
  iVar3 = iRam2010bd14;
  *(undefined2 *)((int)unaff_r7 + 0x12) = unaff_r5;
  if (*(int *)(iVar3 + 0x24) < 1) {
    cVar1 = *(char *)(unaff_r4 + 0x2e);
  }
  else {
    FUN_0c2297a0(*(int *)(iVar3 + 0x24),unaff_r7 + 4,uRam2cd11300);
    *(char *)(unaff_r6 + 0x7c3) = (char)unaff_r5;
    cVar1 = *(char *)(unaff_r4 + 0x2e);
  }
  if (cVar1 == '\x02') {
    FUN_0c130d20(6,0x2cb8046c,0x2cb8044c);
    demostrate();
    demostrate();
    *(undefined1 *)(unaff_r4 + 0x2e) = 0;
    FUN_0c130d20(6,0x2cb80480,0x2cb8044c);
    return;
  }
  return;
}


