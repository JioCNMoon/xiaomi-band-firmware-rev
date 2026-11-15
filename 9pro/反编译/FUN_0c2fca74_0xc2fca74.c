//  @ 0xc2fca74  (thumb)

int FUN_0c2fca74(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  uint uVar7;
  uint in_r3;
  code *pcVar8;
  undefined4 unaff_r4;
  uint *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  
  do {
    *unaff_r5 = in_r3 + 1;
    func_0x0c069e8c(unaff_r4);
    func_0x0c068350(unaff_r7 + 0xc,0x10,unaff_r6,in_r3 + 1 & 0xffffff);
    iVar2 = func_0x0c2ffc1c(unaff_r7 + 0xc,unaff_r7 + 0x38,1);
    if (iVar2 < 0) {
      if (iVar2 == -2) {
        iVar2 = func_0x0c067596(unaff_r7 + 0xc);
        if (iVar2 != 0) {
          *(uint *)(unaff_r7 + 4) = unaff_r9 & 2;
          unaff_r5 = (uint *)func_0x0c071140(0x28);
          if (unaff_r5 == (uint *)0x0) {
            func_0x0c06b0e8(3,0x2c6f06c8,0x2c6f097e);
            iVar4 = -0xc;
LAB_0c2fcae8:
            func_0x0c06b0e8(3,0x2c6f0785,0x2c6f098b,-iVar4);
          }
          else {
            iVar4 = func_0x0c30275c();
            if (iVar4 < 0) {
              func_0x0c06b0e8(3,0x2c6f06f5,0x2c6f097e);
              goto LAB_0c2fcb24;
            }
            uVar7 = *unaff_r5;
            if (((uVar7 == 0) || (*(int *)(uVar7 + 0x10) == 0)) ||
               (pcVar8 = *(code **)(*(int *)(uVar7 + 0x10) + 0x10), pcVar8 == (code *)0x0)) {
              uVar5 = 0x51;
              uVar3 = 0x2c6f071e;
              goto LAB_0c2fca0c;
            }
            iVar4 = (*pcVar8)(uVar7,unaff_r7 + 0x38);
            if (iVar4 < 0) {
              func_0x0c06b0e8(3,0x2c5d9cb8,0x2c6f097e,-iVar4);
LAB_0c2fcb24:
              func_0x0c0707a4(unaff_r5);
              goto LAB_0c2fcae8;
            }
            if (*(char *)(unaff_r7 + 0x38) == '\0') {
              func_0x0c06b0e8(3,0x2c5d9cb8,0x2c6f097e,-iVar4);
              iVar4 = -0x13;
              goto LAB_0c2fcb24;
            }
            if ((*(int *)(unaff_r7 + 4) != 0) &&
               ((*(int *)(*(int *)(*unaff_r5 + 0x10) + 0xc) == 0 ||
                (*(char *)(unaff_r7 + 0x3a) == '\0')))) {
              func_0x0c06b0e8(3,0x2c6f0731,0x2c6f097e);
              iVar4 = -0xd;
              goto LAB_0c2fcb24;
            }
            func_0x0c064c94(unaff_r5 + 4);
            unaff_r5[2] = *(uint *)(unaff_r7 + 0x40);
            sVar1 = *(short *)(unaff_r7 + 0x48);
            unaff_r5[3] = 0xffffffff;
            unaff_r5[1] = (int)sVar1;
            uVar3 = uRam200b0840;
            *(bool *)((int)unaff_r5 + 0x22) = (unaff_r9 & 2) == 0;
            uVar7 = func_0x0c070d58(uVar3,0x20);
            unaff_r5[9] = uVar7;
            if (uVar7 == 0) {
              func_0x0c06b0e8(3,0x2c6f0758,0x2c6f097e);
              iVar4 = -0xc;
              goto LAB_0c2fcb24;
            }
            iVar4 = func_0x0c4703f0(iVar2,0x2c6f0a24,unaff_r5);
            if (-1 < iVar4) {
              iVar4 = func_0x0c2fcdc4();
              if (iVar4 < 0) {
                func_0x0c06b0e8(3,0x2c5d9b46,0x2c6f09e8,iVar2);
                func_0x0c2ffd28(iVar2);
                goto LAB_0c2fcd3c;
              }
              iVar4 = func_0x0c2ffd28(iVar2);
              if (iVar4 < 0) {
                func_0x0c06b0e8(3,0x2c6f07a9,0x2c6f09e8,iVar2);
                goto LAB_0c2fcd3c;
              }
              goto LAB_0c2fcc0c;
            }
            func_0x0c06b0e8(3,0x2c5d9865,0x2c6f098b,-iVar4);
            func_0x0c03fbc8(unaff_r5);
          }
          func_0x0c06b0e8(3,0x2c6f07cd,0x2c6f09e8);
LAB_0c2fcd3c:
          func_0x0c0707a4(iVar2);
          return iVar4;
        }
        goto LAB_0c2fca5a;
      }
      uVar5 = 0x6f;
      uVar3 = 0x2c6f067e;
LAB_0c2fca0c:
      func_0x0c064b8a(uVar3,uVar5,0);
      uVar7 = *(ushort *)((int)unaff_r5 + 0xe) & 0xf;
      if ((*(char *)(unaff_r7 + 0x34) != '\0') && (uVar7 == 8)) {
        return -0x28;
      }
      if ((0x84U >> uVar7 & 1) == 0) {
        *(undefined4 *)(unaff_r7 + 4) = 0;
        iVar4 = FUN_0c2f83b4(unaff_r5);
        if (-1 < iVar4) {
          func_0x0c4349c0();
          *unaff_r8 = unaff_r9;
          unaff_r8[4] = (uint)unaff_r5;
          if ((unaff_r9 & 0x800) == 0) {
            uVar6 = *(ushort *)((int)unaff_r5 + 0xe) & 0xf;
            if (uVar6 == 3) {
              if (*(code **)unaff_r5[4] != (code *)0x0) {
                iVar4 = (**(code **)unaff_r5[4])();
                goto LAB_0c2fcc44;
              }
            }
            else {
              if (uVar6 != 1) {
                iVar4 = -6;
                goto LAB_0c2fcc5a;
              }
              if (*(code **)unaff_r5[4] != (code *)0x0) {
                iVar4 = (**(code **)unaff_r5[4])();
                goto LAB_0c2fcc44;
              }
            }
          }
          else {
            iVar4 = func_0x0c2fede8();
LAB_0c2fcc44:
            if (iVar4 == -0x15) {
              iVar4 = func_0x0c2fede8();
            }
            if (iVar4 < 0) goto LAB_0c2fcc5a;
          }
          iVar2 = *(int *)(unaff_r7 + 0x30);
          if (iVar2 == 0) {
            return 0;
          }
LAB_0c2fcc0c:
          func_0x0c0707a4(iVar2);
          return 0;
        }
LAB_0c2fcc5a:
        unaff_r8[4] = 0;
        FUN_0c2f9d84(unaff_r5);
        iVar2 = *(int *)(unaff_r7 + 0x30);
        if (iVar2 == 0) {
          return iVar4;
        }
        goto LAB_0c2fcd3c;
      }
      FUN_0c2f9d84(unaff_r5);
      if (*(int *)(unaff_r7 + 0x30) != 0) {
        func_0x0c0707a4();
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
      }
      unaff_r4 = 0x200acdd0;
      unaff_r5 = (uint *)0x200d3060;
      unaff_r6 = 0x2c6f066f;
    }
    iVar2 = func_0x0c069dfc(unaff_r4);
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c5dadd9,0x2c6f09c1);
LAB_0c2fca5a:
      func_0x0c06b0e8(3,0x2c6f0695,0x2c6f09e8);
      return -0xc;
    }
    in_r3 = *unaff_r5;
  } while( true );
}


