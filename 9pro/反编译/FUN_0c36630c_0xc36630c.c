//  @ 0xc36630c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36630c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  int unaff_r4;
  undefined4 unaff_r5;
  uint uVar11;
  int unaff_r6;
  int unaff_r7;
  int iVar12;
  uint unaff_r10;
  undefined8 unaff_d8;
  
  do {
    uVar6 = FUN_0c34f4a0((int)((ulonglong)unaff_d8 >> 0x20),unaff_r10);
    iVar12 = unaff_r10 * 0x50 + *(int *)(unaff_r4 + 300);
    iVar7 = FUN_0c34f874(uVar6,0x2c6a2ad1,0x50,*(int *)(unaff_r4 + 300),param_1,param_2,param_4);
    if (iVar7 != 0) {
      func_0x0c0781a8(unaff_r7 + 0x18,0x2c6a2ad1,4);
      func_0x0c0781a8(unaff_r7 + 0x24);
      FUN_0c362f5e(unaff_r7 + 0xc,uVar6,unaff_r7 + 0x18,unaff_r7 + 0x24);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
        iVar7 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar7 = unaff_r7 + 0xd;
      }
      func_0x0c0675c0(iVar12,iVar7,0xf);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c0761d8(unaff_r7 + 0x24);
      func_0x0c0761d8(unaff_r7 + 0x18);
    }
    iVar7 = FUN_0c34f874(uVar6,0x2c6549c4);
    if (iVar7 != 0) {
      func_0x0c0781a8(unaff_r7 + 0x18,0x2c6549c4,5);
      func_0x0c0781a8(unaff_r7 + 0x24);
      FUN_0c362f5e(unaff_r7 + 0xc,uVar6,unaff_r7 + 0x18,unaff_r7 + 0x24);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
        iVar7 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar7 = unaff_r7 + 0xd;
      }
      func_0x0c0675c0(iVar12 + 0x10,iVar7,0x3f);
      func_0x0c0761d8(unaff_r7 + 0xc);
      func_0x0c0761d8(unaff_r7 + 0x24);
      func_0x0c0761d8(unaff_r7 + 0x18);
    }
    unaff_r10 = unaff_r10 + 1;
    while (uVar4 = textIndent((int)((ulonglong)unaff_d8 >> 0x20)), uVar4 <= unaff_r10) {
      do {
        while( true ) {
          func_0x0c0781a8(unaff_r7 + 0x18,0x2c6bd6fe,4);
          func_0x0c0781a8(unaff_r7 + 0x24);
          FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
          if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
            iVar7 = *(int *)(unaff_r7 + 0x14);
          }
          else {
            iVar7 = unaff_r7 + 0xd;
          }
          func_0x0c0675c0(unaff_r4 + 0x80,iVar7,0x3f);
          func_0x0c0761d8(unaff_r7 + 0xc);
          func_0x0c0761d8(unaff_r7 + 0x24);
          func_0x0c0761d8(unaff_r7 + 0x18);
          func_0x0c0781a8(unaff_r7 + 0x18,0x2c70db9e,0xb);
          func_0x0c0781a8(unaff_r7 + 0x24);
          FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
          if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
            iVar7 = *(int *)(unaff_r7 + 0x14);
          }
          else {
            iVar7 = unaff_r7 + 0xd;
          }
          func_0x0c0675c0(unaff_r4 + 0xc0,iVar7,0x3f);
          func_0x0c0761d8(unaff_r7 + 0xc);
          func_0x0c0761d8(unaff_r7 + 0x24);
          func_0x0c0761d8(unaff_r7 + 0x18);
          func_0x0c0781a8(unaff_r7 + 0x18,0x2c71270f,0xb);
          func_0x0c0781a8(unaff_r7 + 0x24);
          FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
          func_0x0c0761d8(unaff_r7 + 0x24);
          func_0x0c0761d8(unaff_r7 + 0x18);
          bVar8 = *(byte *)(unaff_r7 + 0xc);
          if ((bVar8 & 1) == 0) {
            uVar4 = (uint)(bVar8 >> 1);
          }
          else {
            uVar4 = *(uint *)(unaff_r7 + 0x10);
          }
          if (uVar4 == 0x28) {
            *(undefined4 *)(unaff_r4 + 0x120) = 0x14;
            if ((bVar8 & 1) == 0) {
              iVar7 = unaff_r7 + 0xd;
            }
            else {
              iVar7 = *(int *)(unaff_r7 + 0x14);
            }
            iVar12 = 0;
            do {
              bVar8 = *(byte *)(iVar7 + iVar12);
              sVar1 = (short)iVar12;
              bVar10 = *(byte *)(iVar7 + 1 + iVar12);
              if (bVar8 - 0x61 < 0x1a) {
                bVar8 = bVar8 - 0x20;
              }
              if (bVar10 - 0x61 < 0x1a) {
                bVar10 = bVar10 - 0x20;
              }
              if (bVar8 < 0x3a) {
                cVar9 = bVar8 - 0x30;
              }
              else {
                cVar9 = bVar8 - 0x37;
              }
              if (bVar10 < 0x3a) {
                bVar10 = bVar10 - 0x30;
              }
              else {
                bVar10 = bVar10 - 0x37;
              }
              iVar12 = iVar12 + 2;
              *(byte *)(unaff_r4 + 0x10c + ((int)sVar1 >> 1)) = bVar10 | cVar9 << 4;
            } while (iVar12 != 0x28);
          }
          else {
            param_2 = *(undefined4 *)(unaff_r7 + 4);
            param_1 = 0x2c712660;
            param_4 = unaff_r4;
            FUN_0c35e5e0(1,0x2c71271b,0x2c712660,0x547);
          }
          func_0x0c0781a8(unaff_r7 + 0x24,0x2c712759,0xb);
          uVar6 = func_0x0c425a84(unaff_r5,unaff_r7 + 0x24);
          *(undefined4 *)(unaff_r4 + 0x104) = uVar6;
          func_0x0c0761d8(unaff_r7 + 0x24);
          func_0x0c0781a8(unaff_r7 + 0x24,0x2c6aa8c2,0xb);
          uVar6 = func_0x0c425a84(unaff_r5,unaff_r7 + 0x24);
          *(undefined4 *)(unaff_r4 + 0x100) = uVar6;
          func_0x0c0761d8(unaff_r7 + 0x24);
          func_0x0c0781a8(unaff_r7 + 0x24,0x2c712765,0x12);
          uVar6 = func_0x0c425a84(unaff_r5,unaff_r7 + 0x24);
          *(undefined4 *)(unaff_r4 + 0x108) = uVar6;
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
          piVar5 = *(int **)(unaff_r6 + 0x58);
          if (piVar5 == *(int **)(unaff_r6 + 0x5c)) {
            uVar4 = (int)piVar5 - *(int *)(unaff_r6 + 0x54);
            iVar7 = (int)uVar4 >> 2;
            uVar11 = iVar7 + 1;
            if (0x3fffffff < uVar11) {
              uVar4 = func_0x0c064b80();
            }
            if (uVar4 < 0x7ffffff9) {
              uVar4 = iVar7 << 1;
              if ((uint)(iVar7 << 1) < uVar11) {
                uVar4 = uVar11;
              }
            }
            else {
              uVar4 = 0x3fffffff;
            }
            func_0x0c187df8(unaff_r7 + 0x24,uVar4);
            piVar5 = *(int **)(unaff_r7 + 0x2c);
            if (piVar5 != (int *)0x0) {
              *piVar5 = unaff_r4;
            }
            *(int **)(unaff_r7 + 0x2c) = piVar5 + 1;
            func_0x0c187582(unaff_r6 + 0x54,unaff_r7 + 0x24);
            func_0x0c18755e(unaff_r7 + 0x24);
          }
          else {
            if (piVar5 != (int *)0x0) {
              *piVar5 = unaff_r4;
            }
            *(int **)(unaff_r6 + 0x58) = piVar5 + 1;
          }
          func_0x0c0761d8(unaff_r7 + 0xc);
          *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
          uVar6 = (undefined4)unaff_d8;
          uVar4 = textIndent(uVar6);
          if (uVar4 <= *(uint *)(unaff_r7 + 4)) {
            FUN_0c35d024(unaff_r7 + 0x50);
            func_0x0c469c70(unaff_r7 + 0x68);
            FUN_0c35d024(unaff_r7 + 0x38);
            FUN_0c35d024(unaff_r7 + 0x50);
            return;
          }
          unaff_r5 = FUN_0c34f4a0(uVar6,*(undefined4 *)(unaff_r7 + 4));
          unaff_r4 = func_0x0c071170(0x130);
          func_0x0c4349c0(unaff_r4,0,0x130);
          func_0x0c0781a8(unaff_r7 + 0x18,0x2c64c854,7);
          func_0x0c0781a8(unaff_r7 + 0x24);
          FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
          if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
            iVar7 = *(int *)(unaff_r7 + 0x14);
          }
          else {
            iVar7 = unaff_r7 + 0xd;
          }
          func_0x0c0675c0(unaff_r4,iVar7,0x7f);
          func_0x0c0761d8(unaff_r7 + 0xc);
          func_0x0c0761d8(unaff_r7 + 0x24);
          func_0x0c0761d8(unaff_r7 + 0x18);
          iVar7 = FUN_0c34f874(unaff_r5,0x2c712709);
          if (iVar7 != 0) break;
          iVar7 = FUN_0c34f874(unaff_r5,0x2c661ff0);
          if (iVar7 != 0) {
            func_0x0c0781a8(unaff_r7 + 0x18,0x2c661ff0,4);
            func_0x0c0781a8(unaff_r7 + 0x24);
            FUN_0c362f5e(unaff_r7 + 0xc,unaff_r5,unaff_r7 + 0x18,unaff_r7 + 0x24);
            func_0x0c0761d8(unaff_r7 + 0x24);
            func_0x0c0761d8(unaff_r7 + 0x18);
            *(undefined4 *)(unaff_r4 + 0x128) = 1;
            uVar6 = func_0x0c071170(0x50);
            *(undefined4 *)(unaff_r4 + 300) = uVar6;
            func_0x0c068350(uVar6,0xf,0x2c64bb12,0x2c654f15);
            if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
              iVar7 = *(int *)(unaff_r7 + 0x14);
            }
            else {
              iVar7 = unaff_r7 + 0xd;
            }
            func_0x0c068350(*(int *)(unaff_r4 + 300) + 0x10,0x3f,0x2c64bb12,iVar7);
            func_0x0c0761d8(unaff_r7 + 0xc);
          }
        }
        uVar3 = transitionTimingFunction(unaff_r5,0x2c712709);
        unaff_d8 = CONCAT44(uVar3,uVar6);
        iVar7 = textIndent();
      } while (iVar7 == 0);
      *(int *)(unaff_r4 + 0x128) = iVar7;
      uVar6 = func_0x0c071170(iVar7 * 0x50);
      *(undefined4 *)(unaff_r4 + 300) = uVar6;
      unaff_r10 = 0;
    }
  } while( true );
}


