// FUN_0c001b68 @ 0xc001b68  (thumb)

int FUN_0c001b68(int param_1,uint param_2)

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
  uVar1 = func_0x0c0021d0();
  if (cRam2008123c == '\0') {
LAB_0c001bb0:
    if (uRam20082c94 != 0) goto LAB_0c001b92;
LAB_0c001bb6:
    if (cRam2008123b == '\0') {
      iRam40000060 = 0x40000;
    }
    else {
      iRam40080004 = 0x4000;
    }
    func_0x0c002228(0x14);
    uVar4 = 0x1000;
    uVar5 = 0x1000;
    if (param_2 == 10) goto LAB_0c001bd4;
  }
  else {
    if (uRam20082c94 == 0) {
      func_0x0c0022a0(2);
      func_0x0c0021f8(0x11);
      goto LAB_0c001bb0;
    }
LAB_0c001b92:
    if (param_2 == 10) goto LAB_0c001bb6;
    uVar4 = 0;
  }
  uRam20082c94 = (ushort)(1 << (param_2 & 0xff)) | uRam20082c94;
  uVar5 = uVar4;
LAB_0c001bd4:
  func_0x0c002270(uVar1);
  iVar2 = func_0x0c002218();
  do {
    if (uVar5 == 0) {
      if (cRam2008123b == '\0') {
        if (iRam40000060 << 0xe < 0) goto LAB_0c001c18;
      }
      else if (iRam40080004 << 0x1f < 0) goto LAB_0c001c3e;
    }
    iVar3 = func_0x0c002218();
  } while ((uint)(iVar3 - iVar2) < 5);
  if (cRam2008123b == '\0') {
LAB_0c001c18:
    iRam40000060 = 0x20000;
  }
  else {
LAB_0c001c3e:
    iRam40080004 = 1;
  }
  uRam400800a0 = uVar6;
  return (uint)((uRam4008004c & uVar5) == 0) << 1;
}


