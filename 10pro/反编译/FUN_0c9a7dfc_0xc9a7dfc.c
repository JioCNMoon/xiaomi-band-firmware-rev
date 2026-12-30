// FUN_0c9a7dfc @ 0xc9a7dfc  (thumb)

void FUN_0c9a7dfc(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *unaff_r7;
  uint uVar10;
  
  iVar9 = *(int *)(unaff_r4 + 0x34);
  if (((iVar9 != 0) && (*(short *)(iVar9 + 4) != 0)) && (*(short *)(iVar9 + 6) != 0)) {
    iVar2 = func_0x0ca00438();
    iVar3 = func_0x0ca00e08();
    unaff_r7[0xc] = iVar3;
    uVar10 = (uint)((iVar2 + iVar3) * 0x100) / (uint)*(ushort *)(iVar9 + 4);
    if (uVar10 != 0) {
      func_0x0ca00df8(unaff_r7 + 0xc);
      func_0x0ca00fe8();
      unaff_r7[0x1c] = 0;
      unaff_r7[0x1d] = 0;
      unaff_r7[0x18] = uVar10;
      unaff_r7[0x19] = uVar10;
      unaff_r7[0x17] = 0;
      *(byte *)((int)unaff_r7 + 0x7d) = *(byte *)((int)unaff_r7 + 0x7d) | 0x10;
      unaff_r7[0x13] = *(undefined4 *)(unaff_r4 + 0x34);
      uVar4 = func_0x0ca00e08();
      unaff_r7[8] = uVar4;
      *(char *)(unaff_r7 + 0x1f) = (char)uVar4;
      iVar2 = func_0x0ca000d0();
      puVar8 = (undefined4 *)(iVar2 + 0x18);
      unaff_r7[1] = *(undefined4 *)(unaff_r4 + 0x20);
      unaff_r7[2] = *(undefined4 *)(unaff_r4 + 0x24);
      unaff_r7[3] = *(undefined4 *)(unaff_r4 + 0x28);
      *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x1c);
      iVar3 = func_0x0ca00eb0();
      if (iVar3 != 0) {
        iVar5 = *(int *)(unaff_r4 + 0x20);
        unaff_r7[6] = *(undefined4 *)(unaff_r4 + 0x24);
        uVar4 = *(undefined4 *)(unaff_r4 + 0x28);
        unaff_r7[5] = iVar5;
        unaff_r7[7] = uVar4;
        iVar3 = *(int *)(unaff_r4 + 0x1c);
        unaff_r7[6] = (uint)*(ushort *)(iVar9 + 4) + iVar3 + -1;
        uVar1 = *(ushort *)(iVar9 + 6);
        unaff_r7[4] = iVar3;
        unaff_r7[7] = (uint)uVar1 + iVar5 + -1;
        uVar4 = *(undefined4 *)(iVar2 + 0x1c);
        uVar6 = *(undefined4 *)(iVar2 + 0x20);
        uVar7 = *(undefined4 *)(iVar2 + 0x24);
        unaff_r7[8] = *puVar8;
        unaff_r7[9] = uVar4;
        unaff_r7[10] = uVar6;
        unaff_r7[0xb] = uVar7;
        uVar4 = unaff_r7[1];
        uVar6 = unaff_r7[2];
        uVar7 = unaff_r7[3];
        *puVar8 = *unaff_r7;
        *(undefined4 *)(iVar2 + 0x1c) = uVar4;
        *(undefined4 *)(iVar2 + 0x20) = uVar6;
        *(undefined4 *)(iVar2 + 0x24) = uVar7;
        func_0x0ca00eb8(iVar2,unaff_r7 + 0xc,unaff_r7 + 4);
        uVar4 = unaff_r7[9];
        uVar6 = unaff_r7[10];
        uVar7 = unaff_r7[0xb];
        *puVar8 = unaff_r7[8];
        *(undefined4 *)(iVar2 + 0x1c) = uVar4;
        *(undefined4 *)(iVar2 + 0x20) = uVar6;
        *(undefined4 *)(iVar2 + 0x24) = uVar7;
      }
    }
  }
  return;
}


