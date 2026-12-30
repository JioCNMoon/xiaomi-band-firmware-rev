// FUN_0c66c3d0 @ 0xc66c3d0  (thumb)

undefined4 FUN_0c66c3d0(uint param_1,uint param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r8;
  uint uVar6;
  uint uVar7;
  uint unaff_r9;
  byte *in_r12;
  byte *pbVar8;
  uint in_lr;
  
code_r0x0c66c3d0:
  if (param_2 == 0) {
    if (unaff_r8 == 0) goto LAB_0c66c460;
    if (unaff_r5 == 0) goto LAB_0c66c438;
LAB_0c66c45a:
    uVar4 = 8;
  }
  else {
    if (param_3 != 0) {
      if (unaff_r8 == 0) goto LAB_0c66c4b0;
      if (unaff_r5 == 0) {
        while (param_1 == 6) {
          unaff_r8 = 0;
          unaff_r5 = 0;
          uVar6 = 1;
LAB_0c66c478:
          while( true ) {
            pbVar5 = in_r12 + unaff_r5 + unaff_r8 + unaff_r9;
            if ((in_lr & 0x40) != 0) {
              if (unaff_r4 != pbVar5) {
                return 9;
              }
              return 0;
            }
            if (unaff_r4 <= pbVar5) {
              return 4;
            }
            pbVar8 = pbVar5 + 3;
            if (unaff_r4 < pbVar8) {
              return 2;
            }
            bVar3 = *pbVar5;
            in_lr = (uint)bVar3;
            param_1 = in_lr & 7;
            if (param_1 == 7) goto LAB_0c66c45a;
            if ((bVar3 & 0x80) != 0) {
              return 5;
            }
            bVar1 = pbVar5[1];
            unaff_r5 = (uint)bVar1;
            param_2 = in_lr & 0x20;
            if ((bVar3 & 0x10) == 0) {
              pbVar8 = pbVar5 + 6;
              if (unaff_r4 < pbVar8) {
                return 2;
              }
              uVar7 = *(uint *)(pbVar5 + 2);
              unaff_r9 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                         uVar7 >> 0x18;
            }
            else {
              unaff_r9 = (uint)pbVar5[2];
            }
            unaff_r8 = uVar6;
            in_r12 = pbVar8;
            if ((bVar3 & 8) == 0) goto code_r0x0c66c3d0;
            in_r12 = pbVar8 + 1;
            if (unaff_r4 < in_r12) {
              return 2;
            }
            bVar2 = *pbVar8;
            unaff_r8 = (uint)bVar2;
            if ((bVar3 & 0x20) != 0) break;
            if (uVar6 == 0) {
LAB_0c66c460:
              if (param_1 == 6) goto LAB_0c66c45a;
              uVar7 = 0;
              uVar6 = uVar7;
              if (param_1 == 0) goto LAB_0c66c46a;
LAB_0c66c4bc:
              if (param_1 != 5) {
                if (param_1 != 4) goto LAB_0c66c4fa;
                if (unaff_r5 == 0) {
                  return 9;
                }
                if (unaff_r4 < in_r12 + unaff_r5) {
                  return 2;
                }
                goto LAB_0c66c4d0;
              }
              if (unaff_r5 != 0) {
                return 9;
              }
            }
            else {
              if (bVar2 != 0 || bVar1 != 0) goto LAB_0c66c45a;
LAB_0c66c438:
              if (param_1 != 6) goto LAB_0c66c45a;
              unaff_r8 = 0;
              unaff_r5 = 0;
              uVar6 = 0;
            }
          }
          if (param_3 == 0) goto LAB_0c66c52e;
          if (uVar6 == 0) {
LAB_0c66c4b0:
            if (param_1 == 6) break;
            uVar7 = 1;
            uVar6 = 1;
            if (param_1 != 0) goto LAB_0c66c4bc;
LAB_0c66c46a:
            if ((unaff_r8 != 0 || unaff_r5 != 0) || (unaff_r9 != 0)) {
              return 7;
            }
            unaff_r5 = 0;
            unaff_r8 = 0;
            unaff_r9 = 0;
            uVar6 = uVar7;
            goto LAB_0c66c478;
          }
          if (bVar2 != 0 || bVar1 != 0) break;
        }
      }
      goto LAB_0c66c45a;
    }
LAB_0c66c52e:
    uVar4 = 6;
  }
  return uVar4;
LAB_0c66c4fa:
  if (param_1 == 1) {
    if (unaff_r4 < in_r12 + unaff_r5) {
      return 2;
    }
    if (unaff_r5 != 0) {
LAB_0c66c4d0:
      pbVar5 = in_r12 + -1;
      do {
        if (0x5e < pbVar5[1] - 0x20) {
          return 0xc;
        }
        pbVar8 = pbVar5 + (2 - (int)in_r12);
        pbVar5 = pbVar5 + 1;
      } while ((int)pbVar8 < (int)unaff_r5);
    }
  }
  goto LAB_0c66c478;
}


