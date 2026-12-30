// FUN_0c040034 @ 0xc040034  (thumb)

int FUN_0c040034(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x24);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x20);
  uStack00000008 = param_2;
  iVar1 = _at_port_thread_new();
  if (iVar1 < 0) {
    FUN_0c0707a4();
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    FUN_0c03c7d4();
  }
  return iVar1;
}


