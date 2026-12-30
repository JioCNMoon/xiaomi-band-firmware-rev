// FUN_0c9cf244 @ 0xc9cf244  (thumb)

void FUN_0c9cf244(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar7;
  undefined4 *unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint uVar8;
  int iVar9;
  
  do {
    FUN_0c130d20(param_1,0x2ccb3134,0x2cb8991c,0x2cdbe048);
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r7[5] == unaff_r4) {
        iVar9 = *unaff_r7;
        iVar2 = unaff_r7[1];
        do {
          iVar2 = iVar2 + 1;
          if (iVar2 == unaff_r7[3]) {
            return;
          }
          iVar5 = *(int *)(unaff_r7[2] + 0x60) + iVar2 * 0x10;
          iVar3 = *(int *)(iVar5 + 8);
        } while (iVar3 == 0);
        iVar7 = *(int *)(iVar9 + 0x54);
        iVar5 = *(int *)(iVar5 + 0xc);
        unaff_r4 = 0;
        unaff_r7[1] = iVar2;
        unaff_r7[2] = unaff_r7[2];
        unaff_r10 = *(undefined4 *)(iVar9 + 0x3c);
        unaff_r9 = *(undefined4 *)(iVar9 + 0x34);
        unaff_r6 = (undefined4 *)(iVar7 + iVar2 * 8);
        unaff_r5 = (undefined4 *)(iVar5 + -4);
        unaff_r7[3] = unaff_r7[3];
        unaff_r7[5] = iVar3;
        *unaff_r7 = iVar9;
      }
      unaff_r5 = unaff_r5 + 1;
      iVar2 = FUN_0c9d54c4(unaff_r10,unaff_r9,*unaff_r5);
      if (iVar2 == 0) break;
      uVar8 = (uint)*(byte *)(iVar2 + 8);
      if (uVar8 < 2) {
        uVar8 = 0;
      }
      else {
        sVar1 = *(short *)(iVar2 + 10);
        uVar4 = *(uint *)(unaff_r6[1] + unaff_r4 * 4);
        uVar6 = uVar4 | (int)uVar4 >> 0x1f;
        if (sVar1 == 1) {
          if ((int)uVar4 < 1) {
            uVar6 = uVar8;
          }
          uVar6 = uVar6 - 1;
        }
        else if (sVar1 == 2) {
          unaff_r7[4] = iVar2;
          uVar6 = FUN_0c12c0e0();
          iVar2 = unaff_r7[4];
        }
        else if (sVar1 == 0) {
          uVar6 = uVar6 + 1;
        }
        uVar8 = uVar6 - uVar8 * ((int)uVar6 / (int)uVar8) & 0xffff;
      }
      FUN_0c9c6ad4(*unaff_r6,*(undefined4 *)(iVar2 + (uVar8 + 4) * 4));
      *(uint *)(unaff_r6[1] + unaff_r4 * 4) = uVar8;
      FUN_0c9d54f4(unaff_r10,unaff_r9,*unaff_r5);
    }
    param_1 = 4;
  } while( true );
}


