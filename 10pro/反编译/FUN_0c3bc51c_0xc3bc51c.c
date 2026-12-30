// FUN_0c3bc51c @ 0xc3bc51c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3bc638) */
/* WARNING: Removing unreachable block (ram,0x0c3bc642) */
/* WARNING: Removing unreachable block (ram,0x0c3bc66c) */
/* WARNING: Removing unreachable block (ram,0x0c3bc676) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bc51c(void)

{
  char cVar1;
  undefined4 *in_r3;
  undefined4 uVar2;
  char *unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined2 *unaff_r7;
  undefined4 *unaff_r8;
  bool bVar3;
  
  if ((unaff_r8 == in_r3) && (*(int *)(unaff_r5 + 0x128) == 0)) {
    FUN_0c130d20(6,_FUN_0c3bc630,0x2cb79628);
    *(undefined1 *)(unaff_r5 + 300) = unaff_r6;
    uVar2 = FUN_0c3b239c(*(undefined4 *)(unaff_r5 + 4));
    *(undefined4 *)(unaff_r5 + 0x128) = uVar2;
  }
  uVar2 = *unaff_r8;
  *(undefined1 *)(unaff_r5 + 0xc0) = 1;
  FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar2);
  if (unaff_r4[9] != '\t') {
    if (*unaff_r4 != '\a') {
      return;
    }
    if (unaff_r4[8] != '\x1f') {
      return;
    }
    if (cRam2010a15d == '\x01') {
      if (*(char *)(unaff_r5 + 0xc4) != '\0') {
        return;
      }
      FUN_0c3b23cc(*(undefined4 *)(unaff_r5 + 4),0x2cd463f4);
      uVar2 = uRam2cd463f4;
      *(undefined1 *)(unaff_r5 + 0xc4) = 1;
      FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar2);
      return;
    }
    if (cRam2010a15d != '\0') {
      return;
    }
    if (*(char *)(unaff_r5 + 0xc4) == '\0') {
      return;
    }
    FUN_0c3b25d4(*(undefined4 *)(unaff_r5 + 4),0x2cd463f4,0);
    uVar2 = uRam2cd463f4;
    *(undefined1 *)(unaff_r5 + 0xc4) = 0;
    FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar2);
    return;
  }
  cVar1 = unaff_r4[8];
  *unaff_r7 = 0;
  if ((cVar1 != '\x02') && (cVar1 != '\x03')) {
    bVar3 = cVar1 != '\x10';
    cVar1 = '\0';
    if (bVar3) goto LAB_0c3bc460;
    cVar1 = '\a';
  }
  *(char *)((int)unaff_r7 + 1) = cVar1;
LAB_0c3bc460:
  FUN_0c130d20(6,0x2cb7aa00,0x2cb79628,cVar1);
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0xb4));
  return;
}


