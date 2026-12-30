// FUN_0c9917f8 @ 0xc9917f8  (thumb)

void FUN_0c9917f8(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int unaff_r4;
  undefined4 *puVar12;
  int unaff_r7;
  undefined4 *unaff_r10;
  int unaff_r11;
  int iStack00000000;
  uint uStack00000004;
  
  while (bVar1 = *(byte *)(param_2 + unaff_r11), param_3 != 0) {
    iVar4 = *(int *)(unaff_r4 + 0x7c);
    if (iVar4 == 0) {
      if (*(int *)(unaff_r7 + 0x14) == unaff_r11 + 1) break;
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x98) / 2;
    }
    else {
      uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
      while( true ) {
        iStack00000000 = uVar7;
        uStack00000004 = (uint)bVar1;
        iVar4 = FUN_0c12a8bc(iVar4,*(undefined2 *)(unaff_r4 + 0x80));
        if (iVar4 < (int)(*(ushort *)(unaff_r4 + 0x80) - 1)) break;
        *(ushort *)(unaff_r4 + 0x80) = *(ushort *)(unaff_r4 + 0x80) << 1;
        iVar4 = func_0x0ca00f98(*(undefined4 *)(unaff_r4 + 0x7c));
        *(int *)(unaff_r4 + 0x7c) = iVar4;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
      iVar4 = *(int *)(unaff_r4 + 0x7c);
      if (iVar4 == 0) {
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x98) / 2;
        if (*(int *)(unaff_r7 + 0x14) == unaff_r11 + 1) break;
      }
      else {
        uVar5 = func_0x0ca007c8(iVar4);
        if (uVar5 < 2) {
          iVar6 = func_0x0ca00420(iVar4,unaff_r7 + 0x3c);
          if (iVar6 == 1) {
            *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x20);
            uVar2 = *(undefined2 *)(unaff_r4 + 0xa8);
            iStack00000000 = unaff_r7 + 0x2c;
            *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x1c);
            uStack00000004 = 0;
            func_0x0ca001e8(unaff_r7 + 0x34,*(undefined2 *)(unaff_r4 + 0x9c),uVar2);
            iVar6 = *(int *)(unaff_r7 + 0x34) - *(int *)(unaff_r7 + 0x24);
            *(uint *)(unaff_r7 + 0x80) = (uint)*(ushort *)(unaff_r7 + 0x40) + iVar6 + -1;
            iVar9 = *(int *)(unaff_r7 + 0x38) - *(int *)(unaff_r7 + 4);
            *(uint *)(unaff_r7 + 0x84) = (uint)*(ushort *)(unaff_r7 + 0x42) + iVar9 + -1;
            *(int *)(unaff_r7 + 0x34) = iVar6;
            *(int *)(unaff_r7 + 0x78) = iVar6;
            *(int *)(unaff_r7 + 0x38) = iVar9;
            *(int *)(unaff_r7 + 0x7c) = iVar9;
            func_0x0ca00df8(unaff_r7 + 0x88);
            func_0x0ca00fe8();
            puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
            *(uint *)(unaff_r7 + 0xb4) = (uint)*(ushort *)(unaff_r4 + 0x9c);
            uVar3 = *(ushort *)(unaff_r4 + 0xa8);
            *(undefined4 *)(unaff_r7 + 200) = 0;
            *(undefined4 *)(unaff_r7 + 0xcc) = 0;
            *(uint *)(unaff_r7 + 0xb8) = (uint)uVar3;
            *(uint *)(unaff_r7 + 0xbc) = (uint)uVar3;
            uVar7 = *unaff_r10;
            uVar8 = unaff_r10[1];
            uVar10 = unaff_r10[2];
            uVar11 = unaff_r10[3];
            *(int *)(unaff_r7 + 0xa4) = iVar4;
            *puVar12 = uVar7;
            puVar12[1] = uVar8;
            puVar12[2] = uVar10;
            puVar12[3] = uVar11;
            func_0x0ca00eb8(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x88,unaff_r7 + 0x78);
            *(uint *)(unaff_r7 + 0x20) =
                 *(int *)(unaff_r7 + 0x20) +
                 (uint)*(ushort *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 8);
          }
          else {
            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x98) / 2;
          }
        }
        if (*(int *)(unaff_r7 + 0x14) == unaff_r11 + 1) break;
      }
      param_2 = *(int *)(unaff_r4 + 0x34);
      param_3 = *(int *)(unaff_r4 + 0x38);
    }
    unaff_r11 = unaff_r11 + 1;
  }
  puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x6c);
  uVar8 = *(undefined4 *)(unaff_r7 + 0x70);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x74);
  *puVar12 = *(undefined4 *)(unaff_r7 + 0x68);
  puVar12[1] = uVar7;
  puVar12[2] = uVar8;
  puVar12[3] = uVar10;
  return;
}


