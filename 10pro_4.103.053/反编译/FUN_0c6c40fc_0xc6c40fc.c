// FUN_0c6c40fc @ 0xc6c40fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c6c40fc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined1 auStack_44 [36];
  undefined4 uStack_20;
  
  if ((iRam20108e20 == 0) || (*(char *)(iRam20108e20 + 0x58) == '\0')) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  uStack_20 = 0x2cdd1758;
  FUN_0ca4ef40(4,0,0x2cc6bbb0,0x2cbd1080);
  if (iRam20108e1c != 0) {
    func_0x0c596ec8();
    iRam20108e1c = 0;
  }
  if (iVar2 == 0) {
    uStack_20 = 0x2cdd1758;
    FUN_0ca4ef40(4,0,0x2cc6bbd0,0x2cbd1080);
    return;
  }
  func_0x0c5972e8(iVar2);
  func_0x0c596248(iVar2,0x200007d1);
  func_0x0c596f60(iVar2,0);
  uVar1 = FUN_0ca41974(uRam2cdc3d20);
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_48 = uVar1;
  if (cRam2011a9b8 == '\0') {
    FUN_0c8d9fe4(&UNK_0c90f7c9);
    FUN_0c2809d0(uRam200fdf10,0x2011a958);
    cRam2011a9b8 = '\x01';
  }
  iVar2 = FUN_0c90f574(0);
  func_0x0c5966b0(iVar2,0);
  *(undefined **)(iVar2 + 0x68) = &UNK_0c911001;
  *(undefined4 **)(iVar2 + 0x6c) = &uStack_48;
  *(undefined2 *)(iVar2 + 0x70) = 0;
  *(undefined4 *)(iVar2 + 100) = 2000;
  FUN_0c9107e8(iVar2,&uStack_48);
  FUN_0c90f850(iVar2);
  return;
}


