// FUN_0c024078 @ 0xc024078  (FUN_0c3a2658)

uint FUN_0c024078(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_unresolved();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = (uint)uVar6;
  iVar4 = *(int *)(uVar5 * 4 + 0x200b08b8);
  *(uint *)(iVar4 + 4) = (uint)*(ushort *)(iVar2 + 8);
  *(uint *)(iVar4 + 0x10) = (uint)*(byte *)(iVar2 + 10);
  *(uint *)(iVar4 + 0x24) = (uint)*(byte *)(iVar2 + 0xb);
  uVar3 = (uint)*(byte *)(iVar2 + 0xf);
  if (uVar3 != 0) {
    *(uint *)(iVar4 + 0x28) = (uint)*(byte *)(iVar2 + 0xe);
    uVar3 = *(byte *)(iVar2 + 0xf) | 0x40000;
  }
  *(uint *)(iVar4 + 0x2c) = uVar3;
  cVar1 = *(char *)(iVar2 + 0x10);
  if ((*(char *)(uVar5 + 0x200b27c8) == cVar1) ||
     (*(char *)(uVar5 + 0x200b27c8) = cVar1, cVar1 == '\x03')) {
    return uVar5;
  }
  uVar3 = (uint)(cVar1 == '\x02');
  if (uVar5 != 0) {
    if (uVar5 != 1) {
      if (uVar5 != 2) {
        return uVar3;
      }
      func_0x0c028ce8();
      if (uVar3 == 0) {
        uRam40000180 = uRam40000180 & 0xffffffe3;
      }
      else {
        if (uVar3 != 1) {
          uVar5 = 1;
          goto LAB_0c022b48;
        }
        uRam40000180 = uRam40000180 & 0xffffffe3 | 4;
      }
      uVar5 = 0;
LAB_0c022b48:
      func_0x0c028cf6();
      return uVar5;
    }
    func_0x0c028ce8();
    if (uVar3 == 0) {
      uRam400000a8 = uRam400000a8 & 0xffe3ffff;
    }
    else {
      if (uVar3 != 1) {
        uVar5 = 1;
        goto LAB_0c022b0a;
      }
      uRam400000a8 = uRam400000a8 & 0xffe3ffff | 0x40000;
    }
    uVar5 = 0;
LAB_0c022b0a:
    func_0x0c028cf6();
    return uVar5;
  }
  func_0x0c028ce8();
  if (uVar3 == 0) {
    uRam400000a8 = uRam400000a8 & 0xffdfffff;
  }
  else {
    if (uVar3 != 1) {
      uVar5 = 1;
      goto LAB_0c022bbe;
    }
    uRam400000a8 = uRam400000a8 | 0x200000;
  }
  uVar5 = 0;
LAB_0c022bbe:
  func_0x0c028cf6();
  return uVar5;
}


