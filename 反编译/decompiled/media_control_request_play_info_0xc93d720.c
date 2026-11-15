/* media_control_request_play_info @ 0xc93d720 */

void media_control_request_play_info(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  iVar2 = func_0x0ca00acc();
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = func_0x0c8d03a4();
    if (iVar3 != -iVar2 && iVar3 + iVar2 < 0 == SBORROW4(iVar3,-iVar2)) {
      iVar2 = func_0x0c8d03a4();
      iVar2 = -iVar2;
    }
  }
  if (*(int *)(unaff_r6 + 4) < 0) {
    iVar3 = func_0x0ca0104c(*(undefined4 *)(unaff_r4 + 0x14));
    *(int *)(unaff_r7 + 4) = iVar3;
    if (-1 < iVar3) {
      iVar1 = func_0x0c8d03a4();
      iVar3 = *(int *)(unaff_r7 + 4);
      if (iVar1 == -iVar3 || iVar1 + iVar3 < 0 != SBORROW4(iVar1,-iVar3)) goto code_r0x0c93d6be;
      goto code_r0x0c93d714;
    }
  }
  else {
    iVar3 = func_0x0ca0131c();
    if (-1 < iVar3) {
      iVar1 = func_0x0c8d03a4();
      if (iVar3 <= iVar1) {
        iVar3 = -iVar3;
        goto code_r0x0c93d6be;
      }
code_r0x0c93d714:
      iVar3 = func_0x0c8d03a4();
      iVar3 = -iVar3;
      goto code_r0x0c93d6be;
    }
  }
  iVar3 = 0;
code_r0x0c93d6be:
  func_0x0ca00394(*(undefined4 *)(unaff_r4 + 0x14),iVar2,iVar3);
  return;
}

