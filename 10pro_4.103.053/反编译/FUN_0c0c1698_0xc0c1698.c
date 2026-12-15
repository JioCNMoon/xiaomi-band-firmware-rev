// FUN_0c0c1698 @ 0xc0c1698  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0c1522) */
/* WARNING: Removing unreachable block (ram,0x0c0c15f2) */
/* WARNING: Removing unreachable block (ram,0x0c0c15ee) */

int FUN_0c0c1698(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_0c0c1608(0,10,param_3,param_4,param_4);
  FUN_0c0c1200(0);
  FUN_0c0c122c(0);
  FUN_0c0c187c(0);
  uVar1 = func_0x0c0c1a58();
  if (cRam200b8768 == '\0') {
LAB_0c0c1558:
    if (uRam200b9650 == 0) {
      if (cRam200b8769 == '\0') {
        iRam40000060 = 0x40000;
      }
      else {
        iRam40080004 = 0x4000;
      }
      func_0x0c0c1990(0x14);
      uVar4 = 0x1000;
      goto LAB_0c0c1540;
    }
  }
  else if (uRam200b9650 == 0) {
    func_0x0c0c1988(2);
    func_0x0c0c19a0(0x21);
    goto LAB_0c0c1558;
  }
  uVar4 = 0;
LAB_0c0c1540:
  uRam200b9650 = uRam200b9650 | 0x40;
  func_0x0c0c1a88(uVar1);
  iVar2 = func_0x0c0c1a20();
  do {
    if (uVar4 == 0) {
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
  uRam400800a0 = 1;
  return (uint)((uRam4008004c & uVar4) == 0) << 1;
}


