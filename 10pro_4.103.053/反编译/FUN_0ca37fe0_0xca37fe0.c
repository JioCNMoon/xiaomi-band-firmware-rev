// FUN_0ca37fe0 @ 0xca37fe0  (thumb)

void FUN_0ca37fe0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_70 [76];
  
  if ((uRam200ee68c & 0x50000) != 0) {
    piVar9 = (int *)(param_1 + 0x174);
    do {
      piVar6 = (int *)*piVar9;
      while (piVar6 != piVar9) {
LAB_0ca3805c:
        if (((int)((uint)*(byte *)((int)piVar6 + -0xb) << 0x1d) < 0) ||
           (iVar7 = piVar6[-1], (uRam200ee68c & 0x50000) == 0)) goto FUN_0ca38056;
        uVar3 = *(uint *)(iVar7 + 0xc);
        uVar2 = piVar6[7];
        uVar5 = uVar3 * *(int *)(iVar7 + 0xfc);
        piVar8 = piVar6 + -3;
        if (uVar5 < uVar2 || uVar5 - uVar2 == 0) {
          if ((*(int *)(iVar7 + 0x100) * uVar3 + uVar3) - 1 < uVar2) {
            if (-1 < (int)((uint)*(byte *)(piVar6 + -3) << 0x1c)) goto LAB_0ca3801c;
            goto LAB_0ca38102;
          }
          iVar10 = FUN_0ca2e058(iVar7,uVar2 / uVar3,uVar2 - uVar3 * (uVar2 / uVar3));
          if (iVar10 == 0) {
            if ((int)((uint)*(byte *)(piVar6 + -3) << 0x1c) < 0) goto LAB_0ca38102;
            if (-1 < (int)(uRam200ee68c << 0xf)) goto LAB_0ca38096;
            iVar10 = piVar6[9];
            uVar2 = piVar6[7];
            uVar1 = 0x2ccef414;
            uVar4 = 0x2ccfbb8c;
            goto LAB_0ca38136;
          }
          if (-1 < (int)((uint)*(byte *)(piVar6 + -3) << 0x1c)) {
            if ((uRam200ee68c & 0x20000) == 0) goto LAB_0ca38096;
LAB_0ca38166:
            uVar1 = FUN_0ca2f9f8(iVar7);
            FUN_0ca35f84(iVar7,piVar6[7],uVar1,auStack_70);
            FUN_0ca37cc0(piVar8,uVar1,auStack_70,1);
            FUN_0ca2fa90(iVar7,uVar1);
            if ((*(byte *)(piVar6 + -3) & 8) == 0) goto LAB_0ca38096;
            goto LAB_0ca38102;
          }
          if ((uRam200ee68c & 0x20000) != 0) goto LAB_0ca38166;
          iVar10 = piVar6[4];
          if (iVar10 == 0) goto LAB_0ca380a6;
LAB_0ca3803c:
          if (*(int *)(iVar10 + 0x78) == 3) goto LAB_0ca380a6;
          if ((int)(uRam200ee68c << 0xf) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfbc20,piVar6[9],*(int *)(iVar10 + 0x78));
            goto LAB_0ca380a6;
          }
          if (piVar6[0x1b] == 1) {
FUN_0ca380ea:
            FUN_0ca37e44(piVar8);
          }
          else if (piVar6[0x1b] == 3) goto FUN_0ca380cc;
          goto FUN_0ca38056;
        }
        if ((int)((uint)*(byte *)(piVar6 + -3) << 0x1c) < 0) {
LAB_0ca38102:
          iVar10 = piVar6[4];
          if (iVar10 != 0) goto LAB_0ca3803c;
        }
        else {
          if (uVar2 == 0) goto LAB_0ca38096;
LAB_0ca3801c:
          if ((uRam200ee68c & 0x10000) != 0) {
            iVar10 = piVar6[9];
            uVar1 = 0x2ccfbba0;
            uVar4 = 0x2ccef414;
LAB_0ca38136:
            FUN_0ca4ef40(6,0,0x2ccfbbb0,iVar10,uVar2,uVar1,uVar4);
            if ((*(byte *)(piVar6 + -3) & 8) != 0) goto LAB_0ca38102;
LAB_0ca38096:
            iVar10 = piVar6[4];
            if (iVar10 != 0) goto LAB_0ca3802e;
            if (-1 < (int)(uRam200ee68c << 0xf)) goto LAB_0ca380a6;
LAB_0ca380f2:
            FUN_0ca4ef40(6,0,0x2ccfbbd8,piVar6[9],iVar10);
            goto LAB_0ca38102;
          }
          iVar10 = piVar6[4];
          if (iVar10 != 0) {
LAB_0ca3802e:
            if ((iVar7 == *(int *)(iVar10 + 8)) || (-1 < (int)(uRam200ee68c << 0xf)))
            goto LAB_0ca3803c;
            goto LAB_0ca380f2;
          }
        }
LAB_0ca380a6:
        switch(piVar6[0x1b]) {
        case 1:
          goto FUN_0ca380ea;
        case 2:
        case 4:
        case 5:
          goto FUN_0ca38056;
        case 3:
FUN_0ca380cc:
          FUN_0ca37f04(piVar8);
          piVar6 = (int *)*piVar6;
          if (piVar6 == piVar9) goto LAB_0ca380d8;
          goto LAB_0ca3805c;
        default:
          if ((int)(uRam200ee68c << 0xf) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfbc58,piVar6[9],piVar6[0x1b]);
          }
FUN_0ca38056:
          piVar6 = (int *)*piVar6;
        }
      }
LAB_0ca380d8:
      piVar9 = piVar9 + 3;
    } while ((int *)(param_1 + 0xd74) != piVar9);
  }
  return;
}


