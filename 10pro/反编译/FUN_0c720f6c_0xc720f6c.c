// FUN_0c720f6c @ 0xc720f6c  (thumb)

undefined4 FUN_0c720f6c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(ushort *)(param_1 + 0x10) & 0xf) != 0) {
    return 0x12;
  }
  iVar2 = *(int *)(param_1 + 0x274);
  if (iVar2 == 0) {
    iVar2 = hidd_receive_report_cb(0x80);
    if (iVar2 == 0) {
      return 0x12;
    }
    *(int *)(param_1 + 0x274) = iVar2;
  }
  func_0x0c4c8980(iVar2,0,0x80);
  FUN_0c7216ac(iVar2,iVar2);
  uVar1 = FUN_0c7225c4();
  *(int *)(iVar2 + 0x78) = param_1;
  *(undefined1 *)(iVar2 + 0x7c) = 1;
  return uVar1;
}


