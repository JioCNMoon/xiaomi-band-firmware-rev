//  @ 0xc06a2d0  (thumb)

undefined4 FUN_0c06a2d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c06f4ac();
    ftp_entry_path(iVar1 + 0xb4);
    func_0x0c45b718(iVar1 + 0xc4);
    func_0x0c45b718(iVar1 + 0x138);
    func_0x0c45b718(iVar1 + 0x1ac);
    uVar4 = 0;
    for (piVar5 = *(int **)(iVar1 + 0x220); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((int)((uint)*(ushort *)(piVar5 + 0x1b) << 0x1e) < 0) {
        uVar3 = func_0x0c45b718(piVar5);
        uVar4 = uVar4 & ~((int)uVar3 >> 0x20);
        if ((int)uVar3 < 0) {
          uVar4 = uVar3;
        }
      }
    }
    FUN_0c069e8c(iVar1 + 0xb4);
  }
  else {
    uVar4 = func_0x0c45b718();
  }
  if ((int)uVar4 < 0) {
    piVar5 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar5 = -uVar4;
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


