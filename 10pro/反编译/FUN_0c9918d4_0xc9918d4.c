// FUN_0c9918d4 @ 0xc9918d4  (thumb)

void FUN_0c9918d4(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r4;
  undefined4 *puVar10;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  do {
    param_2 = param_2 - *(int *)(unaff_r7 + 0x24);
    *(uint *)(unaff_r7 + 0x80) = (uint)*(ushort *)(unaff_r7 + 0x40) + param_2 + -1;
    iVar7 = *(int *)(unaff_r7 + 0x38) - *(int *)(unaff_r7 + 4);
    *(uint *)(unaff_r7 + 0x84) = (uint)*(ushort *)(unaff_r7 + 0x42) + iVar7 + -1;
    *(int *)(unaff_r7 + 0x34) = param_2;
    *(int *)(unaff_r7 + 0x78) = param_2;
    *(int *)(unaff_r7 + 0x38) = iVar7;
    *(int *)(unaff_r7 + 0x7c) = iVar7;
    func_0x0ca00df8(unaff_r7 + 0x88);
    func_0x0ca00fe8();
    puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0xb4) = (uint)*(ushort *)(unaff_r4 + 0x9c);
    uVar2 = *(ushort *)(unaff_r4 + 0xa8);
    *(undefined4 *)(unaff_r7 + 200) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
    *(uint *)(unaff_r7 + 0xb8) = (uint)uVar2;
    *(uint *)(unaff_r7 + 0xbc) = (uint)uVar2;
    uVar5 = *unaff_r10;
    uVar6 = unaff_r10[1];
    uVar8 = unaff_r10[2];
    uVar9 = unaff_r10[3];
    *(int *)(unaff_r7 + 0xa4) = unaff_r8;
    *puVar10 = uVar5;
    puVar10[1] = uVar6;
    puVar10[2] = uVar8;
    puVar10[3] = uVar9;
    func_0x0ca00eb8(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x88,unaff_r7 + 0x78);
    *(uint *)(unaff_r7 + 0x20) =
         *(int *)(unaff_r7 + 0x20) + (uint)*(ushort *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 8);
LAB_0c991856:
    do {
      unaff_r11 = unaff_r11 + 1;
      if (*(int *)(unaff_r7 + 0x14) == unaff_r11) {
LAB_0c991880:
        puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x74);
        *puVar10 = *(undefined4 *)(unaff_r7 + 0x68);
        puVar10[1] = uVar5;
        puVar10[2] = uVar6;
        puVar10[3] = uVar8;
        return;
      }
      while( true ) {
        iVar7 = *(int *)(unaff_r4 + 0x38);
        while( true ) {
          if (iVar7 == 0) goto LAB_0c991880;
          iVar3 = *(int *)(unaff_r4 + 0x7c);
          if (iVar3 != 0) break;
          unaff_r11 = unaff_r11 + 1;
          if (*(int *)(unaff_r7 + 0x14) == unaff_r11) goto LAB_0c991880;
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x98) / 2;
        }
        uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
        while( true ) {
          iVar7 = FUN_0c12a8bc(iVar3,*(undefined2 *)(unaff_r4 + 0x80));
          if (iVar7 < (int)(*(ushort *)(unaff_r4 + 0x80) - 1)) break;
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
    iVar7 = func_0x0ca00420(unaff_r8,unaff_r7 + 0x3c);
    if (iVar7 != 1) {
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x98) / 2;
      goto LAB_0c991856;
    }
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x20);
    uVar1 = *(undefined2 *)(unaff_r4 + 0xa8);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x1c);
    func_0x0ca001e8(unaff_r7 + 0x34,*(undefined2 *)(unaff_r4 + 0x9c),uVar1);
    param_2 = *(int *)(unaff_r7 + 0x34);
  } while( true );
}


