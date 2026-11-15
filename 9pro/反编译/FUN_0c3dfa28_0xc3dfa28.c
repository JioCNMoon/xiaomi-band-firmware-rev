//  @ 0xc3dfa28  (thumb)

int FUN_0c3dfa28(int param_1)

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
  int iVar10;
  int unaff_r5;
  int iVar11;
  char cVar12;
  
  if (param_1 == 0) {
    uVar9 = 0x2c7563bc;
LAB_0c3dfa32:
    func_0x0c06b0e8(3,uVar9,0x2c69dc67,0x2c758bc4);
    func_0x0c070790();
    if (param_1 != 0) {
      func_0x0c070790(param_1);
    }
    return 0;
  }
  func_0x0c4349f0(param_1,unaff_r5 + 0xa8);
  iVar6 = func_0x0c07112c(0xac);
  if (iVar6 == 0) {
    uVar9 = 0x2c756631;
    goto LAB_0c3dfa32;
  }
  func_0x0c4349c0(iVar6,0,0xac);
  if (*(int *)(unaff_r5 + 0x68) == -1) {
    if ((*(byte *)(unaff_r5 + 0x6f) & 0xf) == 6) {
      iVar10 = func_0x0c2e95b4();
      if (iVar10 != 0) {
        uVar9 = FUN_0c3df8c8();
        *(undefined4 *)(iVar6 + 0xa8) = uVar9;
        func_0x0c070790(iVar10);
      }
      goto LAB_0c3dfa9c;
    }
    iVar10 = 0x2c756657;
  }
  else {
    iVar10 = unaff_r5 + 0x68;
  }
  func_0x0c068350(iVar6,0x40,0x2c64bb12,iVar10);
LAB_0c3dfa9c:
  func_0x0c068350(iVar6 + 0x40,0x40,0x2c64bb12,unaff_r5 + 0x28);
  *(undefined4 *)(iVar6 + 0x80) = *(undefined4 *)(unaff_r5 + 4);
  *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(unaff_r5 + 8);
  *(undefined4 *)(iVar6 + 0x88) = *(undefined4 *)(unaff_r5 + 0xc);
  *(undefined4 *)(iVar6 + 0x8c) = *(undefined4 *)(unaff_r5 + 0x10);
  *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(unaff_r5 + 0x14);
  *(byte *)(iVar6 + 0x94) =
       *(byte *)(iVar6 + 0x94) & 0xfd | (byte)((*(ushort *)(unaff_r5 + 0x1e) & 1) << 1);
  bVar1 = *(byte *)(iVar6 + 0x94);
  bVar2 = (byte)(*(ushort *)(unaff_r5 + 0x1e) >> 1) & 1;
  *(byte *)(iVar6 + 0x94) = bVar1 & 0xfe | bVar2;
  bVar3 = (byte)((*(ushort *)(unaff_r5 + 0x1e) >> 2 & 1) << 2);
  *(byte *)(iVar6 + 0x94) = bVar1 & 0xfa | bVar2 | bVar3;
  bVar4 = (byte)((*(ushort *)(unaff_r5 + 0x1e) >> 3 & 1) << 3);
  *(byte *)(iVar6 + 0x94) = bVar1 & 0xf2 | bVar2 | bVar3 | bVar4;
  bVar5 = (byte)((*(ushort *)(unaff_r5 + 0x1e) >> 4 & 1) << 4);
  *(byte *)(iVar6 + 0x94) = bVar1 & 0xe2 | bVar2 | bVar3 | bVar4 | bVar5;
  *(byte *)(iVar6 + 0x94) =
       bVar1 & 2 | bVar2 | bVar3 | bVar4 | bVar5 |
       (byte)((((uint)*(ushort *)(unaff_r5 + 0x1e) << 0x19) >> 0x1e) << 5);
  *(byte *)(iVar6 + 0x95) =
       *(byte *)(iVar6 + 0x95) & 0xfe | (byte)((ushort)*(undefined2 *)(unaff_r5 + 0x1e) >> 8) & 1;
  bVar1 = *(byte *)(unaff_r5 + 0x1c);
  *(byte *)(iVar6 + 0x96) = bVar1;
  *(undefined1 *)(iVar6 + 0x9c) = *(undefined1 *)(unaff_r5 + 0x1d);
  cVar12 = *(char *)(unaff_r5 + 0x18);
  *(char *)(iVar6 + 0x9d) = cVar12;
  if (cVar12 == '\0') {
    *(int *)(iVar6 + 0xa0) = param_1;
  }
  else {
    *(int *)(iVar6 + 0xa4) = param_1;
  }
  iVar7 = func_0x0c07112c((uint)bVar1 * 0x41);
  iVar10 = iVar7;
  for (iVar11 = 0; iVar11 < (int)(uint)*(byte *)(iVar6 + 0x96); iVar11 = iVar11 + 1) {
    puVar8 = (uint *)FUN_0c3df370();
    if (*puVar8 >> 0x1c == 8) {
      func_0x0c4349f0(iVar10,puVar8 + 0x18,0x40);
      cVar12 = (char)puVar8[0x29];
    }
    else if (iVar11 == 2) {
      cVar12 = ((*(byte *)(iVar6 + 0x94) & 0xc) == 0xc) * '\x02';
    }
    else if (iVar11 == 1) {
      cVar12 = (*(byte *)(iVar6 + 0x94) & 0xc) != 0;
    }
    else {
      cVar12 = '\0';
    }
    *(char *)(iVar10 + 0x40) = cVar12;
    if (puVar8[0x2b] != 0) {
      func_0x0c070790();
      puVar8[0x2b] = 0;
    }
    func_0x0c070790(puVar8);
    iVar10 = iVar10 + 0x41;
  }
  *(int *)(iVar6 + 0x98) = iVar7;
  func_0x0c070790();
  return iVar6;
}


