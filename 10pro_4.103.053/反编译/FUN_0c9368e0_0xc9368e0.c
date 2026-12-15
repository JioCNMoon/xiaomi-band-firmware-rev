// FUN_0c9368e0 @ 0xc9368e0  (thumb)

/* WARNING: Instruction at (ram,0x0c936bc0) overlaps instruction at (ram,0x0c936bbe)
    */
/* WARNING: Removing unreachable block (ram,0x0c936a76) */
/* WARNING: Removing unreachable block (ram,0x0c936ae0) */
/* WARNING: Removing unreachable block (ram,0x0c936ae6) */
/* WARNING: Removing unreachable block (ram,0x0c936b3a) */
/* WARNING: Removing unreachable block (ram,0x0c936aae) */
/* WARNING: Removing unreachable block (ram,0x0c936b5a) */
/* WARNING: Removing unreachable block (ram,0x0c936bc0) */
/* WARNING: Removing unreachable block (ram,0x0c936b5e) */
/* WARNING: Removing unreachable block (ram,0x0c936d0e) */

int FUN_0c9368e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  undefined *extraout_r1;
  undefined *puVar8;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  int iVar9;
  uint uVar10;
  int unaff_r5;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 ******ppppppuStack_40;
  undefined1 *puStack_3c;
  int *piStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  char acStack_20 [4];
  
  piVar1 = piRam2011b388;
  iVar13 = 0x2011b388;
  if (piRam2011b388 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cce1d14,0x34b,0);
