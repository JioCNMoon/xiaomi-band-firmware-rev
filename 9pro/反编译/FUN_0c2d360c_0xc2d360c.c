//  @ 0xc2d360c  (thumb)

void FUN_0c2d360c(void)

{
  ushort uVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  func_0x0c06b0e8();
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e1860);
  puVar7 = *(undefined4 **)(unaff_r4 + 0x10);
  uVar1 = *(ushort *)(unaff_r4 + 0xc);
  func_0x0c06b0e8(6,0x2c6e01fb,0x2c6526b4,0x2c6e1860);
  puVar6 = puVar7;
  for (iVar9 = 0; iVar9 < (int)(uint)uVar1; iVar9 = iVar9 + 1) {
    func_0x0c06b0e8(6,0x2c6e021f,0x2c6526b4,0x2c6e1860);
    func_0x0c06b0e8(6,0x2c6e0247,0x2c6526b4,0x2c6e1860);
    for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(puVar6 + 1); iVar8 = iVar8 + 1) {
      func_0x0c11f394(*(int *)(puVar6[2] + iVar8 * 4) + 2,6);
    }
    puVar6 = puVar6 + 3;
  }
  FUN_0c2ca518();
  pbVar3 = (byte *)func_0x0c07110c(1,8);
  bVar2 = (byte)uVar1;
  *pbVar3 = bVar2;
  uVar4 = func_0x0c07110c(bVar2,8);
  *(undefined4 *)(pbVar3 + 4) = uVar4;
  for (iVar9 = 0; iVar9 < (int)(uint)*pbVar3; iVar9 = iVar9 + 1) {
    *(char *)(*(int *)(pbVar3 + 4) + iVar9 * 8) = (char)*puVar7;
    *(char *)(*(int *)(pbVar3 + 4) + iVar9 * 8 + 1) = (char)*(undefined2 *)(puVar7 + 1);
    iVar8 = *(int *)(pbVar3 + 4) + iVar9 * 8;
    uVar4 = func_0x0c07110c(*(undefined1 *)(iVar8 + 1),4);
    *(undefined4 *)(iVar8 + 4) = uVar4;
    iVar8 = 0;
    while( true ) {
      iVar5 = *(int *)(pbVar3 + 4) + iVar9 * 8;
      if ((int)(uint)*(byte *)(iVar5 + 1) <= iVar8) break;
      iVar5 = *(int *)(iVar5 + 4);
      uVar4 = func_0x0c07110c(6,1);
      *(undefined4 *)(iVar5 + iVar8 * 4) = uVar4;
      func_0x0c4349f0(*(undefined4 *)(*(int *)(*(int *)(pbVar3 + 4) + iVar9 * 8 + 4) + iVar8 * 4),
                      *(int *)(puVar7[2] + iVar8 * 4) + 2,6);
      iVar8 = iVar8 + 1;
    }
    puVar7 = puVar7 + 3;
  }
  iVar9 = func_0x0c11f9fc(0x200bd12c,0x13,pbVar3);
  if (iVar9 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c6e113d,0x2c6e0273);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e1860);
  return;
}


