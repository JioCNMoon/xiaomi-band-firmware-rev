// screenDensity @ 0xc23a330  (thumb)

void screenDensity(char *param_1)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_30;
  uint uStack_2c;
  
  if (*param_1 != '\0') {
    return;
  }
  pcVar9 = *(char **)(param_1 + 0x18);
  if (*pcVar9 == '\x17') {
    if (pcVar9[1] == '\x03') {
      uVar7 = (uint)uRam200cb694;
      uVar15 = (uint)*(ushort *)(pcVar9 + 0x10);
      func_0x0c06b0e8(6,0x2c6a5e35,0x2c68b399,0x2c6a82f3,uVar15,uVar7);
      if (99 < *(ushort *)(pcVar9 + 0x10) - 1) {
        func_0x0c06b0e8(3,0x2c6a5e68,0x2c68b399,0x2c6a82f3,uVar15,uVar7);
        func_0x0c237618();
        return;
      }
      iVar6 = func_0x0c07110c(1,(uint)*(ushort *)(pcVar9 + 0x10) * 0x188);
      if (iVar6 == 0) {
        uVar5 = 0x2c641f74;
        goto LAB_0c23a352;
      }
      if (uRam200cb694 == 0) {
        bVar3 = false;
        uStack_2c = 0;
      }
      else {
        uVar16 = 0;
        do {
          uStack_2c = uVar16 & 0xff;
          if (*(ushort *)(pcVar9 + 0x10) <= uStack_2c) {
            func_0x0c06b0e8(6,0x2c6a5fb7,0x2c68b399,0x2c6a82f3,uVar15,uVar7);
            func_0x0c3b466c(0x310003,0,1);
            bVar3 = false;
            uStack_2c = 0;
            goto LAB_0c23a780;
          }
          uVar16 = uVar16 + 1;
          iVar12 = uStack_2c * 0x2c + *(int *)(pcVar9 + 0x14);
          uVar7 = func_0x0c2364dc();
          uVar15 = *(uint *)(iVar12 + 4);
          func_0x0c06b0e8(6,0x2c6a5ea3,0x2c68b399,0x2c6a82f3,uVar15,uVar7);
          uVar5 = func_0x0c2364dc();
          uVar13 = *(undefined4 *)(iVar12 + 4);
          uVar4 = func_0x0c434888(uVar13);
          iVar12 = func_0x0c066608(uVar13,uVar5,uVar4);
        } while (iVar12 != 0);
        bVar3 = true;
LAB_0c23a780:
        func_0x0c070790(iRam200cb698);
      }
      uRam200cb694 = *(ushort *)(pcVar9 + 0x10);
      uVar16 = 0;
      iRam200cb698 = iVar6;
      for (uStack_30 = 0; uVar8 = uStack_30 & 0xff, uVar8 < *(ushort *)(pcVar9 + 0x10);
          uStack_30 = uStack_30 + 1) {
        iVar6 = *(int *)(pcVar9 + 0x14) + uVar8 * 0x2c;
        cVar1 = *(char *)(*(int *)(pcVar9 + 0x14) + uVar8 * 0x2c);
        if ((cVar1 == '\x04') || (cVar1 == '\x02')) {
          func_0x0c06b0e8(6,0x2c6a5dbf,0x2c68b399,0x2c6a82f3,uVar15,uVar7);
          if (uRam200cb694 != 0) {
            uRam200cb694 = uRam200cb694 - 1;
            uVar15 = (uint)uRam200cb694;
            func_0x0c06b0e8(6,0x2c6a5ed4,0x2c68b399,0x2c6a82f3,uVar15);
          }
        }
        else {
          iVar12 = uVar16 * 0x188;
          *(char *)(iRam200cb698 + iVar12) = cVar1;
          if (*(int *)(iVar6 + 8) != 0) {
            func_0x0c0669c8(iRam200cb698 + iVar12 + 0x41,*(int *)(iVar6 + 8),0x40);
          }
          if (*(int *)(iVar6 + 4) != 0) {
            func_0x0c0669c8(iRam200cb698 + iVar12 + 1,*(int *)(iVar6 + 4),0x40);
          }
          iVar11 = iRam200cb698 + iVar12 + 0x41;
          iVar10 = iRam200cb698 + iVar12 + 1;
          uVar7 = (uint)*(byte *)(iRam200cb698 + iVar12);
          uVar15 = uStack_30 & 0xff;
          func_0x0c06b0e8(6,0x2c6a5ef7,0x2c68b399,0x2c6a82f3,uVar15,uVar7,iVar10,iVar11);
          sVar2 = *(short *)(iVar6 + 0xc);
          if (sVar2 == 4) {
            FUN_0c23a198(*(undefined4 *)(iVar6 + 4),iVar6 + 0x10,iRam200cb698 + iVar12 + 0x82);
          }
          else if (sVar2 == 5) {
            func_0x0c236d80(iVar6 + 0x10,iRam200cb698 + iVar12 + 0x82);
          }
          else if (sVar2 == 6) {
            FUN_0c239e3c(iVar6 + 0x10,iRam200cb698 + iVar12 + 0x82);
            uVar15 = *(uint *)(iVar6 + 4);
            func_0x0c06b0e8(6,0x2c6a5f55,0x2c68b399,0x2c6a82f3,uVar15,uVar7,iVar10,iVar11);
            func_0x0c3b466c(0x310002,*(undefined4 *)(iVar6 + 4),1);
          }
          else {
            func_0x0c06b0e8(3,0x2c6a5d3f,0x2c68b399,0x2c6a82f3,uVar15,uVar7,iVar10,iVar11);
          }
          if ((uStack_2c == uVar8) && (bVar3)) {
            FUN_0c239e74(uVar16);
          }
          uVar16 = uVar16 + 1 & 0xff;
        }
      }
      uRam200cb688 = 1;
LAB_0c23a5ce:
      iVar6 = 0;
    }
    else {
      if (pcVar9[1] != '\x04') {
        uVar5 = 0x2c6a5f87;
        goto LAB_0c23a352;
      }
      uVar7 = 0;
      do {
        uVar15 = uVar7 & 0xff;
        uVar5 = *(undefined4 *)(pcVar9 + 0x14);
        if (uRam200cb694 <= uVar15) {
          uVar7 = (uint)(byte)pcVar9[0x10];
          uVar4 = *(undefined4 *)(pcVar9 + 0x18);
          func_0x0c06b0e8(6,0x2c6a5d82,0x2c68b399,0x2c6a82f3,uVar5,uVar4,uVar7);
          if ((pcVar9[0x10] == '\x04') || (pcVar9[0x10] == '\x02')) {
            uVar4 = 6;
            uVar5 = 0x2c6a5dbf;
            goto LAB_0c23a5a8;
          }
          uVar15 = (uint)(byte)uRam200cb694;
          if (uRam200cb694 == 0) {
            iRam200cb698 = func_0x0c07110c(1);
          }
          else {
            iRam200cb698 = func_0x0c0710bc(iRam200cb698,uVar15 * 0x188 + 0x188);
          }
          if (iRam200cb698 == 0) {
            func_0x0c06b0e8(3,0x2c6a5de2,0x2c68b399,0x2c6a82a6,uVar5,uVar4,uVar7);
          }
          else {
            iVar6 = uVar15 * 0x188;
            func_0x0c4349c0(iRam200cb698 + iVar6,0);
            *(char *)(iRam200cb698 + iVar6) = pcVar9[0x10];
            if (*(int *)(pcVar9 + 0x14) != 0) {
              func_0x0c0669c8(iRam200cb698 + iVar6 + 1,*(int *)(pcVar9 + 0x14),0x40);
            }
            if (*(int *)(pcVar9 + 0x18) != 0) {
              func_0x0c0669c8(iRam200cb698 + iVar6 + 0x41,*(int *)(pcVar9 + 0x18),0x40);
            }
            sVar2 = *(short *)(pcVar9 + 0x1c);
            if (sVar2 == 4) {
              iVar6 = iVar6 + iRam200cb698;
              if (*(int *)(pcVar9 + 0x38) != 0) {
                func_0x0c06b0e8(6,0x2c6a5e05,0x2c68b399,0x2c6a82a6,*(int *)(pcVar9 + 0x38));
                FUN_0c23a2a8(*(undefined4 *)(pcVar9 + 0x38));
              }
              FUN_0c23a198(*(undefined4 *)(pcVar9 + 0x14),pcVar9 + 0x20,iVar6 + 0x82);
            }
            else if (sVar2 == 5) {
              func_0x0c236d80(pcVar9 + 0x20,iRam200cb698 + iVar6 + 0x82);
            }
            else if (sVar2 == 6) {
              FUN_0c239e3c(pcVar9 + 0x20,iRam200cb698 + iVar6 + 0x82);
            }
            else {
              func_0x0c06b0e8(3,0x2c6a5d3f,0x2c68b399,0x2c6a82a6);
            }
            uRam200cb694 = uRam200cb694 + 1;
          }
          goto LAB_0c23a5ce;
        }
        iVar12 = uVar15 * 0x188;
        iVar6 = iRam200cb698 + iVar12 + 1;
        uVar4 = func_0x0c434888(iVar6);
        iVar6 = func_0x0c066608(iVar6,uVar5,uVar4);
        uVar7 = uVar7 + 1;
      } while (iVar6 != 0);
      func_0x0c06b0e8(6,0x2c6a5cc4,0x2c68b399,0x2c6a82f3,uVar15,*(undefined4 *)(pcVar9 + 0x14),
                      *(undefined4 *)(pcVar9 + 0x18),pcVar9[0x10]);
      iVar6 = *(int *)(pcVar9 + 0x18);
      iVar11 = iRam200cb698 + iVar12;
      if (iVar6 == 0) {
LAB_0c23a3c0:
        sVar2 = *(short *)(pcVar9 + 0x1c);
        iVar6 = 0;
        if (sVar2 == 5) {
          if (pcVar9[0x21] != '\0') {
            uVar4 = *(undefined4 *)(pcVar9 + 0x24);
            uVar5 = func_0x0c434888(iVar11 + 0x83);
            iVar11 = func_0x0c066608(uVar4,iVar11 + 0x83,uVar5);
            if (iVar11 != 0) goto LAB_0c23a508;
          }
        }
        else if (sVar2 == 6) {
          if (pcVar9[0x20] != *(char *)(iVar11 + 0x82)) {
LAB_0c23a508:
            iVar6 = 5;
          }
        }
        else if (sVar2 == 4) {
          iVar6 = *(int *)(pcVar9 + 0x38);
          if (iVar6 != 0) {
            for (bVar14 = 0; uVar7 = (uint)bVar14, uVar7 < uRam200cb694; bVar14 = bVar14 + 1) {
              iVar10 = uVar7 * 0x188 + iRam200cb698;
              uVar5 = func_0x0c434888(iVar6);
              iVar10 = func_0x0c066608(iVar10 + 1,iVar6,uVar5);
              if ((iVar10 == 0) && (bRam200cb689 != uVar7)) goto LAB_0c23a3e4;
            }
          }
          if (*(char *)(iVar11 + 0x82) == pcVar9[0x20]) {
            iVar6 = *(int *)(pcVar9 + 0x30);
            iVar10 = *(int *)(pcVar9 + 0x24);
            if (iVar6 == 0) {
LAB_0c23a4a4:
              if (iVar10 != 0) {
                uVar5 = func_0x0c434888(iVar10);
                iVar6 = func_0x0c066608(iVar11 + 0x88,iVar10,uVar5);
                if (iVar6 != 0) goto LAB_0c23a4c2;
              }
              iVar6 = 4;
            }
            else {
              uVar5 = func_0x0c434888(iVar6);
              iVar6 = func_0x0c066608(iVar11 + 200,iVar6,uVar5);
              if (iVar6 == 0) goto LAB_0c23a4a4;
LAB_0c23a4c2:
              iVar6 = 3;
            }
          }
          else {
LAB_0c23a3e4:
            iVar6 = 2;
          }
        }
      }
      else {
        uVar5 = func_0x0c434888(iVar6);
        iVar6 = func_0x0c066608(iVar11 + 0x41,iVar6,uVar5);
        if (iVar6 == 0) goto LAB_0c23a3c0;
        iVar6 = 1;
      }
      if (*(int *)(pcVar9 + 0x18) != 0) {
        func_0x0c0669c8(iRam200cb698 + iVar12 + 0x41,*(int *)(pcVar9 + 0x18),0x40);
      }
      sVar2 = *(short *)(pcVar9 + 0x1c);
      if (sVar2 == 4) {
        iVar12 = iRam200cb698 + iVar12;
        if (*(int *)(pcVar9 + 0x38) != 0) {
          FUN_0c23a2a8();
        }
        FUN_0c23a198(*(undefined4 *)(pcVar9 + 0x14),pcVar9 + 0x20,iVar12 + 0x82);
      }
      else if (sVar2 == 5) {
        func_0x0c236d80(pcVar9 + 0x20,iRam200cb698 + iVar12 + 0x82);
      }
      else {
        if (sVar2 != 6) {
          uVar5 = 0x2c6a5d3f;
          goto LAB_0c23a352;
        }
        FUN_0c239e3c(pcVar9 + 0x20,iRam200cb698 + iVar12 + 0x82);
        func_0x0c06b0e8(6,0x2c6a5d0b,0x2c68b399,0x2c6a82f3,*(undefined4 *)(pcVar9 + 0x14));
        func_0x0c3b466c(0x310002,*(undefined4 *)(pcVar9 + 0x14),1);
      }
      func_0x0c06b0e8(6,0x2c6a5d61,0x2c68b399,0x2c6a82f3,iVar6);
      if (iVar6 == 0) {
        return;
      }
    }
    func_0x0c236770(3,iVar6);
  }
  else {
    uVar5 = 0x2c68585a;
LAB_0c23a352:
    uVar4 = 3;
LAB_0c23a5a8:
    func_0x0c06b0e8(uVar4,uVar5,0x2c68b399,0x2c6a82f3);
  }
  return;
}


