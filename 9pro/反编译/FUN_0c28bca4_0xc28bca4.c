//  @ 0xc28bca4  (thumb)

void FUN_0c28bca4(int param_1)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined *puStack_30;
  undefined *puStack_24;
  
  bVar2 = *(byte *)(param_1 + 8) & 0x7f;
  if (*(int *)(param_1 + 4) == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c6347,0x2c7599a2);
    return;
  }
  if (bVar2 == 7) {
    if (cRam200ce8de != '\0') {
      return;
    }
    iVar1 = func_0x0c41d95c(0x2c6acfaf,0);
    func_0x0c06b0e8(6,0x2c6acfdb,0x2c6c58e6,0x2c6c6347,iVar1);
    if (iVar1 != 1) {
      if (iRam200cea1c == 0) {
        return;
      }
      if (iRam200cea3c == 0) {
        return;
      }
      func_0x0c3d6984(iRam200cea1c + 8);
      func_0x0c3d69fc(iRam200cea3c);
      func_0x0c3d3094(iRam200cea3c);
      return;
    }
    func_0x0c4349c0(auStack_44,0,0x2c);
    uStack_40 = 0x2000a;
    puStack_30 = &UNK_0c436481;
    puStack_24 = &UNK_0c4364bd;
LAB_0c28bcea:
    func_0x0c3ca7b4(auStack_44);
    return;
  }
  if (bVar2 != 5) {
    return;
  }
  if (cRam200ce8de != '\0') {
    func_0x0c4349c0(auStack_44,0,0x2c);
    uStack_40 = 0x160021;
    goto LAB_0c28bcea;
  }
  iVar1 = func_0x0c249890();
  if (iVar1 == 0) {
    return;
  }
  if (cRam200ce97c != '\0') {
    return;
  }
  iVar1 = func_0x0c1c1260(param_1);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = *(ushort *)(iVar1 + 0x18);
  if ((short)uVar3 < 0) {
    uVar3 = -uVar3;
  }
  if (9 < uVar3) {
    return;
  }
  uVar3 = *(ushort *)(iVar1 + 0x1a);
  if ((short)uVar3 < 0) {
    uVar3 = -uVar3;
  }
  if (9 < uVar3) {
    return;
  }
  cRam200ce97c = 1;
  func_0x0c06b0e8(6,0x2c6c450d,0x2c6c58e6,0x2c6c6347);
  if ((0xca < (ushort)(*(short *)(iVar1 + 8) - 0x43U)) ||
     (0x120 < (ushort)(*(short *)(iVar1 + 10) - 0x60U))) {
    cRam200ce97c = 0;
    return;
  }
  func_0x0c1b9fb8(iVar1);
  if (iRam200ce8d4 != 0) {
    func_0x0c3b478a();
    iRam200ce8d4 = 0;
  }
  if (iRam200ce98c != 0) {
    func_0x0c1c2f4a(iRam200ce98c,0);
    iRam200ce8d4 = func_0x0c3bb6f4(iRam200ce98c,5);
    if (iRam200ce8d4 != 0) {
      puVar5 = &UNK_0c30b0e9;
      puVar4 = &UNK_0c30a7d9;
      goto LAB_0c28bdec;
    }
  }
  iRam200ce8d4 = 0;
  puVar5 = &UNK_0c436481;
  puVar4 = &UNK_0c4364bd;
LAB_0c28bdec:
  func_0x0c4349c0(auStack_44,0,0x2c);
  uStack_40 = 0x20001;
  puStack_30 = puVar5;
  puStack_24 = puVar4;
  func_0x0c3ca7b4(auStack_44);
  func_0x0c20ffb8();
  func_0x0c1ba14c(0);
  return;
}


