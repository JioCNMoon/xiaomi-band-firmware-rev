// FUN_0c0c1510 @ 0xc0c1510  (thumb)

int FUN_0c0c1510(int param_1,uint param_2)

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
  uVar1 = func_0x0c0c1a58();
  if (cRam200b8768 == '\0') {
LAB_0c0c1558:
    if (uRam200b9650 != 0) goto LAB_0c0c153a;
LAB_0c0c155e:
    if (cRam200b8769 == '\0') {
      iRam40000060 = 0x40000;
    }
    else {
      iRam40080004 = 0x4000;
    }
    func_0x0c0c1990(0x14);
    uVar4 = 0x1000;
    uVar5 = 0x1000;
    if (param_2 == 10) goto LAB_0c0c157c;
  }
  else {
    if (uRam200b9650 == 0) {
      func_0x0c0c1988(2);
      func_0x0c0c19a0(0x21);
      goto LAB_0c0c1558;
    }
LAB_0c0c153a:
    if (param_2 == 10) goto LAB_0c0c155e;
    uVar4 = 0;
  }
  uRam200b9650 = (ushort)(1 << (param_2 & 0xff)) | uRam200b9650;
  uVar5 = uVar4;
LAB_0c0c157c:
  func_0x0c0c1a88(uVar1);
  iVar2 = func_0x0c0c1a20();
  do {
    if (uVar5 == 0) {
      if (cRam200b8769 == '\0') {
        if (iRam40000060 << 0xe < 0) goto LAB_0c0c15c0;
      }
      else if (iRam40080004 << 0x1f < 0) goto LAB_0c0c15e6;
    }
    iVar3 = func_0x0c0c1a20();
  } while ((uint)(iVar3 - iVar2) < 5);
  if (cRam200b8769 == '\0') {
LAB_0c0c15c0:
    iRam40000060 = 0x20000;
  }
  else {
LAB_0c0c15e6:
    iRam40080004 = 1;
  }
  uRam400800a0 = uVar6;
  return (uint)((uRam4008004c & uVar5) == 0) << 1;
}


