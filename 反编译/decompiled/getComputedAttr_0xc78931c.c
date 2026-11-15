/* getComputedAttr @ 0xc78931c */

/* WARNING: Removing unreachable block (ram,0x0c78931a) */

void getComputedAttr(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int *unaff_r7;
  int in_r12;
  
  iVar1 = *unaff_r7;
  iVar2 = unaff_r7[1];
  piVar3 = (int *)unaff_r7[2];
  puVar4 = (undefined4 *)unaff_r7[3];
  *piVar3 = in_r12 - unaff_r4;
  if (*piVar3 < 0) {
    *(undefined4 *)(iVar1 + iVar2) = 0;
  }
  *puVar4 = 0;
  return;
}

