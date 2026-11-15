//  @ 0xc2dd3d4  (thumb)

void FUN_0c2dd3d4(ushort *param_1)

{
  ushort uVar1;
  byte bVar2;
  ushort *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int *piVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  
  uVar1 = *param_1;
  uVar13 = (uint)uVar1;
  uVar7 = uVar13;
  func_0x0c06b0e8(6,0x2c6babfd,0x2c68b4ac,0x2c6e4e5d,uVar13);
  uVar4 = func_0x0c0e10b8();
  puVar3 = puRam200d05c4;
  puVar5 = (ushort *)func_0x0c07112c(uVar13 * 0x38 + 4 & 0xffff);
  puVar11 = puVar5 + 3;
  *puVar5 = uVar1;
  for (uVar12 = 0; (uVar12 & 0xffff) < uVar13; uVar12 = uVar12 + 1) {
    iVar10 = uVar12 * 0x14 + *(int *)(param_1 + 2);
    func_0x0c4349f0(puVar11,iVar10,6);
    func_0x0c068350(puVar11 + 3,0x20,0x2c64bb12,*(undefined4 *)(iVar10 + 8));
    if (*(char *)(iVar10 + 0x13) != '\0') {
      func_0x0c478536(puVar11 + 3,0x2c6f6a07,0x20);
    }
    *(byte *)(puVar5 + uVar12 * 0x1c + 0x1a) =
         (byte)puVar5[uVar12 * 0x1c + 0x1a] & 0xe3 | (byte)((*(byte *)(iVar10 + 0x11) & 7) << 2);
    *(char *)((int)puVar11 + -1) = (char)*(undefined4 *)(iVar10 + 0xc);
    if ((*(int *)(iVar10 + 0xc) - 0x11U & 0xff) < 2) {
      uVar8 = 2;
    }
    else {
      uVar8 = 1;
    }
    *(undefined1 *)(puVar11 + -1) = uVar8;
    *(byte *)(puVar5 + uVar12 * 0x1c + 0x1a) =
         (byte)puVar5[uVar12 * 0x1c + 0x1a] & 0xfd | (byte)((*(byte *)(iVar10 + 0x10) & 1) << 1);
    iVar6 = FUN_0c2d8408(puVar11);
    if (iVar6 == 0) {
      puVar11[0x13] = 0xffff;
      puVar11[0x14] = 0xffff;
      *(byte *)(puVar11 + 0x17) = (byte)puVar11[0x17] & 0x1f;
      puVar11[0x15] = 0;
      puVar11[0x16] = 0;
    }
    else {
      *(undefined4 *)(puVar11 + 0x13) = *(undefined4 *)(iVar6 + 0x28);
      uVar1 = puVar11[0x17];
      bVar2 = (byte)((((uint)*(byte *)(iVar6 + 0x30) << 0x1a) >> 0x1f) << 5);
      *(byte *)(puVar11 + 0x17) = (byte)uVar1 & 0xdf | bVar2;
      *(byte *)(puVar11 + 0x17) =
           (byte)uVar1 & 0x9f | bVar2 |
           (byte)((((uint)*(byte *)(iVar6 + 0x30) << 0x19) >> 0x1f) << 6);
      *(undefined4 *)(puVar11 + 0x19) = *(undefined4 *)(iVar6 + 0x34);
      if ((*(byte *)(iVar6 + 0x30) & 0x1c) == 0xc) {
        *(byte *)(puVar11 + 0x17) =
             (byte)puVar11[0x17] & 0xe3 |
             (byte)((((uint)*(byte *)(iVar6 + 0x30) << 0x1b) >> 0x1d) << 2);
      }
      *(byte *)(puVar11 + 0x17) = (byte)puVar11[0x17] & 0x7f | *(byte *)(iVar6 + 0x30) & 0x80;
      piVar9 = *(int **)(iVar6 + 0x2c);
      *(int **)(puVar11 + 0x15) = piVar9;
      if (piVar9 != (int *)0x0) {
        *piVar9 = (int)(puVar11 + -1);
      }
    }
    uVar7 = FUN_0c2d81d0(iVar10);
    puVar11 = puVar11 + 0x1c;
    func_0x0c06b0e8(6,0x2c6e40cd,0x2c68b4ac,0x2c6e4e5d,uVar7,*(undefined4 *)(iVar10 + 8),
                    *(undefined4 *)(iVar10 + 0xc),*(undefined1 *)(iVar10 + 0x10),
                    ((uint)(byte)puVar5[uVar12 * 0x1c + 0x1a] << 0x1a) >> 0x1f,
                    *(undefined1 *)(iVar10 + 0x11),(int)*(char *)(iVar10 + 0x12),
                    *(undefined1 *)(iVar10 + 0x13));
  }
  puRam200d05c4 = puVar5;
  FUN_0c2dcb68(puVar5);
  if (puVar3 == (ushort *)0x0) {
    func_0x0c06b0e8(4,0x2c6b8416,0x2c68b4ac,0x2c6e4ba5,uVar7);
  }
  else {
    uVar12 = 0;
    uVar7 = uVar12;
    for (; (uVar12 & 0xff) < (uint)*puVar3; uVar12 = uVar12 + 1) {
      puVar5 = puVar3 + (uVar12 & 0xff) * 0x1c + 2;
      if (puVar3 != puRam200d05c4) {
        uVar7 = FUN_0c2d8408(puVar5 + 1);
      }
      if (((*(int *)(puVar5 + 0x16) != 0) && (uVar7 != 0)) &&
         (*(int *)(puVar5 + 0x16) != *(int *)(uVar7 + 0x2c))) {
        FUN_0c2d8210(puVar5);
      }
    }
    func_0x0c070790(puVar3);
  }
  func_0x0c3b466c(0x430004,0,1);
  uVar4 = func_0x0c1d967e(uVar4);
  func_0x0c06b0e8(6,0x2c6e4141,0x2c68b4ac,0x2c6e4e5d,uVar4);
  return;
}


