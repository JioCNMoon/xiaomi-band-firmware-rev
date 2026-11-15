/* DU @ 0xc069a90 */

void DU(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 in_r3;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r8;
  
  *(undefined1 *)(unaff_r4 + 0xacc) = in_r3;
  uVar2 = func_0x0c053538();
  *(undefined1 *)(unaff_r4 + 0xad0) = uVar2;
  if (0 < *(int *)(unaff_r4 + 0x914)) {
    iVar4 = unaff_r4 + 0xab3;
    do {
      uVar2 = func_0x0c053538();
      *(undefined1 *)(iVar4 + 1) = uVar2;
      iVar3 = iVar4 + -0xab2;
      iVar4 = iVar4 + 1;
    } while (iVar3 - unaff_r4 < *(int *)(unaff_r4 + 0x914));
    if (unaff_r8 == 0) {
      uVar2 = func_0x0c053538();
      cVar1 = *(char *)(unaff_r4 + 0xacd);
      *(undefined1 *)(unaff_r4 + 0xad1) = uVar2;
      goto code_r0x0c069956;
    }
  }
  cVar1 = *(char *)(unaff_r4 + 0xacd);
  *(undefined1 *)(unaff_r4 + 0xad1) = 0;
code_r0x0c069956:
  *(int *)(unaff_r4 + 0x95c) = (int)cVar1;
  uVar2 = func_0x0c053538();
  *(undefined1 *)(unaff_r4 + 0xad2) = uVar2;
  return;
}

