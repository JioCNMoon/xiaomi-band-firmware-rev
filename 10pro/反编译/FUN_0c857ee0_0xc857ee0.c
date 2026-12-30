// FUN_0c857ee0 @ 0xc857ee0  (thumb)

void FUN_0c857ee0(int param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint unaff_r4;
  int iVar7;
  byte *unaff_r5;
  uint uVar8;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar9;
  byte *unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  bool bVar10;
  
  do {
    iVar2 = FUN_0c130b48(param_1,param_2,param_3);
    if (iVar2 == 0) {
      if (unaff_r4 < unaff_r10) {
LAB_0c858038:
        unaff_r6 = unaff_r6 + -0xc;
        unaff_r9 = unaff_r9 + -0xc;
        param_1 = unaff_r11;
        goto LAB_0c857ea8;
      }
    }
    else if (iVar2 < 0) goto LAB_0c858038;
    do {
      uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x3c);
      iVar2 = *(int *)(unaff_r7 + 0x1c);
      *(undefined4 *)unaff_r6 = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r6 + 4) = uVar4;
      *(undefined4 *)(unaff_r6 + 8) = uVar6;
      do {
        while( true ) {
          iVar7 = iVar2;
          unaff_r6 = unaff_r5;
          unaff_r5 = unaff_r6 + 0xc;
          iVar2 = iVar7 + 0xc;
          if (*(byte **)(unaff_r7 + 0x20) == unaff_r5) {
            return;
          }
          if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
            pbVar3 = *(byte **)(iVar7 + 7);
            uVar9 = *(uint *)(iVar7 + 3);
          }
          else {
            pbVar3 = unaff_r6 + 1;
            uVar9 = (uint)(*unaff_r6 >> 1);
          }
          if ((int)((uint)*(byte *)(iVar7 + 0xb) << 0x1f) < 0) {
            uVar8 = *(uint *)(iVar7 + 0xf);
            iVar1 = *(int *)(iVar7 + 0x13);
          }
          else {
            uVar8 = (uint)(*unaff_r5 >> 1);
            iVar1 = iVar2;
          }
          uVar5 = uVar9;
          if (uVar8 <= uVar9) {
            uVar5 = uVar8;
          }
          iVar1 = FUN_0c130b48(iVar1,pbVar3,uVar5);
          if (iVar1 != 0) break;
          if (uVar8 < uVar9) goto LAB_0c857e66;
        }
      } while (-1 < iVar1);
LAB_0c857e66:
      uVar4 = *(undefined4 *)(iVar7 + 0xf);
      uVar6 = *(undefined4 *)(iVar7 + 0x13);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(iVar7 + 0xb);
      *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar6;
      param_1 = *(int *)(unaff_r7 + 0x3c);
      bVar10 = (*(byte *)(unaff_r7 + 0x34) & 1) == 0;
      unaff_r4 = *(uint *)(unaff_r7 + 0x38);
      if (bVar10) {
        unaff_r4 = (uint)(*(byte *)(unaff_r7 + 0x34) >> 1);
      }
      unaff_r9 = unaff_r6 + -0xb;
      *(undefined4 *)unaff_r5 = unaff_r8;
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      *(undefined4 *)(unaff_r6 + 0x10) = unaff_r8;
      *(undefined4 *)(unaff_r6 + 0x14) = unaff_r8;
      if (bVar10) {
        param_1 = unaff_r7 + 0x35;
      }
LAB_0c857ea8:
      pbVar3 = *(byte **)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r9 + 0x17) = *(undefined4 *)(unaff_r9 + 0xb);
      *(undefined4 *)(unaff_r9 + 0x1b) = *(undefined4 *)(unaff_r9 + 0xf);
      *(undefined4 *)(unaff_r9 + 0x1f) = *(undefined4 *)(unaff_r9 + 0x13);
      *unaff_r6 = (byte)unaff_r8;
      unaff_r9[0xc] = (byte)unaff_r8;
    } while (pbVar3 == unaff_r6);
    if ((int)((uint)unaff_r9[-1] << 0x1f) < 0) {
      unaff_r10 = *(uint *)(unaff_r9 + 3);
      param_2 = *(byte **)(unaff_r9 + 7);
    }
    else {
      unaff_r10 = (uint)(unaff_r6[-0xc] >> 1);
      param_2 = unaff_r9;
    }
    param_3 = unaff_r10;
    unaff_r11 = param_1;
    if (unaff_r4 <= unaff_r10) {
      param_3 = unaff_r4;
    }
  } while( true );
}


