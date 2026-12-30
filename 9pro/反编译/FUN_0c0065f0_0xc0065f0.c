// FUN_0c0065f0 @ 0xc0065f0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_0c0065f0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint in_r3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0c0065b0();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  uVar5 = (uint)uVar7;
  iVar4 = *(int *)(uVar5 * 4 + 0x20081228);
  *(uint *)(iVar4 + 4) = (uint)*(ushort *)(iVar2 + 8);
  *(uint *)(iVar4 + 0x10) = (uint)*(byte *)(iVar2 + 10);
  *(uint *)(iVar4 + 0x24) = (uint)*(byte *)(iVar2 + 0xb);
  uVar3 = (uint)*(byte *)(iVar2 + 0xf);
  if (uVar3 != 0) {
    *(uint *)(iVar4 + 0x28) = (uint)*(byte *)(iVar2 + 0xe);
    uVar3 = *(byte *)(iVar2 + 0xf) | 0x40000;
  }
  *(uint *)(iVar4 + 0x2c) = uVar3;
  iVar4 = 0x20082d44;
  cVar1 = *(char *)(iVar2 + 0x10);
  uVar3 = uVar5;
  if ((*(char *)(uVar5 + 0x20082d44) != cVar1) &&
     (*(char *)(uVar5 + 0x20082d44) = cVar1, cVar1 != '\x03')) {
    uVar3 = (uint)(cVar1 == '\x02');
    if (uVar5 == 0) {
      LD2OS_writeFile();
      if (uVar3 == 0) {
        uRam400000a8 = uRam400000a8 & 0xffdfffff;
        uVar5 = 0;
      }
      else {
        bVar6 = uVar3 == 1;
        if (bVar6) {
          iVar4 = 0x40000000;
          in_r3 = uRam400000a8 | 0x200000;
        }
        uVar5 = (uint)!bVar6;
        if (bVar6) {
          *(uint *)(iVar4 + 0xa8) = in_r3;
        }
      }
      BreamHelper_EnableBlindGalSearch();
      return uVar5;
    }
    if (uVar5 == 1) {
      LD2OS_writeFile();
      if (uVar3 == 0) {
        uRam400000a8 = uRam400000a8 & 0xffe3ffff;
        uVar5 = 0;
      }
      else {
        bVar6 = uVar3 == 1;
        if (bVar6) {
          iVar4 = 0x40000000;
          in_r3 = uRam400000a8 & 0xffe3ffff | 0x40000;
        }
        uVar5 = (uint)!bVar6;
        if (bVar6) {
          *(uint *)(iVar4 + 0xa8) = in_r3;
        }
      }
      BreamHelper_EnableBlindGalSearch();
      return uVar5;
    }
    if (uVar5 == 2) {
      LD2OS_writeFile();
      if (uVar3 == 0) {
        uRam40000180 = uRam40000180 & 0xffffffe3;
        uVar5 = 0;
      }
      else {
        bVar6 = uVar3 == 1;
        if (bVar6) {
          iVar4 = 0x40000000;
          in_r3 = uRam40000180 & 0xffffffe3 | 4;
        }
        uVar5 = (uint)!bVar6;
        if (bVar6) {
          *(uint *)(iVar4 + 0x180) = in_r3;
        }
      }
      BreamHelper_EnableBlindGalSearch();
      return uVar5;
    }
  }
  return uVar3;
}


