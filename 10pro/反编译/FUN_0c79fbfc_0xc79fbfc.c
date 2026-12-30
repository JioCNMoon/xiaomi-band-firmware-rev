// FUN_0c79fbfc @ 0xc79fbfc  (thumb)

int * FUN_0c79fbfc(undefined4 *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  
  uVar3 = FUN_0c1760c8(*param_1,0x2cc87d24);
  iVar4 = FUN_0c17607c();
  if (iVar4 == 0) {
    func_0x0c4c88b8(2,0x2cc87c64,0xb8,0x2cda2b3c,0x2cc87d30);
  }
  else {
    piVar5 = (int *)func_0x0c4c7a40(8);
    if (piVar5 == (int *)0x0) {
      func_0x0c4c88b8(3,0x2cc87c64,0xc0,0x2cda2b3c,0x2cc87d44);
    }
    else {
      func_0x0c4c9520(piVar5,0,8);
      iVar6 = func_0x0c4c7a40(iVar4 * 0x138);
      *piVar5 = iVar6;
      if (iVar6 == 0) {
        uVar3 = 0xc9;
        uVar7 = 0x2cc87d6c;
LAB_0c79ff9c:
        func_0x0c4c88b8(3,0x2cc87c64,uVar3,0x2cda2b3c,uVar7);
      }
      else {
        func_0x0c4c9520(iVar6,0,iVar4 * 0x138);
        piVar5[1] = iVar4;
        if (iVar4 < 1) {
          return piVar5;
        }
        iVar6 = 0;
        while( true ) {
          uVar7 = FUN_0c17609c(uVar3,iVar6);
          iVar16 = iVar6 * 0x138 + *piVar5;
          iVar8 = FUN_0c1760c8(uVar7,0x2cc87dac);
          if (iVar8 == 0) break;
          FUN_0c130bd8(iVar16,*(undefined4 *)(iVar8 + 0x10),0x1f);
          *(undefined1 *)(iVar16 + 0x1f) = 0;
          iVar8 = FUN_0c1760c8(uVar7,0x2cc87dd4);
          if (iVar8 == 0) {
            uVar3 = 0xd6;
            uVar7 = 0x2cc87db8;
            goto LAB_0c79ff60;
          }
          FUN_0c130bd8(iVar16 + 0x28,*(undefined4 *)(iVar8 + 0x10),0xff);
          *(undefined1 *)(iVar16 + 0x127) = 0;
          uVar2 = func_0x0c4c85b0();
          *(undefined2 *)(iVar16 + 0x128) = uVar2;
          iVar8 = FUN_0c1760c8(uVar7,0x2cc87df8);
          if (iVar8 == 0) {
            uVar3 = 0xd9;
            uVar7 = 0x2cc87ddc;
            goto LAB_0c79ff60;
          }
          FUN_0c130bd8(iVar16 + 0x20,*(undefined4 *)(iVar8 + 0x10),7);
          *(undefined1 *)(iVar16 + 0x27) = 0;
          uVar2 = func_0x0c4c85b0();
          *(undefined2 *)(iVar16 + 0x12a) = uVar2;
          uVar9 = FUN_0c1760c8(uVar7,0x2cc87dfc);
          iVar8 = FUN_0c1760c8(uVar9,0x2cb73e64);
          if (iVar8 == 0) {
            uVar3 = 0xdd;
            uVar7 = 0x2cc87e08;
            goto LAB_0c79ff60;
          }
          *(short *)(iVar16 + 300) = (short)*(undefined4 *)(iVar8 + 0x18);
          iVar8 = FUN_0c1760c8(uVar9,0x2cb49234);
          if (iVar8 == 0) {
            uVar3 = 0xde;
            uVar7 = 0x2cc87e28;
            goto LAB_0c79ff60;
          }
          uVar1 = *(ushort *)(iVar8 + 0x18);
          *(ushort *)(iVar16 + 0x12e) = uVar1;
          if (uVar1 < *(ushort *)(iVar16 + 300)) {
            func_0x0c4c88b8(2,0x2cc87c64,0xe2,0x2cda2b3c,0x2cc87e48,*(ushort *)(iVar16 + 300),uVar1)
            ;
          }
          iVar8 = FUN_0c1760c8(uVar7,0x2cc87e70);
          if (iVar8 == 0) {
            uVar3 = 0xe8;
            uVar7 = 0x2cc87e80;
            goto LAB_0c79ff60;
          }
          iVar10 = FUN_0c176af4();
          if (iVar10 != 0) {
            *(undefined4 *)(iVar16 + 0x134) = 1;
            iVar10 = func_0x0c4c7a40(8);
            *(int *)(iVar16 + 0x130) = iVar10;
            if (iVar10 != 0) {
              func_0x0c4c9520(iVar10,0,8);
              iVar10 = FUN_0c1760c8(iVar8,0x2cbaaf88);
              if (iVar10 == 0) {
                uVar3 = 0xf6;
                uVar7 = 0x2cc87ebc;
              }
              else {
                **(undefined4 **)(iVar16 + 0x130) = *(undefined4 *)(iVar10 + 0x18);
                iVar8 = FUN_0c1760c8(iVar8,0x2cb436e4);
                if (iVar8 != 0) {
                  *(undefined4 *)(*(int *)(iVar16 + 0x130) + 4) = *(undefined4 *)(iVar8 + 0x18);
                  uVar14 = **(uint **)(iVar16 + 0x130);
                  uVar15 = (*(uint **)(iVar16 + 0x130))[1];
                  if (uVar15 < uVar14) {
                    func_0x0c4c88b8(2,0x2cc87c64,0xfb,0x2cda2b3c,0x2cc87efc,uVar14,uVar15);
                  }
                  goto LAB_0c79fd94;
                }
                uVar3 = 0xf7;
                uVar7 = 0x2cc87edc;
              }
              goto LAB_0c79ff60;
            }
            uVar3 = 0xf1;
            uVar7 = 0x2cc87e98;
            goto LAB_0c79ff9c;
          }
          iVar10 = FUN_0c176ad8(iVar8);
          if (iVar10 == 0) {
            uVar3 = 0x124;
            uVar7 = 0x2cc87f54;
            goto LAB_0c79ff9c;
          }
          iVar10 = FUN_0c17607c(iVar8);
          if (iVar10 == 0) {
            uVar3 = 0x103;
            uVar7 = 0x2cc87e80;
            goto LAB_0c79ff60;
          }
          *(int *)(iVar16 + 0x134) = iVar10;
          iVar11 = func_0x0c4c7a40(iVar10 << 3);
          *(int *)(iVar16 + 0x130) = iVar11;
          if (iVar11 == 0) {
            uVar3 = 0x10c;
            uVar7 = 0x2cc87e98;
            goto LAB_0c79ff9c;
          }
          func_0x0c4c9520(iVar11,0,iVar10 << 3);
          if (0 < iVar10) {
            iVar11 = 0;
            do {
              iVar12 = FUN_0c17609c(iVar8,iVar11);
              if (iVar12 == 0) {
LAB_0c79feb8:
                func_0x0c4c88b8(3,0x2cc87c64,0x115,0x2cda2b3c,0x2cc87f30,iVar11);
                goto LAB_0c79fece;
              }
              iVar13 = FUN_0c176af4();
              if (iVar13 == 0) goto LAB_0c79feb8;
              iVar17 = *(int *)(iVar16 + 0x130);
              iVar13 = FUN_0c1760c8(iVar12,0x2cbaaf88);
              if (iVar13 == 0) {
                uVar3 = 0x11a;
                uVar7 = 0x2cc87ebc;
                goto LAB_0c79ff60;
              }
              *(undefined4 *)(iVar17 + iVar11 * 8) = *(undefined4 *)(iVar13 + 0x18);
              iVar12 = FUN_0c1760c8(iVar12,0x2cb436e4);
              if (iVar12 == 0) {
                uVar3 = 0x11b;
                uVar7 = 0x2cc87edc;
                goto LAB_0c79ff60;
              }
              uVar15 = *(uint *)(iVar12 + 0x18);
              *(uint *)(iVar17 + iVar11 * 8 + 4) = uVar15;
              uVar14 = *(uint *)(iVar17 + iVar11 * 8);
              if (uVar15 < uVar14) {
                func_0x0c4c88b8(2,0x2cc87c64,0x11f,0x2cda2b3c,0x2cc87efc,uVar14,uVar15);
              }
              iVar11 = iVar11 + 1;
            } while (iVar10 != iVar11);
          }
LAB_0c79fd94:
          iVar6 = iVar6 + 1;
          if (iVar4 == iVar6) {
            return piVar5;
          }
        }
        uVar3 = 0xd4;
        uVar7 = 0x2cc87d90;
LAB_0c79ff60:
        func_0x0c4c88b8(2,0x2cc87c64,uVar3,0x2cda2b3c,uVar7);
      }
LAB_0c79fece:
      iVar4 = *piVar5;
      if (iVar4 != 0) {
        iVar6 = piVar5[1];
        if (0 < iVar6) {
          iVar8 = 0;
          do {
            while (iVar16 = iVar8 * 0x138 + iVar4, *(int *)(iVar16 + 0x130) == 0) {
              iVar8 = iVar8 + 1;
              if (iVar6 <= iVar8) goto LAB_0c79fefc;
            }
            func_0x0c4c7aa8();
            *(undefined4 *)(iVar16 + 0x130) = 0;
            iVar6 = piVar5[1];
            iVar8 = iVar8 + 1;
            iVar4 = *piVar5;
          } while (iVar8 < iVar6);
        }
LAB_0c79fefc:
        func_0x0c4c7aa8(iVar4);
        *piVar5 = 0;
      }
      func_0x0c4c7aa8(piVar5);
    }
  }
  return (int *)0x0;
}


