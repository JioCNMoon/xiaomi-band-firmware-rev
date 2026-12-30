// FUN_0c2d6f58 @ 0xc2d6f58  (thumb)

int FUN_0c2d6f58(void)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *unaff_r4;
  uint unaff_r6;
  int *unaff_r7;
  undefined4 uVar8;
  int unaff_r9;
  code *pcVar9;
  uint unaff_r10;
  
  do {
    piVar7 = *(int **)(unaff_r4[0x78] + (unaff_r4[0x79] - 1 & unaff_r6) * 4);
    if (piVar7 != (int *)0x0) {
      do {
        if (unaff_r10 == piVar7[3] && unaff_r6 == piVar7[2]) {
          iVar3 = *piVar7;
          unaff_r7[5] = unaff_r7[5];
          if (iVar3 != 0) {
            FUN_0c2d151c();
          }
          goto LAB_0c2d6f90;
        }
        piVar7 = (int *)piVar7[0xb];
      } while (piVar7 != (int *)0x0);
      unaff_r7[5] = unaff_r7[5];
    }
LAB_0c2d6f90:
    do {
      iVar3 = 0;
LAB_0c2d6e6c:
      while( true ) {
        iVar4 = unaff_r7[5];
        unaff_r7[5] = iVar4 + 1;
        if (iVar4 + 1 == unaff_r7[3]) {
          unaff_r7[5] = iVar3;
          iVar3 = *unaff_r7;
          FUN_0c2d1f94(*unaff_r4);
          if (unaff_r7[5] == 0) {
            (**(code **)(*(int *)unaff_r4[6] + 0x14))((int *)unaff_r4[6],3);
          }
          else {
            iVar3 = -0x3f;
          }
          goto LAB_0c2d6be4;
        }
        iVar4 = unaff_r7[4];
        iVar3 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 10,8,0);
        if (iVar3 == 0) break;
LAB_0c2d6e64:
        if (iVar3 != -0x3f) {
          unaff_r7[5] = iVar3;
          iVar3 = *unaff_r7;
          FUN_0c2d3228(unaff_r4[1],0x2cb50af4);
          FUN_0c2d1f94(*unaff_r4);
          if (unaff_r7[5] != -0x1c) {
            iVar3 = unaff_r7[5];
          }
LAB_0c2d6be4:
          if ((unaff_r4[0x6a] != 0) && (piVar7 = (int *)unaff_r4[6], piVar7 != (int *)0x0)) {
            (**(code **)(*piVar7 + 0x20))(piVar7,1);
            unaff_r4[0x6a] = 1;
          }
          piVar7 = (int *)unaff_r4[7];
          if (piVar7 != (int *)0x0) {
            uVar8 = *unaff_r4;
            (**(code **)(*piVar7 + 4))(piVar7);
            FUN_0c2d1f94(uVar8,piVar7);
          }
          unaff_r4[7] = 0;
          if (iVar3 == 0) {
            (**(code **)(unaff_r4[5] + 0x14))(unaff_r4[5],unaff_r4[4],1);
          }
          return iVar3;
        }
      }
      pcVar9 = *(code **)(*(int *)unaff_r4[7] + 8);
      unaff_r7[2] = unaff_r7[10];
      unaff_r7[1] = unaff_r7[0xb];
      iVar3 = (*pcVar9)();
      if (iVar3 != 0) goto LAB_0c2d6e64;
      iVar5 = unaff_r4[0x6f];
      iVar3 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 10,4,0);
      if (iVar3 != 0) goto LAB_0c2d6e64;
      iVar3 = unaff_r4[0x6f];
      unaff_r7[4] = iVar5 + iVar4 + 0xc;
      uVar6 = unaff_r7[10];
      iVar3 = iVar3 + -200;
      uVar2 = unaff_r4[0x51];
      if (0 < iVar3) {
        do {
          pbVar1 = (byte *)(unaff_r9 + iVar3);
          iVar3 = iVar3 + -200;
          uVar2 = uVar2 + *pbVar1;
        } while (0 < iVar3);
        unaff_r7[5] = unaff_r7[5];
      }
      if ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
          ) != uVar2) {
        iVar3 = -0x3f;
        goto LAB_0c2d6e6c;
      }
      uVar2 = unaff_r7[1];
      unaff_r6 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
      uVar2 = unaff_r7[2];
      unaff_r10 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
      if ((uint)unaff_r4[9] < unaff_r10 ||
          unaff_r10 - unaff_r4[9] < (uint)((uint)unaff_r4[8] <= unaff_r6)) goto LAB_0c2d6f90;
      iVar3 = (**(code **)(*(int *)unaff_r4[6] + 0xc))();
      if (iVar3 != 0) goto LAB_0c2d6e64;
    } while (unaff_r4[0x7a] == 0);
  } while( true );
}


