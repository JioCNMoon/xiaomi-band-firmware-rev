//  @ 0xc3663b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3663b4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  int unaff_r4;
  undefined4 unaff_r5;
  uint uVar12;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  undefined8 unaff_d8;
  
  do {
    FUN_0c362f5e(param_1,param_2,unaff_r7 + 0x18,param_4);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      iVar8 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar8 = unaff_r7 + 0xd;
    }
    func_0x0c0675c0(unaff_r9 + 0x10,iVar8,0x3f);
    func_0x0c0761d8(unaff_r7 + 0xc);
    func_0x0c0761d8(unaff_r7 + 0x24);
    func_0x0c0761d8(unaff_r7 + 0x18);
    do {
      unaff_r10 = unaff_r10 + 1;
      while( true ) {
        uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar4 = textIndent(uVar5);
        if (unaff_r10 < uVar4) break;
        do {
          while( true ) {
            func_0x0c0781a8(unaff_r7 + 0x18,0x2c6bd6fe,4);
            func_0x0c0781a8(unaff_r7 + 0x24);
            FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
            if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
              iVar8 = *(int *)(unaff_r7 + 0x14);
            }
            else {
              iVar8 = unaff_r7 + 0xd;
            }
            func_0x0c0675c0(unaff_r4 + 0x80,iVar8,0x3f);
            func_0x0c0761d8(unaff_r7 + 0xc);
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0761d8(unaff_r7 + 0x18);
            func_0x0c0781a8(unaff_r7 + 0x18,0x2c70db9e,0xb);
            func_0x0c0781a8(unaff_r7 + 0x24);
            FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
            if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
              iVar8 = *(int *)(unaff_r7 + 0x14);
            }
            else {
              iVar8 = unaff_r7 + 0xd;
            }
            func_0x0c0675c0(unaff_r4 + 0xc0,iVar8,0x3f);
            func_0x0c0761d8(unaff_r7 + 0xc);
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0761d8(unaff_r7 + 0x18);
            func_0x0c0781a8(unaff_r7 + 0x18,0x2c71270f,0xb);
            func_0x0c0781a8(unaff_r7 + 0x24);
            FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0761d8(unaff_r7 + 0x18);
            bVar9 = *(byte *)(unaff_r7 + 0xc);
            if ((bVar9 & 1) == 0) {
              uVar4 = (uint)(bVar9 >> 1);
            }
            else {
              uVar4 = *(uint *)(unaff_r7 + 0x10);
            }
            if (uVar4 == 0x28) {
              *(undefined4 *)(unaff_r4 + 0x120) = 0x14;
              if ((bVar9 & 1) == 0) {
                iVar8 = unaff_r7 + 0xd;
              }
              else {
                iVar8 = *(int *)(unaff_r7 + 0x14);
              }
              iVar7 = 0;
              do {
                bVar9 = *(byte *)(iVar8 + iVar7);
                sVar1 = (short)iVar7;
                bVar11 = *(byte *)(iVar8 + 1 + iVar7);
                if (bVar9 - 0x61 < 0x1a) {
                  bVar9 = bVar9 - 0x20;
                }
                if (bVar11 - 0x61 < 0x1a) {
                  bVar11 = bVar11 - 0x20;
                }
                if (bVar9 < 0x3a) {
                  cVar10 = bVar9 - 0x30;
                }
                else {
                  cVar10 = bVar9 - 0x37;
                }
                if (bVar11 < 0x3a) {
                  bVar11 = bVar11 - 0x30;
                }
                else {
                  bVar11 = bVar11 - 0x37;
                }
                iVar7 = iVar7 + 2;
                *(byte *)(unaff_r4 + 0x10c + ((int)sVar1 >> 1)) = bVar11 | cVar10 << 4;
              } while (iVar7 != 0x28);
            }
            else {
              FUN_0c35e5e0(1,0x2c71271b,0x2c712660,0x547);
            }
            func_0x0c0781a8(unaff_r7 + 0x24,0x2c712759,0xb);
            uVar5 = func_0x0c425a84(unaff_r5,unaff_r7 + 0x24);
            *(undefined4 *)(unaff_r4 + 0x104) = uVar5;
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0781a8(unaff_r7 + 0x24,0x2c6aa8c2,0xb);
            uVar5 = func_0x0c425a84(unaff_r5,unaff_r7 + 0x24);
            *(undefined4 *)(unaff_r4 + 0x100) = uVar5;
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0781a8(unaff_r7 + 0x24,0x2c712765,0x12);
            uVar5 = func_0x0c425a84(unaff_r5,unaff_r7 + 0x24);
            *(undefined4 *)(unaff_r4 + 0x108) = uVar5;
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0781a8(unaff_r7 + 0x24,0x2c712778,10);
            uVar2 = func_0x0c425a54(unaff_r5,unaff_r7 + 0x24);
            *(undefined1 *)(unaff_r4 + 0x124) = uVar2;
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0781a8(unaff_r7 + 0x24,0x2c712783,0xb);
            uVar2 = func_0x0c425a54(unaff_r5,unaff_r7 + 0x24);
            *(undefined1 *)(unaff_r4 + 0x125) = uVar2;
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0781a8(unaff_r7 + 0x24,_FUN_0c36630c,10);
            uVar2 = func_0x0c425a54(unaff_r5,unaff_r7 + 0x24);
            *(undefined1 *)(unaff_r4 + 0x126) = uVar2;
            func_0x0c0761d8(unaff_r7 + 0x24);
            piVar6 = *(int **)(unaff_r6 + 0x58);
            if (piVar6 == *(int **)(unaff_r6 + 0x5c)) {
              uVar4 = (int)piVar6 - *(int *)(unaff_r6 + 0x54);
              iVar8 = (int)uVar4 >> 2;
              uVar12 = iVar8 + 1;
              if (0x3fffffff < uVar12) {
                uVar4 = func_0x0c064b80();
              }
              if (uVar4 < 0x7ffffff9) {
                uVar4 = iVar8 << 1;
                if ((uint)(iVar8 << 1) < uVar12) {
                  uVar4 = uVar12;
                }
              }
              else {
                uVar4 = 0x3fffffff;
              }
              func_0x0c187df8(unaff_r7 + 0x24,uVar4);
              piVar6 = *(int **)(unaff_r7 + 0x2c);
              if (piVar6 != (int *)0x0) {
                *piVar6 = unaff_r4;
              }
              *(int **)(unaff_r7 + 0x2c) = piVar6 + 1;
              func_0x0c187582(unaff_r6 + 0x54,unaff_r7 + 0x24);
              func_0x0c18755e(unaff_r7 + 0x24);
            }
            else {
              if (piVar6 != (int *)0x0) {
                *piVar6 = unaff_r4;
              }
              *(int **)(unaff_r6 + 0x58) = piVar6 + 1;
            }
            func_0x0c0761d8(unaff_r7 + 0xc);
            *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
            uVar5 = (undefined4)unaff_d8;
            uVar4 = textIndent(uVar5);
            if (uVar4 <= *(uint *)(unaff_r7 + 4)) {
              FUN_0c35d024(unaff_r7 + 0x50);
              func_0x0c469c70(unaff_r7 + 0x68);
              FUN_0c35d024(unaff_r7 + 0x38);
              FUN_0c35d024(unaff_r7 + 0x50);
              return;
            }
            unaff_r5 = FUN_0c34f4a0(uVar5,*(undefined4 *)(unaff_r7 + 4));
            unaff_r4 = func_0x0c071170(0x130);
            func_0x0c4349c0(unaff_r4,0,0x130);
            func_0x0c0781a8(unaff_r7 + 0x18,0x2c64c854,7);
            func_0x0c0781a8(unaff_r7 + 0x24);
            FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
            if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
              iVar8 = *(int *)(unaff_r7 + 0x14);
            }
            else {
              iVar8 = unaff_r7 + 0xd;
            }
            func_0x0c0675c0(unaff_r4,iVar8,0x7f);
            func_0x0c0761d8(unaff_r7 + 0xc);
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0761d8(unaff_r7 + 0x18);
            iVar8 = FUN_0c34f874(unaff_r5,0x2c712709);
            if (iVar8 != 0) break;
            iVar8 = FUN_0c34f874(unaff_r5,0x2c661ff0);
            if (iVar8 != 0) {
              func_0x0c0781a8(unaff_r7 + 0x18,0x2c661ff0,4);
              func_0x0c0781a8(unaff_r7 + 0x24);
              FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
              func_0x0c0761d8(unaff_r7 + 0x24);
              func_0x0c0761d8(unaff_r7 + 0x18);
              *(undefined4 *)(unaff_r4 + 0x128) = 1;
              uVar5 = func_0x0c071170(0x50);
              *(undefined4 *)(unaff_r4 + 300) = uVar5;
              func_0x0c068350(uVar5,0xf,0x2c64bb12,0x2c654f15);
              if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
                iVar8 = *(int *)(unaff_r7 + 0x14);
              }
              else {
                iVar8 = unaff_r7 + 0xd;
              }
              func_0x0c068350(*(int *)(unaff_r4 + 300) + 0x10,0x3f,0x2c64bb12,iVar8);
              func_0x0c0761d8(unaff_r7 + 0xc);
            }
          }
          uVar3 = transitionTimingFunction(unaff_r5,0x2c712709);
          unaff_d8 = CONCAT44(uVar3,uVar5);
          iVar8 = textIndent();
        } while (iVar8 == 0);
        *(int *)(unaff_r4 + 0x128) = iVar8;
        uVar5 = func_0x0c071170(iVar8 * 0x50);
        unaff_r10 = 0;
        *(undefined4 *)(unaff_r4 + 300) = uVar5;
      }
      param_2 = FUN_0c34f4a0(uVar5,unaff_r10);
      unaff_r9 = unaff_r10 * 0x50 + *(int *)(unaff_r4 + 300);
      iVar8 = FUN_0c34f874(param_2,0x2c6a2ad1);
      if (iVar8 != 0) {
        func_0x0c0781a8(unaff_r7 + 0x18,0x2c6a2ad1,4);
        func_0x0c0781a8(unaff_r7 + 0x24);
        FUN_0c362f5e(unaff_r7 + 0xc,param_2,unaff_r7 + 0x18,unaff_r7 + 0x24);
        if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
          iVar8 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar8 = unaff_r7 + 0xd;
        }
        func_0x0c0675c0(unaff_r9,iVar8,0xf);
        func_0x0c0761d8(unaff_r7 + 0xc);
        func_0x0c0761d8(unaff_r7 + 0x24);
        func_0x0c0761d8(unaff_r7 + 0x18);
      }
      iVar8 = FUN_0c34f874(param_2,0x2c6549c4);
    } while (iVar8 == 0);
    func_0x0c0781a8(unaff_r7 + 0x18,0x2c6549c4,5);
    func_0x0c0781a8(unaff_r7 + 0x24);
    param_1 = unaff_r7 + 0xc;
    param_4 = unaff_r7 + 0x24;
  } while( true );
}


