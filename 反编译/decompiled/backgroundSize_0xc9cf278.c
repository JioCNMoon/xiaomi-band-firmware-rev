/* backgroundSize @ 0xc9cf278 */

void backgroundSize(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar6;
  undefined4 *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint uVar7;
  uint unaff_r11;
  int iVar8;
  int iVar9;
  
  do {
    func_0x0c9c6b28(*unaff_r6,*(undefined4 *)(param_3 + (unaff_r11 + 4) * 4));
    *(uint *)(unaff_r6[1] + unaff_r8) = unaff_r11;
    func_0x0c9d5548(unaff_r10,unaff_r9,*unaff_r5);
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r7[5] == unaff_r4) {
        iVar9 = *unaff_r7;
        iVar8 = unaff_r7[1];
        do {
          iVar8 = iVar8 + 1;
          if (iVar8 == unaff_r7[3]) {
            return;
          }
          iVar4 = *(int *)(unaff_r7[2] + 0x60) + iVar8 * 0x10;
          iVar2 = *(int *)(iVar4 + 8);
        } while (iVar2 == 0);
        iVar6 = *(int *)(iVar9 + 0x54);
        iVar4 = *(int *)(iVar4 + 0xc);
        unaff_r4 = 0;
        unaff_r7[1] = iVar8;
        unaff_r7[2] = unaff_r7[2];
        unaff_r10 = *(undefined4 *)(iVar9 + 0x3c);
        unaff_r9 = *(undefined4 *)(iVar9 + 0x34);
        unaff_r6 = (undefined4 *)(iVar6 + iVar8 * 8);
        unaff_r5 = (undefined4 *)(iVar4 + -4);
        unaff_r7[3] = unaff_r7[3];
        unaff_r7[5] = iVar2;
        *unaff_r7 = iVar9;
      }
      unaff_r5 = unaff_r5 + 1;
      param_3 = func_0x0c9d5518(unaff_r10,unaff_r9,*unaff_r5);
      unaff_r8 = unaff_r4 * 4;
      if (param_3 != 0) break;
      func_0x0c130d74(4,uRam0c9cf2c8,uRam0c9cf2c0,uRam0c9cf2c4);
    }
    uVar7 = (uint)*(byte *)(param_3 + 8);
    if (uVar7 < 2) {
      unaff_r11 = 0;
    }
    else {
      sVar1 = *(short *)(param_3 + 10);
      uVar3 = *(uint *)(unaff_r6[1] + unaff_r8);
      uVar5 = uVar3 | (int)uVar3 >> 0x1f;
      if (sVar1 == 1) {
        if ((int)uVar3 < 1) {
          uVar5 = uVar7;
        }
        uVar5 = uVar5 - 1;
      }
      else if (sVar1 == 2) {
        unaff_r7[4] = param_3;
        uVar5 = func_0x0c12c134();
        param_3 = unaff_r7[4];
      }
      else if (sVar1 == 0) {
        uVar5 = uVar5 + 1;
      }
      unaff_r11 = uVar5 - uVar7 * ((int)uVar5 / (int)uVar7) & 0xffff;
    }
  } while( true );
}

