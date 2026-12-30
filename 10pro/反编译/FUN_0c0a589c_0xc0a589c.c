// FUN_0c0a589c @ 0xc0a589c  (thumb)

undefined1 FUN_0c0a589c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  if (*(char *)(param_2 + 0x10) == '\x01') {
    iVar1 = FUN_0c0a55f0(*(undefined4 *)(param_2 + 0xc));
    if (iVar1 == 0) {
      FUN_0c0a9fa0(2,0x2cb38a40,0xa9,0x2cce5364,0x2cb38b5c);
    }
    else {
      *(int *)(param_2 + 0x2c) = iVar1;
      if (*(char *)(param_2 + 6) != '\0') {
        return 1;
      }
      iVar2 = disturb_view_repeate_reflush();
      if (iVar2 == 0) {
        return 1;
      }
      uStack_30 = *(undefined1 *)(param_2 + 0x10);
      uStack_34 = *(undefined4 *)(param_2 + 0xc);
      uStack_38 = *(undefined4 *)(iVar1 + 0xc);
      iVar2 = FUN_0c0839ac(param_1,&uStack_38,iVar1,0);
      if (iVar2 != 0) {
        *(int *)(param_2 + 0x44) = iVar2;
        return 1;
      }
      FUN_0c07ee04(iVar1);
    }
  }
  return 0;
}


