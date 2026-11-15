/* check_dfx_file_manager_file @ 0xc42d60c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_dfx_file_manager_file
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 uStack00000004;
  
  while( true ) {
    uStack00000004 = param_4;
    func_0x0c130d74(param_1,_DAT_0c42d640,_DAT_0c42d644);
    *(undefined1 *)(*(int *)(unaff_r7 + 0x38) + unaff_r4 + 8) = 2;
    iVar3 = func_0x0c1309e0(unaff_r5,uRam0c42d638);
    if (iVar3 == 0) break;
    unaff_r5 = 0;
    func_0x0c12abe4(iVar3,uRam0c42d63c);
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x10) + -0x76c;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x14) + -1;
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
    func_0x0c134b78(unaff_r7 + 0x1c);
    param_1 = 6;
    param_4 = *(undefined4 *)(unaff_r7 + 0x2c);
  }
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 4));
  if ((*(int *)(unaff_r4 + 4) != 0) &&
     (pcVar2 = (char *)func_0x0c130708(), uVar1 = uRam0c42d638, pcVar2 != (char *)0x0)) {
    if (*pcVar2 != '\0') {
      *(char **)(unaff_r7 + 4) = pcVar2;
      iVar3 = func_0x0c1309e0(pcVar2,uVar1,unaff_r7 + 0xc);
      uVar1 = uRam0c42d638;
      pcVar2 = *(char **)(unaff_r7 + 4);
      if (iVar3 != 0) {
        do {
          func_0x0c12abe4(iVar3,uRam0c42d63c,unaff_r7 + 0x10,unaff_r7 + 0x14);
          *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x10) + -0x76c;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x14) + -1;
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
          func_0x0c134b78(unaff_r7 + 0x1c);
          *(undefined1 *)(*(int *)(unaff_r7 + 0x38) + unaff_r4 + 8) = 1;
          iVar3 = func_0x0c1309e0(0,uVar1,unaff_r7 + 0xc);
        } while (iVar3 != 0);
        pcVar2 = *(char **)(unaff_r7 + 4);
      }
    }
    func_0x0c13904c(pcVar2);
  }
  return;
}

