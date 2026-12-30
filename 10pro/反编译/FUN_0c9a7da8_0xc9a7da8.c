// FUN_0c9a7da8 @ 0xc9a7da8  (thumb)

void FUN_0c9a7da8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined4 *puVar9;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar10;
  char in_NG;
  
  if ((in_NG == '\0') || (param_1 != 0x18)) {
    iVar2 = func_0x0ca00358(0x2cdba934);
    if (iVar2 == 1) {
      if (unaff_r6 == 1) {
        *(byte *)(unaff_r4 + 0x6e) = *(byte *)(unaff_r4 + 0x6e) | 4;
        iVar2 = FUN_0c99fb18();
        *(byte *)(unaff_r4 + 0x6e) = *(byte *)(unaff_r4 + 0x6e) & 0xfb;
        if (iVar2 != 0) {
          *(int *)(unaff_r4 + 0x34) = iVar2;
        }
        *(byte *)(unaff_r4 + 0x6e) = *(byte *)(unaff_r4 + 0x6e) | 2;
      }
      else if ((unaff_r6 == 8) || (unaff_r6 == 3)) {
        if (*(int *)(unaff_r4 + 0x34) != 0) {
          func_0x0ca00db8();
        }
        *(byte *)(unaff_r4 + 0x6e) = *(byte *)(unaff_r4 + 0x6e) & 0xfd;
      }
      else if ((*(byte *)(unaff_r4 + 0x6e) & 6) == 2) {
        if (unaff_r6 == 0x19) {
          *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r4 + 0x1c);
          *(undefined4 *)(unaff_r4 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x20);
          *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(unaff_r4 + 0x24);
          *(undefined4 *)(unaff_r4 + 0x44) = *(undefined4 *)(unaff_r4 + 0x28);
          func_0x0ca00c40(unaff_r4 + 0x1c,0,0x10);
        }
        else if (unaff_r6 == 0x1a) {
          *(undefined4 *)(unaff_r4 + 0x1c) = *(undefined4 *)(unaff_r4 + 0x38);
          *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r4 + 0x3c);
          *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(unaff_r4 + 0x40);
          *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r4 + 0x44);
        }
      }
    }
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x34);
    if (((iVar2 != 0) && (*(short *)(iVar2 + 4) != 0)) && (*(short *)(iVar2 + 6) != 0)) {
      iVar3 = func_0x0ca00438();
      iVar4 = func_0x0ca00e08();
      unaff_r7[0xc] = iVar4;
      uVar10 = (uint)((iVar3 + iVar4) * 0x100) / (uint)*(ushort *)(iVar2 + 4);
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
        uVar5 = func_0x0ca00e08();
        unaff_r7[8] = uVar5;
        *(char *)(unaff_r7 + 0x1f) = (char)uVar5;
        iVar3 = func_0x0ca000d0();
        puVar9 = (undefined4 *)(iVar3 + 0x18);
        unaff_r7[1] = *(undefined4 *)(unaff_r4 + 0x20);
        unaff_r7[2] = *(undefined4 *)(unaff_r4 + 0x24);
        unaff_r7[3] = *(undefined4 *)(unaff_r4 + 0x28);
        *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x1c);
        iVar4 = func_0x0ca00eb0();
        if (iVar4 != 0) {
          iVar6 = *(int *)(unaff_r4 + 0x20);
          unaff_r7[6] = *(undefined4 *)(unaff_r4 + 0x24);
          uVar5 = *(undefined4 *)(unaff_r4 + 0x28);
          unaff_r7[5] = iVar6;
          unaff_r7[7] = uVar5;
          iVar4 = *(int *)(unaff_r4 + 0x1c);
          unaff_r7[6] = (uint)*(ushort *)(iVar2 + 4) + iVar4 + -1;
          uVar1 = *(ushort *)(iVar2 + 6);
          unaff_r7[4] = iVar4;
          unaff_r7[7] = (uint)uVar1 + iVar6 + -1;
          uVar5 = *(undefined4 *)(iVar3 + 0x1c);
          uVar7 = *(undefined4 *)(iVar3 + 0x20);
          uVar8 = *(undefined4 *)(iVar3 + 0x24);
          unaff_r7[8] = *puVar9;
          unaff_r7[9] = uVar5;
          unaff_r7[10] = uVar7;
          unaff_r7[0xb] = uVar8;
          uVar5 = unaff_r7[1];
          uVar7 = unaff_r7[2];
          uVar8 = unaff_r7[3];
          *puVar9 = *unaff_r7;
          *(undefined4 *)(iVar3 + 0x1c) = uVar5;
          *(undefined4 *)(iVar3 + 0x20) = uVar7;
          *(undefined4 *)(iVar3 + 0x24) = uVar8;
          func_0x0ca00eb8(iVar3,unaff_r7 + 0xc,unaff_r7 + 4);
          uVar5 = unaff_r7[9];
          uVar7 = unaff_r7[10];
          uVar8 = unaff_r7[0xb];
          *puVar9 = unaff_r7[8];
          *(undefined4 *)(iVar3 + 0x1c) = uVar5;
          *(undefined4 *)(iVar3 + 0x20) = uVar7;
          *(undefined4 *)(iVar3 + 0x24) = uVar8;
        }
      }
    }
  }
  return;
}


