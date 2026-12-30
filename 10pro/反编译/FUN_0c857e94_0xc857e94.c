// FUN_0c857e94 @ 0xc857e94  (thumb)

void FUN_0c857e94(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *unaff_r4;
  int unaff_r5;
  uint uVar7;
  byte *unaff_r6;
  byte *pbVar8;
  int unaff_r7;
  undefined4 unaff_r8;
  byte *unaff_r9;
  uint uVar9;
  char in_ZR;
  
  do {
    *(undefined4 *)unaff_r6 = unaff_r8;
    *(int *)(unaff_r7 + 0x1c) = unaff_r5;
    *(undefined4 *)(unaff_r4 + 4) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 8) = unaff_r8;
    if (in_ZR != '\0') {
      param_2 = param_3;
    }
    while( true ) {
      pbVar8 = unaff_r6 + -0xc;
      pbVar6 = *(byte **)(unaff_r7 + 0x24);
      *(undefined4 *)(unaff_r9 + 0x17) = *(undefined4 *)(unaff_r9 + 0xb);
      *(undefined4 *)(unaff_r9 + 0x1b) = *(undefined4 *)(unaff_r9 + 0xf);
      *(undefined4 *)(unaff_r9 + 0x1f) = *(undefined4 *)(unaff_r9 + 0x13);
      *pbVar8 = (byte)unaff_r8;
      unaff_r9[0xc] = (byte)unaff_r8;
      if (pbVar6 == pbVar8) break;
      if ((int)((uint)unaff_r9[-1] << 0x1f) < 0) {
        uVar9 = *(uint *)(unaff_r9 + 3);
        pbVar6 = *(byte **)(unaff_r9 + 7);
      }
      else {
        uVar9 = (uint)(unaff_r6[-0x18] >> 1);
        pbVar6 = unaff_r9;
      }
      uVar7 = uVar9;
      if (param_4 <= uVar9) {
        uVar7 = param_4;
      }
      iVar2 = FUN_0c130b48(param_2,pbVar6,uVar7);
      if (iVar2 == 0) {
        if (uVar9 <= param_4) break;
      }
      else if (-1 < iVar2) break;
      unaff_r9 = unaff_r9 + -0xc;
      unaff_r6 = pbVar8;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
    unaff_r5 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)pbVar8 = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r6 + -8) = uVar3;
    *(undefined4 *)(unaff_r6 + -4) = uVar5;
    do {
      while( true ) {
        iVar2 = unaff_r5;
        pbVar6 = unaff_r4;
        unaff_r4 = pbVar6 + 0xc;
        unaff_r5 = iVar2 + 0xc;
        if (*(byte **)(unaff_r7 + 0x20) == unaff_r4) {
          return;
        }
        if ((int)((uint)*(byte *)(iVar2 + -1) << 0x1f) < 0) {
          pbVar8 = *(byte **)(iVar2 + 7);
          uVar9 = *(uint *)(iVar2 + 3);
        }
        else {
          pbVar8 = pbVar6 + 1;
          uVar9 = (uint)(*pbVar6 >> 1);
        }
        if ((int)((uint)*(byte *)(iVar2 + 0xb) << 0x1f) < 0) {
          uVar7 = *(uint *)(iVar2 + 0xf);
          iVar1 = *(int *)(iVar2 + 0x13);
        }
        else {
          uVar7 = (uint)(*unaff_r4 >> 1);
          iVar1 = unaff_r5;
        }
        uVar4 = uVar9;
        if (uVar7 <= uVar9) {
          uVar4 = uVar7;
        }
        iVar1 = FUN_0c130b48(iVar1,pbVar8,uVar4);
        if (iVar1 != 0) break;
        if (uVar7 < uVar9) goto LAB_0c857e66;
      }
    } while (-1 < iVar1);
LAB_0c857e66:
    uVar3 = *(undefined4 *)(iVar2 + 0xf);
    uVar5 = *(undefined4 *)(iVar2 + 0x13);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(iVar2 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
    param_2 = *(int *)(unaff_r7 + 0x3c);
    in_ZR = (*(byte *)(unaff_r7 + 0x34) & 1) == 0;
    param_4 = *(uint *)(unaff_r7 + 0x38);
    if ((bool)in_ZR) {
      param_4 = (uint)(*(byte *)(unaff_r7 + 0x34) >> 1);
    }
    param_3 = unaff_r7 + 0x35;
    unaff_r9 = pbVar6 + -0xb;
    unaff_r6 = unaff_r4;
  } while( true );
}


