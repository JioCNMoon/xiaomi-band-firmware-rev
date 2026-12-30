// FUN_0c001d6c @ 0xc001d6c  (thumb)

int FUN_0c001d6c(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (param_1 != 0) {
    return 1;
  }
  if (10 < param_2) {
    return 2;
  }
  if (param_2 == 8) {
    uVar6 = 0x8000;
  }
  else {
    uVar6 = 1;
  }
  uVar1 = func_0x0c002230();
  if (cRam200b08d8 == '\0') {
LAB_0c001db4:
    if (uRam200b2798 != 0) goto LAB_0c001d96;
LAB_0c001dba:
    if (cRam200b08d9 == '\0') {
      iRam40000060 = 0x40000;
    }
    else {
      iRam40080004 = 0x4000;
    }
    func_0x0c002210(0x14);
    uVar4 = 0x1000;
    uVar5 = 0x1000;
    if (param_2 == 10) goto LAB_0c001dd8;
  }
  else {
    if (uRam200b2798 == 0) {
      func_0x0c0021c8(2);
      func_0x0c002240(0x41);
      goto LAB_0c001db4;
    }
LAB_0c001d96:
    if (param_2 == 10) goto LAB_0c001dba;
    uVar4 = 0;
  }
  uRam200b2798 = (ushort)(1 << (param_2 & 0xff)) | uRam200b2798;
  uVar5 = uVar4;
LAB_0c001dd8:
  func_0x0c002228(uVar1);
  iVar2 = func_0x0c0021b8();
  do {
    if (uVar5 == 0) {
      if (cRam200b08d9 == '\0') {
        if (iRam40000060 << 0xe < 0) goto LAB_0c001e1c;
      }
      else if (iRam40080004 << 0x1f < 0) goto LAB_0c001e42;
    }
    iVar3 = func_0x0c0021b8();
  } while ((uint)(iVar3 - iVar2) < 5);
  if (cRam200b08d9 == '\0') {
LAB_0c001e1c:
    iRam40000060 = 0x20000;
  }
  else {
LAB_0c001e42:
    iRam40080004 = 1;
  }
  uRam400800a0 = uVar6;
  return (uint)((uRam4008004c & uVar5) == 0) << 1;
}


