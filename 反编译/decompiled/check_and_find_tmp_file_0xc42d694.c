/* check_and_find_tmp_file @ 0xc42d694 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_and_find_tmp_file(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *unaff_r7;
  
  func_0x0c423600(*unaff_r7,unaff_r7[1],unaff_r7 + 5);
  uVar2 = _DAT_0c42d6e4;
  piVar1 = _DAT_0c42d6dc;
  iVar3 = unaff_r7[8];
  if ((unaff_r7[0xb] != *_DAT_0c42d6d8) || (iVar3 != *_DAT_0c42d6dc)) {
    pcVar4 = *(code **)(_DAT_0c42d6e0 + 0x30);
    *_DAT_0c42d6d8 = unaff_r7[0xb];
    *piVar1 = iVar3;
    (*pcVar4)(uVar2);
  }
  return;
}

