//  @ 0xc3df9d0  (thumb)

int FUN_0c3df9d0(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  
  iVar6 = FUN_0c3dc3c0();
  if (iVar6 < 0) {
    return 0;
  }
  iVar6 = func_0x0c2e95b4(param_1,0);
  if (iVar6 == 0) {
    func_0x0c06b0e8(3,0x2c75660f,0x2c69dc67,0x2c758bc4);
    return 0;
  }
  uVar10 = (uint)*(byte *)(iVar6 + 0x1d);
  if ((uVar10 == 0) && (uVar10 = (uint)*(byte *)(iVar6 + 0x18), uVar10 == 0)) {
    iVar12 = 0;
  }
  else {
    iVar12 = func_0x0c07112c(uVar10 << 2);
    if (iVar12 == 0) {
      uVar9 = 0x2c7563bc;
      goto LAB_0c3dfa32;
    }
    func_0x0c4349f0(iVar12,iVar6 + 0xa8,uVar10 << 2);
  }
  iVar7 = func_0x0c07112c(0xac);
  if (iVar7 == 0) {
    uVar9 = 0x2c756631;
LAB_0c3dfa32:
    func_0x0c06b0e8(3,uVar9,0x2c69dc67,0x2c758bc4);
    func_0x0c070790(iVar6);
    if (iVar12 != 0) {
      func_0x0c070790(iVar12);
    }
    return 0;
  }
  func_0x0c4349c0(iVar7,0,0xac);
  if (*(int *)(iVar6 + 0x68) == -1) {
    if ((*(byte *)(iVar6 + 0x6f) & 0xf) == 6) {
      iVar11 = func_0x0c2e95b4(param_1,*(undefined4 *)(iVar6 + 0x74),*(undefined4 *)(iVar6 + 0x78));
      if (iVar11 != 0) {
        uVar9 = FUN_0c3df8c8();
        *(undefined4 *)(iVar7 + 0xa8) = uVar9;
        func_0x0c070790(iVar11);
      }
      goto LAB_0c3dfa9c;
    }
    iVar11 = 0x2c756657;
  }
  else {
    iVar11 = iVar6 + 0x68;
  }
  func_0x0c068350(iVar7,0x40,0x2c64bb12,iVar11);
LAB_0c3dfa9c:
  func_0x0c068350(iVar7 + 0x40,0x40,0x2c64bb12,iVar6 + 0x28);
  *(undefined4 *)(iVar7 + 0x80) = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)(iVar7 + 0x84) = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(iVar7 + 0x88) = *(undefined4 *)(iVar6 + 0xc);
  *(undefined4 *)(iVar7 + 0x8c) = *(undefined4 *)(iVar6 + 0x10);
  *(undefined4 *)(iVar7 + 0x90) = *(undefined4 *)(iVar6 + 0x14);
  *(byte *)(iVar7 + 0x94) =
       *(byte *)(iVar7 + 0x94) & 0xfd | (byte)((*(ushort *)(iVar6 + 0x1e) & 1) << 1);
  bVar1 = *(byte *)(iVar7 + 0x94);
  bVar2 = (byte)(*(ushort *)(iVar6 + 0x1e) >> 1) & 1;
  *(byte *)(iVar7 + 0x94) = bVar1 & 0xfe | bVar2;
  bVar3 = (byte)((*(ushort *)(iVar6 + 0x1e) >> 2 & 1) << 2);
  *(byte *)(iVar7 + 0x94) = bVar1 & 0xfa | bVar2 | bVar3;
  bVar4 = (byte)((*(ushort *)(iVar6 + 0x1e) >> 3 & 1) << 3);
  *(byte *)(iVar7 + 0x94) = bVar1 & 0xf2 | bVar2 | bVar3 | bVar4;
  bVar5 = (byte)((*(ushort *)(iVar6 + 0x1e) >> 4 & 1) << 4);
  *(byte *)(iVar7 + 0x94) = bVar1 & 0xe2 | bVar2 | bVar3 | bVar4 | bVar5;
  *(byte *)(iVar7 + 0x94) =
       bVar1 & 2 | bVar2 | bVar3 | bVar4 | bVar5 |
       (byte)((((uint)*(ushort *)(iVar6 + 0x1e) << 0x19) >> 0x1e) << 5);
  *(byte *)(iVar7 + 0x95) =
       *(byte *)(iVar7 + 0x95) & 0xfe | (byte)((ushort)*(undefined2 *)(iVar6 + 0x1e) >> 8) & 1;
  bVar1 = *(byte *)(iVar6 + 0x1c);
  *(byte *)(iVar7 + 0x96) = bVar1;
  *(undefined1 *)(iVar7 + 0x9c) = *(undefined1 *)(iVar6 + 0x1d);
  cVar14 = *(char *)(iVar6 + 0x18);
  *(char *)(iVar7 + 0x9d) = cVar14;
  if (cVar14 == '\0') {
    *(int *)(iVar7 + 0xa0) = iVar12;
  }
  else {
    *(int *)(iVar7 + 0xa4) = iVar12;
  }
  iVar11 = func_0x0c07112c((uint)bVar1 * 0x41);
  iVar12 = iVar11;
  for (iVar13 = 0; iVar13 < (int)(uint)*(byte *)(iVar7 + 0x96); iVar13 = iVar13 + 1) {
    puVar8 = (uint *)FUN_0c3df370(param_1,iVar13);
    if (*puVar8 >> 0x1c == 8) {
      func_0x0c4349f0(iVar12,puVar8 + 0x18,0x40);
      cVar14 = (char)puVar8[0x29];
    }
    else if (iVar13 == 2) {
      cVar14 = ((*(byte *)(iVar7 + 0x94) & 0xc) == 0xc) * '\x02';
    }
    else if (iVar13 == 1) {
      cVar14 = (*(byte *)(iVar7 + 0x94) & 0xc) != 0;
    }
    else {
      cVar14 = '\0';
    }
    *(char *)(iVar12 + 0x40) = cVar14;
    if (puVar8[0x2b] != 0) {
      func_0x0c070790();
      puVar8[0x2b] = 0;
    }
    func_0x0c070790(puVar8);
    iVar12 = iVar12 + 0x41;
  }
  *(int *)(iVar7 + 0x98) = iVar11;
  func_0x0c070790(iVar6);
  return iVar7;
}


