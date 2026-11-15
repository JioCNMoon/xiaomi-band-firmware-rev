/* set_scroll_bar @ 0xc79b0e6 */

void set_scroll_bar(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  uint unaff_r4;
  int *piVar3;
  int unaff_r6;
  code *pcVar4;
  uint unaff_r9;
  int unaff_r10;
  
  while( true ) {
    piVar3 = *(int **)(in_r3 + unaff_r4 * 4);
    unaff_r4 = unaff_r4 + 1;
    pcVar4 = *(code **)(*piVar3 + 0x14);
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3);
    (*pcVar4)(piVar3,unaff_r10 - iVar1);
    if (unaff_r9 <= unaff_r4) break;
    in_r3 = *(int *)(unaff_r6 + 0x38);
  }
  iVar1 = *(int *)(unaff_r6 + 0x38);
  iVar2 = *(int *)(unaff_r6 + 0x3c);
  if (iVar2 != iVar1) {
    func_0x0c798aa0(iVar1,iVar2,(0x1f - LZCOUNT(iVar2 - iVar1 >> 2)) * 2,1);
    return;
  }
  func_0x0c798aa0(iVar1,iVar2,0,1);
  return;
}

