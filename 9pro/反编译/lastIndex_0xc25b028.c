// lastIndex @ 0xc25b028  (thumb)

void lastIndex(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  FUN_0c25a2f8(0);
  uVar2 = func_0x0c2606ac(2);
  uVar3 = func_0x0c2606ac(7);
  uVar1 = FUN_0c25abcc(0x1d,0);
  uVar3 = uVar3 & 0xffff;
  uVar7 = (uint)uVar1;
  iVar8 = uVar3 - uVar7;
  uVar2 = uVar2 & 0xff;
  uVar12 = uVar2;
  uVar13 = uVar3;
  uVar14 = uVar7;
  iVar6 = iVar8;
  func_0x0c06b0e8(6,0x2c6b16d8,0x2c6bf31a,0x2c6b37fc,uVar2,uVar3,uVar7,iVar8);
  if ((cRam200b9705 == '\0') || (cRam200b9704 == '\0')) {
    if (iVar8 != 0) {
      func_0x0c06b0e8(4,0x2c6b1737,0x2c6bf31a,0x2c6b37fc,uVar2,uVar3,uVar7,iVar6);
      goto LAB_0c25b09e;
    }
    uVar4 = 6;
    uVar5 = 0x2c6b1762;
  }
  else {
    uVar4 = 4;
    uVar5 = 0x2c6b1711;
  }
  func_0x0c06b0e8(uVar4,uVar5,0x2c6bf31a,0x2c6b37fc,uVar12,uVar13,uVar14,iVar6);
LAB_0c25b09e:
  uVar10 = func_0x0c2606ac(2);
  uVar12 = (uint)((ulonglong)uVar10 >> 0x20);
  bVar9 = 10 < (uint)uVar10;
  iVar6 = uVar12 - !bVar9;
  if (uVar12 != 0 || uVar12 < bVar9) {
    uVar10 = func_0x0c2606ac(2,iVar6);
    uVar12 = (uint)((ulonglong)uVar10 >> 0x20);
    bVar9 = 0x14 < (uint)uVar10;
    iVar6 = uVar12 - !bVar9;
    if (uVar12 == 0 && bVar9 <= uVar12) {
      lVar11 = func_0x0c2606ac(5);
      if (lVar11 == 0) {
        func_0x0c06b0e8(6,0x2c6b1776,0x2c6bf31a,0x2c6b37fc);
        func_0x0c42e904(0x25,0,0);
        return;
      }
      func_0x0c06b0e8(6,0x2c6b179a,0x2c6bf31a,0x2c6b37fc);
      func_0x0c47b2b4(0);
      return;
    }
  }
  func_0x0c47ae90(0,iVar6);
  return;
}


