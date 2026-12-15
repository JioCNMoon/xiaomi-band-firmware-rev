// FUN_0c35ccd8 @ 0xc35ccd8  (thumb)

int FUN_0c35ccd8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c356794();
  if ((iVar1 != 0) && (iVar1 = ps_record_2(0x34,1), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 8) = param_1;
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    piVar2 = (int *)FUN_0ca57fd4(0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      *(undefined1 *)(piVar2 + 1) = 0;
      FUN_0c353318(0xc35c981);
      return iVar1;
    }
    FUN_0ca57f88(iVar1);
  }
  return 0;
}


