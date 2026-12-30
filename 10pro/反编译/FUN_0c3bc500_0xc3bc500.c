// FUN_0c3bc500 @ 0xc3bc500  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3bc638) */
/* WARNING: Removing unreachable block (ram,0x0c3bc642) */
/* WARNING: Removing unreachable block (ram,0x0c3bc66c) */
/* WARNING: Removing unreachable block (ram,0x0c3bc676) */

void FUN_0c3bc500(void)

{
  undefined4 uVar1;
  char cVar2;
  char *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined2 *unaff_r7;
  bool bVar3;
  
  if (unaff_r6 != 9) {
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
      uVar1 = uRam2cd463f4;
      *(undefined1 *)(unaff_r5 + 0xc4) = 1;
      FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar1);
      return;
    }
    if (cRam2010a15d != '\0') {
      return;
    }
    if (*(char *)(unaff_r5 + 0xc4) == '\0') {
      return;
    }
    FUN_0c3b25d4(*(undefined4 *)(unaff_r5 + 4),0x2cd463f4,0);
    uVar1 = uRam2cd463f4;
    *(undefined1 *)(unaff_r5 + 0xc4) = 0;
    FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar1);
    return;
  }
  cVar2 = unaff_r4[8];
  *unaff_r7 = 0;
  if ((cVar2 != '\x02') && (cVar2 != '\x03')) {
    bVar3 = cVar2 != '\x10';
    cVar2 = '\0';
    if (bVar3) goto LAB_0c3bc460;
    cVar2 = '\a';
  }
  *(char *)((int)unaff_r7 + 1) = cVar2;
LAB_0c3bc460:
  FUN_0c130d20(6,0x2cb7aa00,0x2cb79628,cVar2);
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0xb4));
  return;
}


