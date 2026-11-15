/* open_dfx_file_manager_dir @ 0xc42d628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void open_dfx_file_manager_dir(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  
  while (iVar3 = func_0x0c1309e0(param_1,param_2), iVar3 != 0) {
    func_0x0c12abe4(iVar3,uRam0c42d63c);
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x10) + -0x76c;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x14) + -1;
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
    func_0x0c134b78(unaff_r7 + 0x1c);
    func_0x0c130d74(6,_DAT_0c42d640,_DAT_0c42d644);
    param_1 = 0;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x38) + unaff_r4 + 8) = 2;
    param_2 = uRam0c42d638;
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

