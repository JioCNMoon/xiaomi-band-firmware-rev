//  @ 0xc436eac  (thumb)

void FUN_0c436eac(void)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *unaff_r7;
  char *pcVar9;
  int unaff_r11;
  char in_ZR;
  bool bVar10;
  
  do {
    iVar8 = unaff_r11;
    if (in_ZR == '\0') {
      pcVar9 = (char *)unaff_r7[4];
      unaff_r7[3] = 0;
      while ((uint)unaff_r7[3] < *(uint *)(unaff_r7[4] + 0x5a0)) {
        if (*pcVar9 == '\0') {
          iVar6 = *(char *)(unaff_r11 + 0x13) * 900;
          unaff_r7[5] = iVar6 + *(int *)(pcVar9 + 4);
          uVar7 = iVar6 + *(int *)(pcVar9 + 8);
          func_0x0c06b0e8(6,0x2c76e6d7);
          puVar5 = (uint *)unaff_r7[8];
          while (puVar5 != (uint *)0x0) {
            if ((int)-puVar5[1] < (int)(uint)(uVar7 < *puVar5)) break;
            if ((int)puVar5[3] < (int)(uint)(puVar5[2] < (uint)unaff_r7[5])) {
LAB_0c436f24:
              puVar5 = *(uint **)((int)puVar5 + unaff_r7[7] + 4);
            }
            else {
              func_0x0c06b0e8(6,0x2c76e693);
              if ((int)puVar5[1] < (int)(uint)(*puVar5 < (uint)unaff_r7[5])) {
                if ((int)(uint)(uVar7 < puVar5[2]) <= (int)-puVar5[3]) {
LAB_0c436fd2:
                  if ((int)puVar5[1] < (int)(uint)(*puVar5 < uVar7)) {
                    *puVar5 = uVar7;
                    puVar5[1] = 0;
                    uVar4 = 0x2c76e753;
                  }
                  else {
                    if ((int)(uint)((uint)unaff_r7[5] < puVar5[2]) <= (int)-puVar5[3]) {
                      func_0x0c06b0e8(4,0x2c76e7bf,0x2c76e7af);
                      goto LAB_0c436f24;
                    }
                    puVar5[2] = unaff_r7[5];
                    puVar5[3] = 0;
                    uVar4 = 0x2c76e781;
                  }
                  func_0x0c06b0e8(6,uVar4);
                  goto LAB_0c436f24;
                }
                if (puVar5 == (uint *)unaff_r7[9]) {
                  puVar3 = (uint *)func_0x0c1d7e94(unaff_r7 + 7);
                }
                else {
                  puVar3 = (uint *)func_0x0c1d7e38(unaff_r7 + 7,
                                                   *(undefined4 *)((int)puVar5 + unaff_r7[7] + 4));
                }
                *puVar3 = uVar7;
                puVar3[1] = 0;
                uVar7 = puVar5[3];
                puVar3[2] = puVar5[2];
                puVar3[3] = uVar7;
                puVar5[2] = unaff_r7[5];
                puVar5[3] = 0;
                func_0x0c06b0e8(6,0x2c76e72d);
                break;
              }
              if ((int)-puVar5[3] < (int)(uint)(uVar7 < puVar5[2])) goto LAB_0c436fd2;
              *unaff_r7 = *(undefined4 *)((int)puVar5 + unaff_r7[7] + 4);
              func_0x0c1d7ece(unaff_r7 + 7,puVar5);
              func_0x0c1d8498(puVar5);
              func_0x0c06b0e8(6,0x2c76e707);
              puVar5 = (uint *)*unaff_r7;
            }
          }
        }
        pcVar9 = pcVar9 + 0xc;
        unaff_r7[3] = unaff_r7[3] + 1;
      }
    }
    do {
      iVar6 = unaff_r7[2];
      unaff_r7[2] = iVar6 + 1;
      unaff_r11 = iVar8 + 0x1c;
      if (iVar6 + 1 == unaff_r7[1]) {
        iRam200cf4bc = *(int *)(unaff_r7[9] + 8);
        uRam200cf4b8 = *(uint *)unaff_r7[8];
        iVar8 = iRam200cf4bc - uRam200cf4b8;
        iRam200cf4c0 = func_0x0c1d7f7a(unaff_r7 + 7);
        iRam200cf4b4 = func_0x0c1d78e8(iRam200cf4c0 * 0xc);
        func_0x0c1d7f7a(unaff_r7 + 7);
        func_0x0c06b0e8(6,0x2c76e80b,0x2c76e550,0x2c76ff3c);
        puVar5 = (uint *)unaff_r7[8];
        for (uVar7 = 0; uVar2 = func_0x0c1d7f7a(unaff_r7 + 7), iVar6 = iRam200cf4b4, uVar7 < uVar2;
            uVar7 = uVar7 + 1) {
          lVar1 = (ulonglong)(*puVar5 - uRam200cf4b8) * 100;
          uVar4 = func_0x0c486984((int)lVar1,
                                  (puVar5[1] - (uint)(*puVar5 < uRam200cf4b8)) * 100 +
                                  (int)((ulonglong)lVar1 >> 0x20),iVar8,0);
          *(undefined4 *)(iVar6 + uVar7 * 0xc) = uVar4;
          uVar2 = puVar5[3];
          bVar10 = puVar5[2] < uRam200cf4b8;
          lVar1 = (ulonglong)(puVar5[2] - uRam200cf4b8) * 100;
          unaff_r7[5] = iRam200cf4b4 + uVar7 * 0xc;
          uVar4 = func_0x0c486984((int)lVar1,
                                  (uVar2 - bVar10) * 100 + (int)((ulonglong)lVar1 >> 0x20),iVar8,0);
          *(undefined4 *)(unaff_r7[5] + 4) = uVar4;
          func_0x0c06b0e8(6,0x2c76e824,0x2c76e550,0x2c76ff3c);
          puVar5 = *(uint **)((int)puVar5 + unaff_r7[7] + 4);
        }
        func_0x0c1d84c4(unaff_r7 + 7);
        return;
      }
      iVar6 = func_0x0c2af518(*(undefined4 *)(iVar8 + 0x24),0,*(undefined4 *)(iVar8 + 0x28));
      unaff_r7[4] = iVar6;
      iVar8 = unaff_r11;
    } while (iVar6 == 0);
    in_ZR = *(char *)(unaff_r7[4] + 0x5a7) == '\0';
  } while( true );
}


