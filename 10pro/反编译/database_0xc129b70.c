// database @ 0xc129b70  (thumb)

int database(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  iVar1 = FUN_0c129968(param_1 + 0x1c);
  if ((iVar1 == 0) && (iVar1 = FUN_0c144db4(param_1,0), iVar1 != 0)) {
    FUN_0c129998(param_1 + 0x1c);
  }
  return iVar1;
}


