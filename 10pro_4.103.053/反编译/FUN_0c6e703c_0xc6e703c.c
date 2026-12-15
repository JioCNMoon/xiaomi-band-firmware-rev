// FUN_0c6e703c @ 0xc6e703c  (thumb)

void FUN_0c6e703c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
      (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0)) &&
     ((*(int *)(param_1 + 0xc) != 0 && (*(int *)(param_1 + 0x10) != 0)))) {
    iVar1 = func_0x0c595db0(**(undefined4 **)(param_1 + 8));
    iVar2 = func_0x0c596428(**(undefined4 **)(param_1 + 0xc));
    iVar3 = func_0x0c595db0(**(undefined4 **)(param_1 + 0x10));
    if ((iVar1 != 0) && (0 < iVar2)) {
      if (0x1d < iVar2) {
        iVar2 = 0x1e;
      }
      *(int *)(param_1 + 0x3df8) = iVar2;
      iVar4 = param_1 + 0x18;
      func_0x0c595e30(iVar4,iVar1,iVar2 * 0x210);
      *(undefined1 *)(param_1 + 0x3e00) = 0;
      if (iVar3 != 0) {
        FUN_0ca4ecfc(param_1 + 0x3e00,iVar3,0x40,0,param_4);
      }
      if (0 < *(int *)(param_1 + 0x3df8)) {
        iVar1 = 0;
        do {
          if (*(char *)(param_1 + 0x3e00) == '\0') break;
          iVar2 = func_0x0c597140(param_1 + 0x3e00,iVar4);
          iVar4 = iVar4 + 0x210;
          if (iVar2 == 0) goto LAB_0c6e70da;
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(param_1 + 0x3df8));
      }
      iVar1 = 0;
LAB_0c6e70da:
      if ((*(char *)(param_1 + 0x3e40) != '\0') &&
         (iVar2 = func_0x0c597140(param_1 + 0x3e00,param_1 + 0x3e40), iVar2 != 0)) {
        return;
      }
      *(int *)(param_1 + 0x3dfc) = iVar1;
      *(undefined1 *)(param_1 + 0x3e40) = 0;
      *(undefined1 *)(param_1 + 16000) = 0;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x3df8) = 0;
  return;
}