LAB_0c936998:
    FUN_0ca4ef40(3,0,0x2cce2040);
    FUN_0ca420b8(unaff_r5 + 0xc);
    if (*(int *)(unaff_r5 + 8) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(unaff_r5 + 8) = 0;
    }
    return -0xc;
  }
  iRam2011b3cc = FUN_0ca58054(0xfff);
  unaff_r5 = 0x2011b3c4;
  if (iRam2011b3cc == 0) {
    FUN_0ca3dfe4(0x2cce1d14,0x34e,0);
  }
  else {
    uRam2011b3c8 = 1;
    iVar3 = FUN_0ca41fbc(0x2011b3d0,0,0x4ffb);
    if (-1 < iVar3) {
      iVar13 = (**(code **)(*(int *)(piVar1[4] + 8) + 4))
                         (*(undefined4 *)(piVar1[4] + 4),0xc9362e9,0xc935fb5,param_1);
      if (iVar13 == 0) {
        FUN_0ca4ef40(6,0,0x2cce2060);
        (**(code **)(*(int *)(piVar1[4] + 8) + 0x10))
                  (*(undefined4 *)(piVar1[4] + 4),iRam2011b3cc,0xfff,0);
        uRam2011b3c8 = 1;
        cRam2011b3c0 = 0;
        if (piRam2011b388 == (int *)0x0) {
          cRam2011b3c0 = 0;
          uRam2011b3c8 = 1;
          return 0;
        }
        if (piRam2011b388[0x25] < 1) {
          cRam2011b3c0 = 0;
          uRam2011b3c8 = 1;
          return 0;
        }
        FUN_0ca6c348(1,0x2011b3a8);
        uStack_28 = 0x5dc;
        FUN_0ca6c144(1,0x2011b3a8,0xc9360b1,0);
        return 0;
      }
      goto LAB_0c936998;
    }
  }
  iVar9 = 0;
  uVar14 = 0xc9369d5;
  uVar15 = FUN_0ca3dfe4(0x2cce1d14,0x356);
  iVar7 = (int)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  if ((param_4 & 0x1ff) != 0) {
    puVar11 = (undefined1 *)(int)*(short *)((int)piVar1 * 2);
    *(int *)(puVar11 + 0x2c) = iVar7;
    piVar1[2] = iVar7;
    piVar2 = piRam2011b388;
    ppppppuStack_40 = (undefined4 ******)(iVar9 + 4);
    uStack_30 = 0x2011b388;
    piStack_38 = piVar1;
    puStack_3c = puVar11;
    pcStack_34 = acStack_20;
    uStack_2c = uVar14;
    if (piRam2011b388 == (int *)0x0) {
      iVar3 = 0x2011b388;
      iVar13 = FUN_0ca3dfe4(0x2cce1d14,0x379);
      if (iVar13 != 0) {
        uVar4 = (**(code **)(*(int *)(iVar3 + 8) + 0x20))(*(undefined4 *)(iVar3 + 4),0);
        FUN_0c936a08();
        FUN_0c942b1c();
        iVar13 = *piVar1;
        if (iVar13 == 0) {
          iVar3 = FUN_0ca3dfe4(0x2cce1d14,0x2da);
          if (iVar3 == 0) {
            (*(code *)**(undefined4 **)(*(int *)(iVar13 + 0x10) + 8))
                      (*(undefined4 *)(*(int *)(iVar13 + 0x10) + 4),1);
            func_0x0c596e18(&ppppppuStack_40,piVar1,0x20);
            func_0x0c596e18(acStack_20,piVar1);
            func_0x0c596e18(&stack0x00000000,piVar1,0x400);
            uVar4 = 2;
            puVar8 = extraout_r1;
          }
          else {
            puVar8 = &UNK_0c936e20;
          }
          while( true ) {
            FUN_0ca545cc(1000000,puVar8);
            func_0x0c596e18(&stack0x00000000,0,0x400);
            iVar13 = FUN_0ca420f4(0x2011b3d0);
            if (iVar13 == 0) {
              FUN_0ca4ef40(6,0,0x2cce20b0,0);
              puVar8 = extraout_r1_00;
            }
            else {
              iVar13 = FUN_0ca42108(0x2011b3d0,iRam2011b3dc,&stack0x00000000,0x400);
              iRam2011b3dc = iRam2011b3dc + iVar13;
              FUN_0ca4ef40(6,0,0x2cce20b0,iVar13);
              puVar8 = extraout_r1_01;
              if (0 < iVar13) {
                FUN_0ca4ef40(6,0,0x2cce20d0,&stack0x00000000);
                uVar15 = FUN_0ca4ea60(&stack0x00000000,0x2cce20e8);
                puVar8 = (undefined *)((ulonglong)uVar15 >> 0x20);
                iVar13 = (int)uVar15;
                if (iVar13 != 0) {
                  iVar3 = func_0x0c5975d8(0x2cce20e8);
                  uVar4 = (uint)*(byte *)(iVar13 + iVar3);
                  pbVar6 = (byte *)(iVar3 + iVar13);
                  if (uVar4 == 0) goto LAB_0c936c84;
                  uVar5 = 0;
                  uVar10 = uVar4;
                  pcVar12 = acStack_20;
                  while( true ) {
                    uVar4 = uVar5;
                    uVar5 = uVar10 - 9 & 0xff;
                    if ((uVar5 < 0x18) && ((int)((0x800013U >> uVar5) << 0x1f) < 0))
                    goto LAB_0c936c84;
                    uVar4 = uVar4 + 1;
                    if (uVar4 == 0x1f) break;
                    *pcVar12 = (char)uVar10;
                    pbVar6 = pbVar6 + 1;
                    uVar10 = (uint)*pbVar6;
                    uVar5 = uVar4;
                    pcVar12 = pcVar12 + 1;
                    if (uVar10 == 0) goto LAB_0c936c84;
                  }
                  uVar4 = 0x1e;
                  goto LAB_0c936c84;
                }
              }
            }
            if (uVar4 == 1) break;
            uVar4 = 1;
          }
          do {
            FUN_0c937c18(&ppppppuStack_40);
            if (acStack_20[0] == '\0') {
              FUN_0ca4ef40(4,0,0x2cce20f0,&ppppppuStack_40);
LAB_0c936cb4:
              FUN_0c937cd8();
              FUN_0ca545cc(50000);
            }
            else {
              iVar13 = func_0x0c597140(&ppppppuStack_40,acStack_20);
              if (iVar13 != 0) {
                ppppppuStack_40 = &ppppppuStack_40;
                FUN_0ca4ef40(6,0,0x2cce2154,acStack_20);
                goto LAB_0c936cb4;
              }
              FUN_0ca4ef40(6,0,0x2cce2120,&ppppppuStack_40);
            }
            FUN_0c936a08();
            FUN_0c942b1c();
            if (uRam00000000 != 0) {
              (*(code *)**(undefined4 **)(*(int *)(uRam00000000 + 0x10) + 8))
                        (*(undefined4 *)(*(int *)(uRam00000000 + 0x10) + 4),0);
              FUN_0ca4ef40(6,0,0x2cce2188);
              *puVar11 = 1;
              return 0;
            }
            uVar4 = uRam00000000;
            FUN_0ca3dfe4(0x2cce1d14,0x2da);
LAB_0c936c84:
            acStack_20[uVar4] = '\0';
          } while( true );
        }
        uVar5 = (*(code *)**(undefined4 **)(*(int *)(iVar13 + 0x10) + 8))
                          (*(undefined4 *)(*(int *)(iVar13 + 0x10) + 4),0);
        FUN_0ca6c348(puVar11,0x60);
        FUN_0ca6c348(puVar11,0x78);
        FUN_0c92eec0();
        uRam2011b384 = 0;
        ppppppuRam00000094 = (undefined4 ******)0x0;
        uRam2011b386 = 0;
        FUN_0c92dc88(uRam2011b380);
        puStack_3c = (undefined1 *)uRam00000de4;
        ppppppuStack_40 = ppppppuRam00000094;
        iVar13 = FUN_0ca4ef40(6,0,0x2cce2080,uVar5 | uVar4);
        iVar3 = 0;
        uRam00000de4 = 0;
      }
      uRam00000090 = (char)iVar3;
      return iVar13;
    }
    if (iRam2011b3cc == 0) {
      return 0x11;
    }
    FUN_0ca6c348(1,0x2011b3a8);
    FUN_0ca6c348(1,0x2011b390);
    if (cRam2011b3c0 == '\0') {
      iVar13 = piVar2[4];
      (**(code **)(*(int *)(iVar13 + 8) + 8))(*(undefined4 *)(iVar13 + 4));
    }
    iVar13 = 0;
    cRam2011b3c0 = '\0';
    FUN_0ca6c3d8(1,piVar2 + 6);
    FUN_0ca420b8(0x2011b3d0);
    iVar3 = iRam2011b3cc;
  }
  if (iVar3 != 0) {
    iVar3 = FUN_0ca57f88();
    iRam2011b3cc = iVar13;
  }
  return iVar3;
}


