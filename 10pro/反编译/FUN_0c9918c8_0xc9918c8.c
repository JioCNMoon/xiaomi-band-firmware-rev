// FUN_0c9918c8 @ 0xc9918c8  (thumb)

void FUN_0c9918c8(int param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar11;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r10;
  int unaff_r11;
  int iStack00000000;
  uint uStack00000004;
  
  do {
    iStack00000000 = param_3;
    uStack00000004 = unaff_r5;
    func_0x0ca001e8(param_1,param_2,param_4);
    iVar6 = *(int *)(unaff_r7 + 0x34) - *(int *)(unaff_r7 + 0x24);
    *(uint *)(unaff_r7 + 0x80) = (uint)*(ushort *)(unaff_r7 + 0x40) + iVar6 + -1;
    iVar8 = *(int *)(unaff_r7 + 0x38) - *(int *)(unaff_r7 + 4);
    *(uint *)(unaff_r7 + 0x84) = (uint)*(ushort *)(unaff_r7 + 0x42) + iVar8 + -1;
    *(int *)(unaff_r7 + 0x34) = iVar6;
    *(int *)(unaff_r7 + 0x78) = iVar6;
    *(int *)(unaff_r7 + 0x38) = iVar8;
    *(int *)(unaff_r7 + 0x7c) = iVar8;
    func_0x0ca00df8(unaff_r7 + 0x88);
    func_0x0ca00fe8();
    puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0xb4) = (uint)*(ushort *)(unaff_r4 + 0x9c);
    uVar2 = *(ushort *)(unaff_r4 + 0xa8);
    *(undefined4 *)(unaff_r7 + 200) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
    *(uint *)(unaff_r7 + 0xb8) = (uint)uVar2;
    *(uint *)(unaff_r7 + 0xbc) = (uint)uVar2;
    uVar5 = *unaff_r10;
    uVar7 = unaff_r10[1];
    uVar9 = unaff_r10[2];
    uVar10 = unaff_r10[3];
    *(int *)(unaff_r7 + 0xa4) = unaff_r8;
    *puVar11 = uVar5;
    puVar11[1] = uVar7;
    puVar11[2] = uVar9;
    puVar11[3] = uVar10;
    func_0x0ca00eb8(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x88,unaff_r7 + 0x78);
    *(uint *)(unaff_r7 + 0x20) =
         *(int *)(unaff_r7 + 0x20) + (uint)*(ushort *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 8);
LAB_0c991856:
    do {
      unaff_r11 = unaff_r11 + 1;
      if (*(int *)(unaff_r7 + 0x14) == unaff_r11) {
LAB_0c991880:
        puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x74);
        *puVar11 = *(undefined4 *)(unaff_r7 + 0x68);
        puVar11[1] = uVar5;
        puVar11[2] = uVar7;
        puVar11[3] = uVar9;
        return;
      }
      while( true ) {
        iVar6 = *(int *)(unaff_r4 + 0x34);
        iVar8 = *(int *)(unaff_r4 + 0x38);
        while( true ) {
          bVar1 = *(byte *)(iVar6 + unaff_r11);
          if (iVar8 == 0) goto LAB_0c991880;
          iVar3 = *(int *)(unaff_r4 + 0x7c);
          if (iVar3 != 0) break;
          unaff_r11 = unaff_r11 + 1;
          if (*(int *)(unaff_r7 + 0x14) == unaff_r11) goto LAB_0c991880;
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x98) / 2;
        }
        uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
        while( true ) {
          iStack00000000 = uVar5;
          uStack00000004 = (uint)bVar1;
          iVar6 = FUN_0c12a8bc(iVar3,*(undefined2 *)(unaff_r4 + 0x80));
          if (iVar6 < (int)(*(ushort *)(unaff_r4 + 0x80) - 1)) break;
          *(ushort *)(unaff_r4 + 0x80) = *(ushort *)(unaff_r4 + 0x80) << 1;
          iVar3 = func_0x0ca00f98(*(undefined4 *)(unaff_r4 + 0x7c));
          *(int *)(unaff_r4 + 0x7c) = iVar3;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
        unaff_r8 = *(int *)(unaff_r4 + 0x7c);
        if (unaff_r8 != 0) break;
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x98) / 2;
        unaff_r11 = unaff_r11 + 1;
        if (*(int *)(unaff_r7 + 0x14) == unaff_r11) goto LAB_0c991880;
      }
      uVar4 = func_0x0ca007c8(unaff_r8);
    } while (1 < uVar4);
    iVar6 = func_0x0ca00420(unaff_r8,unaff_r7 + 0x3c);
    if (iVar6 != 1) {
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x98) / 2;
      goto LAB_0c991856;
    }
    unaff_r5 = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x20);
    param_4 = (uint)*(ushort *)(unaff_r4 + 0xa8);
    param_3 = unaff_r7 + 0x2c;
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x1c);
    param_1 = unaff_r7 + 0x34;
    param_2 = (uint)*(ushort *)(unaff_r4 + 0x9c);
  } while( true );
}


