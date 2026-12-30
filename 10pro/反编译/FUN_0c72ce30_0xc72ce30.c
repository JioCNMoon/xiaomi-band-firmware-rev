// FUN_0c72ce30 @ 0xc72ce30  (thumb)

void FUN_0c72ce30(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = ctrl_data_init(0x38);
  func_0x0c4c8980(iVar1,0,0x38);
  puVar2 = (undefined4 *)ctrl_data_init(4);
  *(undefined4 **)(iVar1 + 0x28) = puVar2;
  *puVar2 = &UNK_0c7ec47d;
  piRam2013bdb4 = (int *)FUN_0c72b5b0(iVar1);
  FUN_0c735610();
  iVar1 = *piRam2013bdb4;
  *(undefined4 *)(iVar1 + 0x31) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2d) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
  return;
}


