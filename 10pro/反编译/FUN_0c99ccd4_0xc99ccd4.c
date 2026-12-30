// FUN_0c99ccd4 @ 0xc99ccd4  (thumb)

void FUN_0c99ccd4(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined1 uVar8;
  int unaff_r10;
  
  do {
    unaff_r9 = unaff_r9 + (in_r3 >> 1);
    do {
      unaff_r5 = unaff_r5 + 1;
      if ((0 < unaff_r9) && (iVar6 = *(int *)(unaff_r4 + 0xdc), unaff_r9 <= iVar6)) {
        if (unaff_r8 == *(ushort *)(unaff_r4 + 0xc0)) {
LAB_0c99cf70:
          uVar8 = 0;
          iVar5 = 0;
        }
        else {
          uVar8 = (undefined1)unaff_r8;
          if ((int)unaff_r8 < 0) {
            if (unaff_r6 != 0) goto LAB_0c99cc42;
            iVar5 = (unaff_r10 + unaff_r8) * 8;
          }
          else {
            iVar5 = unaff_r8 * 0x18;
          }
        }
LAB_0c99caaa:
        iVar5 = *(int *)(unaff_r4 + 0xbc) + iVar5;
        uVar2 = func_0x0ca002b8(*(undefined4 *)(iVar5 + 0xc));
        iVar3 = func_0x0ca00e08(uVar2,0,0x10);
        *(int *)(unaff_r7 + 0x10) = iVar3;
        iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0xc),0,9);
        *(int *)(unaff_r7 + 0x10) = iVar4;
        uVar1 = *(ushort *)(iVar5 + 0x10);
        iVar3 = iVar3 + iVar4;
        if (2 < uVar1) {
          iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0xc),0,2);
          iVar4 = iVar5 * (uint)uVar1;
          *(int *)(unaff_r7 + 0x10) = iVar5;
          iVar3 = iVar3 + ((iVar4 >> 8) - (iVar4 >> 0x1f) >> 1);
        }
        *(undefined1 *)(unaff_r4 + 0xf8) = uVar8;
        *(int *)(unaff_r4 + 0x100) = iVar3;
        *(undefined4 *)(unaff_r4 + 0x10c) = 0;
        *(undefined4 *)(unaff_r4 + 0xfc) = 0x80;
        *(undefined4 *)(unaff_r4 + 0x110) = 0;
        if (iVar6 != iVar3) {
          if (unaff_r6 == 0) {
            *(int *)(unaff_r4 + 0x100) = iVar6;
            FUN_0c99b1b0();
            return;
          }
          func_0x0ca00e40(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x38) = 0x80000000;
          *(int *)(unaff_r7 + 0x3c) = iVar6;
          *(int *)(unaff_r7 + 0x10) = unaff_r4;
          *(undefined **)(unaff_r7 + 0x14) = &UNK_0ca5d995;
          *(int *)(unaff_r7 + 0x34) = iVar3;
          *(undefined **)(unaff_r7 + 0x24) = &UNK_0ca596a5;
          iVar6 = func_0x0ca00e08();
          if (iVar6 == 0) {
            iVar6 = 400;
          }
          *(undefined4 *)(unaff_r7 + 0x4c) = 0;
          *(undefined2 *)(unaff_r7 + 0x54) = 1;
          *(undefined4 *)(unaff_r7 + 0x30) = 0x1c05a131;
          *(int *)(unaff_r7 + 0x40) = iVar6;
          func_0x0ca00940(unaff_r7 + 0x10);
          *(byte *)(unaff_r4 + 0x115) = *(byte *)(unaff_r4 + 0x115) | 2;
          return;
        }
        if (unaff_r6 == 0) {
          return;
        }
LAB_0c99cc42:
        FUN_0c999604();
        return;
      }
      uVar7 = (uint)*(ushort *)(unaff_r4 + 0xc0);
      if ((int)uVar7 <= (int)unaff_r5) {
        iVar6 = *(int *)(unaff_r4 + 0xdc);
        if (uVar7 == unaff_r5) goto LAB_0c99cf70;
        iVar5 = unaff_r5 * 0x18;
        uVar8 = (undefined1)unaff_r5;
        goto LAB_0c99caaa;
      }
      unaff_r8 = (uVar7 - 1) - unaff_r5;
      iVar3 = *(int *)(unaff_r4 + 0xbc) + unaff_r8 * 0x18;
      uVar2 = func_0x0ca002b8(*(undefined4 *)(iVar3 + 0xc));
      iVar6 = func_0x0ca00e08(uVar2,0,0x10);
      *(int *)(unaff_r7 + 0x10) = iVar6;
      iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),0,9);
      *(int *)(unaff_r7 + 0x10) = iVar5;
      uVar1 = *(ushort *)(iVar3 + 0x10);
      unaff_r10 = unaff_r8 * 2;
      unaff_r9 = iVar6 + iVar5;
      *(uint *)(unaff_r7 + 4) = (uint)uVar1;
    } while (uVar1 < 3);
    iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar3 + 0xc),0,2);
    *(int *)(unaff_r7 + 0x10) = iVar6;
    iVar6 = iVar6 * *(int *)(unaff_r7 + 4);
    in_r3 = (iVar6 >> 8) - (iVar6 >> 0x1f);
  } while( true );
}


