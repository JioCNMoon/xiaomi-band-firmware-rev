// FUN_0c740dbc @ 0xc740dbc  (thumb)

/* WARNING: Possible PIC construction at 0x0c73fc40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c73fc54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c73f18c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c73f2a2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c73f342: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7400ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7400c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c741226: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7400c4) */
/* WARNING: Removing unreachable block (ram,0x0c7400b0) */
/* WARNING: Removing unreachable block (ram,0x0c73f346) */
/* WARNING: Removing unreachable block (ram,0x0c73fc58) */
/* WARNING: Removing unreachable block (ram,0x0c73fc7e) */
/* WARNING: Removing unreachable block (ram,0x0c595d70) */
/* WARNING: Removing unreachable block (ram,0x0c73fc44) */
/* WARNING: Removing unreachable block (ram,0x0c74122a) */
/* WARNING: Removing unreachable block (ram,0x0c73efc4) */

int * FUN_0c740dbc(int *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  bool bVar17;
  char acStack_138 [12];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [192];
  undefined4 uStack_60;
  byte *pbStack_5c;
  uint uStack_58;
  int iStack_54;
  byte abStack_50 [8];
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  int aiStack_30 [2];
  undefined1 auStack_28 [4];
  
  piVar5 = piRam200e02f0;
  if (piRam2010cc90 == (int *)0x0) {
    return param_1;
  }
  param_1 = (int *)((int)param_1 + -9);
  switch(param_1) {
  case (int *)0x0:
    pbVar9 = param_2;
    if (param_2 != (byte *)0x0) {
      pbVar9 = (byte *)0x1;
    }
    iVar4 = *piRam2010cc90;
    *(char *)((int)piRam2010cc90 + 0x2d) = (char)pbVar9;
    if (iVar4 == 0) {
FUN_0c73ef80:
      FUN_0ca4ef40(6,0,0x2cc86600,0x2cc87ddc);
      if ((iRam2010cc9c == 0) || (iVar4 = func_0x0c597068(), iVar4 == 0)) {
        piVar5 = (int *)FUN_0ca4ef40(6,0,0x2cc86618,0x2cc87ddc);
        return piVar5;
      }
      iVar4 = FUN_0c5f7a38(iRam2010cc9c);
      func_0x0c596708(iRam2010cc9c,0xff,0);
      func_0x0c595f40(iRam2010cc9c,0x80);
      uVar15 = 2;
    }
    else {
      uStack_60 = 0x2cdd949c;
      pbStack_5c = pbVar9;
      FUN_0ca4ef40(6,0,0x2cc86918,0x2cc87ddc);
      iVar4 = piRam2010cc90[8];
      if (param_2 == (byte *)0x0) {
        (**(code **)(iVar4 + 0x20))(iVar4,0xf);
        FUN_0c740218(0);
        if (iRam2010cc9c == 0) goto FUN_0c73ef80;
        if (cRam200e0241 != '\0') {
          cRam200e0241 = '\0';
          FUN_0c2809d0(uRam200fdf10,0x2010cc30);
        }
      }
      else {
        (**(code **)(iVar4 + 0x1c))();
        FUN_0c73ed70();
        (**(code **)(piRam2010cc90[8] + 0x28))(abStack_50,piRam2010cc90[8],0x15,1);
        (**(code **)(piRam2010cc90[8] + 0x28))(abStack_50,piRam2010cc90[8],0x16,1);
        FUN_0c73f7e8(1);
        FUN_0c73f0c4();
        FUN_0c740218(1);
        if (iRam2010cc9c == 0) goto FUN_0c73ef80;
        if (cRam200e0241 != '\0') {
          cRam200e0241 = '\0';
          FUN_0c2809d0(uRam200fdf10,0x2010cc30);
        }
      }
      uVar15 = 2;
      iVar4 = iRam2010cc9c;
    }
    goto SUB_0c596cf0;
  case (int *)0x1:
    if (param_2 != (byte *)0x0) {
      return param_1;
    }
    if (*(char *)((int)piRam2010cc90 + 0x2d) == '\0') {
      return param_1;
    }
    if (*piRam2010cc90 == 0) {
      return param_1;
    }
    uStack_60 = 0x2cdd9360;
    FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
    FUN_0c8a9ea4(0x2cc864c4);
    if (piRam2010cc90[7] == 0) {
      uVar15 = FUN_0c8d8c0c();
      piVar5 = piRam2010cc90;
      iVar4 = func_0x0c596ed8(0xc73f01d,uVar15,0);
      piVar5[7] = iVar4;
    }
    else {
      func_0x0c596470();
      func_0x0c596148(piRam2010cc90[7]);
    }
    (**(code **)(piRam2010cc90[8] + 0x24))(abStack_50,piRam2010cc90[8],0x17,0);
    uStack_60 = 0x2cdd9360;
    pbStack_5c = (byte *)(uint)abStack_50[0];
    piVar5 = (int *)FUN_0ca4ef40(6,0,0x2cc86928,0x2cc87ddc);
    if ((byte *)(uint)abStack_50[0] == (byte *)0x0) {
      return piVar5;
    }
    piVar5 = (int *)*piRam200e02f0;
    if (piRam200e02f0 == (int *)0x200e02f0) {
FUN_0c740064:
      pbStack_5c = (byte *)(uint)*(byte *)((int)piRam2010cc90 + 0x2d);
      uStack_60 = 0x2cdd934c;
      FUN_0ca4ef40(6,0,0x2cc86764,0x2cc87ddc);
      if (*(char *)((int)piRam2010cc90 + 0x2d) == '\0') {
        return piRam2010cc90;
      }
      FUN_0c72cf30(piRam2010cc90 + 1);
      piVar5 = piRam2010cc90;
      iVar4 = FUN_0c89e6c8(*piRam2010cc90);
      piVar5[1] = iVar4;
      uVar15 = 1;
      iVar4 = iRam2010cc94;
      goto SUB_0c596cf0;
    }
    iVar4 = 0;
    piVar6 = piRam200e02f0;
    piVar12 = piVar5;
    do {
      if (*(char *)((int)piVar6 + 0x51) != '\0') {
        iVar4 = iVar4 + 1;
      }
      bVar17 = piVar12 != (int *)0x200e02f0;
      piVar6 = piVar12;
      piVar12 = (int *)*piVar12;
    } while (bVar17);
    if (iVar4 < 1) {
      if (piRam200e02f0 == (int *)0x200e02f0) goto FUN_0c740064;
      if (piVar5 == (int *)0x200e02f0) {
        if (piRam200e02f0 == (int *)0x200e02f0) goto code_r0x0c73f0c4;
        iVar4 = 1;
LAB_0c740fac:
        iVar7 = 0;
        piVar6 = piRam200e02f0;
        do {
          piVar12 = piVar5;
          if (*(char *)((int)piVar6 + 0x51) != '\0') {
            iVar7 = iVar7 + 1;
          }
          piVar5 = (int *)*piVar12;
          piVar6 = piVar12;
        } while (piVar12 != (int *)0x200e02f0);
      }
      else {
        iVar4 = 1;
        piVar6 = piVar5;
        do {
          piVar6 = (int *)*piVar6;
          iVar4 = iVar4 + 1;
        } while (piVar6 != (int *)0x200e02f0);
        if (piRam200e02f0 != (int *)0x200e02f0) goto LAB_0c740fac;
        iVar7 = 0;
      }
      if (iVar4 - iVar7 < 1) goto FUN_0c740064;
    }
code_r0x0c73f0c4:
    (**(code **)(piRam2010cc90[8] + 0x24))(acStack_138,piRam2010cc90[8],0x16,0);
    FUN_0ca4ef40(6,0,0x2cc86654,0x2cc87ddc);
    piVar5 = (int *)*piRam200e02f0;
    if (piRam200e02f0 == (int *)0x200e02f0) {
      iVar7 = 0;
LAB_0c73f4d6:
      iVar14 = 0;
    }
    else {
      iVar7 = 0;
      piVar6 = piVar5;
      piVar12 = piRam200e02f0;
      do {
        piVar10 = piVar6;
        if (*(char *)((int)piVar12 + 0x51) != '\0') {
          iVar7 = iVar7 + 1;
        }
        piVar6 = (int *)*piVar10;
        piVar12 = piVar10;
      } while (piVar10 != (int *)0x200e02f0);
      if (piRam200e02f0 == (int *)0x200e02f0) goto LAB_0c73f4d6;
      if (piVar5 == (int *)0x200e02f0) {
        iVar14 = 1;
      }
      else {
        iVar14 = 1;
        piVar6 = piVar5;
        do {
          piVar6 = (int *)*piVar6;
          iVar14 = iVar14 + 1;
        } while (piVar6 != (int *)0x200e02f0);
      }
      if (piRam200e02f0 != (int *)0x200e02f0) {
        iVar4 = 0;
        piVar6 = piRam200e02f0;
        do {
          if (*(char *)((int)piVar6 + 0x51) != '\0') {
            iVar4 = iVar4 + 1;
          }
          bVar17 = piVar5 != (int *)0x200e02f0;
          piVar6 = piVar5;
          piVar5 = (int *)*piVar5;
        } while (bVar17);
        iVar14 = iVar14 - iVar4;
      }
    }
    func_0x0c596e18(auStack_120,0,0xff);
    FUN_0c9081b0(auStack_120);
    if (acStack_138[0] == '\0') {
      if (iRam2010ccb0 == 0) {
        iRam2010ccb0 = FUN_0c8753e0(iRam2010cc94);
        func_0x0c595e50(iRam2010ccb0,0xc7405d1,7,0);
        if (iRam2010cca4 == 0) {
          iVar4 = iRam2010ccb0;
          if (iRam2010ccb0 == 0) {
            uVar15 = FUN_0ca41974(uRam2cdc3d8c);
            FUN_0c8755f8(0,0x2cbe8de4,uVar15);
            func_0x0c596248(iRam2010ccb0,0xf0,0x5a);
            uStack_128 = CONCAT13(uStack_128._3_1_,0x222222);
            FUN_0c87552c(iRam2010ccb0,uStack_128);
            if (iVar7 < 1) {
              if (iVar14 < 1) {
                func_0x0c597290(iRam2010ccb0,2,0,0xf5);
              }
              else {
                func_0x0c597290(iRam2010ccb0,2,0,iVar14 * 0x80 + 0x13a);
              }
            }
            else {
              iVar4 = (iVar7 + -1) * 8;
              if (iVar14 < 1) {
                func_0x0c597290(iRam2010ccb0,2,0,iVar7 * 0x78 + 0x142 + iVar4);
              }
              else {
                func_0x0c597290(iRam2010ccb0,2,0,iVar7 * 0x78 + iVar4 + iVar14 * 0x80 + 0x18a);
              }
            }
            uStack_124 = CONCAT13(uStack_124._3_1_,0xffffff);
            FUN_0c875540(iRam2010ccb0,uStack_124);
            iVar4 = iRam2010ccb0;
            uVar15 = FUN_0c909348(0x20119f74);
            piVar5 = (int *)FUN_0c87559c(iVar4,uVar15);
            return piVar5;
          }
          goto SUB_0c5964b8;
        }
      }
      else {
        iVar4 = iRam2010ccb0;
        if (iRam2010cca4 == 0) goto SUB_0c5964b8;
      }
      uVar15 = 1;
      iVar4 = iRam2010cca4;
SUB_0c596cf0:
      piVar5 = (int *)(*(code *)0x1c029299)(iVar4,uVar15);
      return piVar5;
    }
    if (iRam2010cca4 == 0) {
      iRam2010cca4 = func_0x0c595bb0(iRam2010cc94);
      func_0x0c596f60(iRam2010cca4,0,0);
      iVar4 = func_0x0c597140(auStack_120,0x2cc5cea8);
      if (iVar4 == 0) {
        func_0x0c596248(iRam2010cca4,0xa0,0x2e);
      }
      else {
        iVar4 = func_0x0c597140(auStack_120,0x2cc5cea0);
        if (iVar4 == 0) {
          func_0x0c596248(iRam2010cca4,0xde,0x40);
        }
        else {
          func_0x0c596248(iRam2010cca4,0x200007d1,0x40);
        }
      }
      func_0x0c597288(iRam2010cca4,0);
      iVar4 = iRam2010cca4;
      func_0x0c5975c0(iRam2010cca4,0);
      func_0x0c595bc8(iVar4,0);
      func_0x0c596568(iVar4,0);
      func_0x0c595d88(iVar4,0);
      if (iRam2010cca8 == 0) goto LAB_0c73f446;
    }
    else {
      iVar4 = iRam2010cca4;
      if (iRam2010cca8 != 0) goto SUB_0c5964b8;
LAB_0c73f446:
      iRam2010cca8 = FUN_0c5f7db8(iRam2010cca4);
    }
    iVar4 = iRam2010cca4;
    if (iRam2010cca4 == 0) {
      if (iRam2010ccb0 != 0) {
        func_0x0c596cf0(iRam2010ccb0,1);
      }
      func_0x0c596d80(iRam2010cca8,0x99,0);
      iVar4 = iRam2010cca8;
      if (*(int *)(iRam2010cca8 + 0x44) == 0) {
        iVar11 = 0;
      }
      else {
        func_0x0c597708(iRam2010cca8,0x2400 / *(int *)(iRam2010cca8 + 0x44));
        iVar13 = -*(int *)(iVar4 + 0x44);
        iVar11 = iVar13 + 0x24;
        if (iVar11 < 0) {
          iVar11 = iVar13 + 0x27;
        }
        iVar11 = iVar11 >> 2;
      }
      if (iVar7 < 1) {
        func_0x0c597290(iRam2010cca4,2,iVar11,iVar14 * 0x80 + 0x132);
      }
      else {
        iVar13 = (iVar7 + -1) * 8;
        if (iVar14 < 1) {
          func_0x0c597290(iRam2010cca4,2,iVar11,iVar7 * 0x78 + iVar13 + 0x176);
        }
        else {
          func_0x0c597290(iRam2010cca4,2,iVar11,iVar13 + iVar7 * 0x78 + 0x182 + iVar14 * 0x80);
        }
      }
      if (iRam2010ccac == 0) {
        iRam2010ccac = func_0x0c597170(iRam2010cca4);
      }
      iVar7 = iRam2010ccac;
      iVar4 = *(int *)(iVar4 + 0x44);
      if (iVar4 != 0) {
        iVar4 = (0x24 - iVar4) / 2 + 10;
      }
      uVar15 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(iVar7,uVar15,0);
      FUN_0c909364(iRam2010ccac,0x2011a0e8,0xff,0);
      func_0x0c596248(iRam2010ccac,0x200007d1);
      func_0x0c595b38(iRam2010ccac,2,0);
      iVar7 = iRam2010ccac;
      uVar15 = FUN_0ca41974(uRam2cdc3d9c);
      func_0x0c595c20(iVar7,uVar15);
      uStack_12c = CONCAT13(uStack_12c._3_1_,0xaa0000);
      uStack_12c = CONCAT22(uStack_12c._2_2_,0xaaaa);
      func_0x0c5966a0(iRam2010ccac,uStack_12c,0);
      iVar7 = FUN_0c90820c();
      if (iVar7 != 0) {
        func_0x0c596ac8(iRam2010cca8,iRam2010ccac,0x14,5);
        piVar5 = (int *)func_0x0c596f08(iRam2010cca4,7);
        return piVar5;
      }
      piVar5 = (int *)func_0x0c596ac8(iRam2010ccac,iRam2010cca8,0x14,iVar4);
      return piVar5;
    }
    goto SUB_0c5964b8;
  case (int *)0x2:
    bVar1 = param_2[6];
    if (*piRam2010cc90 == 0) {
      return param_1;
    }
    piVar5 = (int *)*piRam200e02f0;
    piVar6 = piRam200e02f0;
    if (piRam200e02f0 != (int *)0x200e02f0) {
      do {
        piVar12 = piVar5;
        iVar4 = FUN_0ca4ed90((int)piVar6 + 9,param_2,6);
        if (iVar4 == 0) {
          *(byte *)((int)piVar6 + 0x4f) = bVar1;
          return (int *)0x0;
        }
        piVar5 = (int *)*piVar12;
        piVar6 = piVar12;
      } while (piVar12 != (int *)0x200e02f0);
      if (piVar5 != (int *)0x200e02f0) {
        iVar4 = 0;
        piVar6 = piVar5;
        do {
          piVar6 = (int *)*piVar6;
          iVar4 = iVar4 + 1;
        } while (piVar6 != (int *)0x200e02f0);
        if (piVar5 != (int *)0x200e02f0) {
          iVar7 = 0;
          piVar6 = (int *)*piVar5;
          do {
            piVar12 = piVar6;
            if (*(char *)((int)piVar5 + 0x51) != '\0') {
              iVar7 = iVar7 + 1;
            }
            piVar6 = (int *)*piVar12;
            piVar5 = piVar12;
          } while (piVar12 != (int *)0x200e02f0);
          iVar4 = iVar4 - iVar7;
        }
        if (0xf < iVar4) {
          pbStack_5c = (byte *)0xf;
          uStack_60 = 0x2cdd92f8;
          FUN_0ca4ef40(6,0,0x2cc86944,0x2cc87ddc);
          piVar5 = (int *)(**(code **)(piRam2010cc90[8] + 0x28))(abStack_50,piRam2010cc90[8],0x16,0)
          ;
          return piVar5;
        }
      }
    }
    puVar8 = (undefined4 *)FUN_0ca58054(0x60);
    *(undefined4 *)((int)puVar8 + 9) = *(undefined4 *)param_2;
    *(undefined2 *)((int)puVar8 + 0xd) = *(undefined2 *)(param_2 + 4);
    uVar3 = func_0x0c5975d8(param_2 + 0xc);
    uVar16 = (int)puVar8 + 0xf;
    if (uVar3 < 0x3f) {
      func_0x0c596e18(uVar16,0,0x40);
      func_0x0c595e30(uVar16,param_2 + 0xc,uVar3);
    }
    puVar2 = puRam200e02f4;
    piVar5 = (int *)0x0;
    *(byte *)((int)puVar8 + 0x4f) = bVar1;
    *puVar8 = 0x200e02f0;
    puVar8[1] = puVar2;
    *(undefined2 *)(puVar8 + 0x14) = 0;
    *puRam200e02f4 = puVar8;
    puRam200e02f4 = puVar8;
    pbStack_5c = (byte *)FUN_0c347c5c((int)puVar8 + 9);
    iStack_54 = (int)*(char *)((int)puVar8 + 0x4f);
    uStack_60 = 0x2cdd92f8;
    uStack_58 = uVar16;
    FUN_0ca4ef40(6,0,0x2cc86978);
    break;
  case (int *)0x3:
    piVar6 = (int *)*piRam200e02f0;
    if (piRam200e02f0 != (int *)0x200e02f0) {
      do {
        iVar4 = FUN_0ca4ed90((int)piVar5 + 9,param_2,6);
        if (iVar4 == 0) {
          piVar5 = (int *)(**(code **)(piRam2010cc90[8] + 0x28))
                                    (abStack_50,piRam2010cc90[8],0x1f,param_2);
          return piVar5;
        }
        bVar17 = piVar6 != (int *)0x200e02f0;
        piVar5 = piVar6;
        piVar6 = (int *)*piVar6;
      } while (bVar17);
    }
    uStack_60 = 0x2cdd92e0;
    goto LAB_0c740dea;
  case (int *)0x4:
    piVar6 = (int *)*piRam200e02f0;
    if (piRam200e02f0 != (int *)0x200e02f0) {
      do {
        iVar4 = FUN_0ca4ed90((int)piVar5 + 9,param_2,6);
        if (iVar4 == 0) {
          piVar5 = (int *)(**(code **)(piRam2010cc90[8] + 0x28))
                                    (abStack_50,piRam2010cc90[8],0x20,param_2);
          return piVar5;
        }
        bVar17 = piVar6 != (int *)0x200e02f0;
        piVar5 = piVar6;
        piVar6 = (int *)*piVar6;
      } while (bVar17);
    }
    uStack_60 = 0x2cdd92c8;
LAB_0c740dea:
    param_1 = (int *)FUN_0ca4ef40(6,0,0x2cc869a8,0x2cc87ddc);
LAB_0c740df8:
    return param_1;
  case (int *)0x5:
    uVar15 = *(undefined4 *)(param_2 + 4);
    if (*param_2 == 2) {
      pbStack_5c = (byte *)FUN_0c347c5c(uVar15);
      uStack_60 = 0x2cdd92ac;
      piVar5 = (int *)FUN_0ca4ef40(6,0,0x2cc869bc,0x2cc87ddc);
      if (*piRam2010cc90 == 0) {
        return piVar5;
      }
      piVar5 = (int *)*piRam200e02f0;
      piVar6 = piRam200e02f0;
      while (piVar12 = piVar6, piVar6 != (int *)0x200e02f0) {
        while (piVar6 = piVar5, iVar4 = FUN_0ca4ed90((int)piVar12 + 9,uVar15,6), iVar4 != 0) {
          piVar5 = (int *)*piVar6;
          piVar12 = piVar6;
          if (piVar6 == (int *)0x200e02f0) goto LAB_0c741162;
        }
        *(undefined1 *)((int)piVar12 + 0x51) = 1;
        piVar5 = (int *)*piVar6;
      }
    }
    else {
      if (*param_2 != 0) {
        return param_1;
      }
      pbStack_5c = (byte *)FUN_0c347c5c(uVar15);
      uStack_60 = 0x2cdd9290;
      piVar5 = (int *)FUN_0ca4ef40(6,0,0x2cc869bc,0x2cc87ddc);
      if (*piRam2010cc90 == 0) {
        return piVar5;
      }
      piVar6 = (int *)*piRam200e02f0;
      piVar5 = piRam200e02f0;
      while (piVar12 = piVar6, piVar5 != (int *)0x200e02f0) {
        iVar4 = FUN_0ca4ed90((int)piVar5 + 9,uVar15,6);
        if (iVar4 == 0) {
          piVar6 = (int *)piVar5[1];
          *(int **)(*piVar5 + 4) = piVar6;
          *piVar6 = *piVar5;
          *piVar5 = 0;
          piVar5[1] = 0;
          FUN_0c72cf30(piVar5 + 0x16);
          FUN_0c72cf30(piVar5 + 0x17);
          FUN_0c72cf30(piVar5 + 0x15);
          FUN_0ca57f88(piVar5);
          piVar6 = (int *)*piVar12;
          piVar5 = piVar12;
        }
        else {
          piVar6 = (int *)*piVar12;
          piVar5 = piVar12;
        }
      }
    }
LAB_0c741162:
    piVar5 = (int *)0x1;
    break;
  default:
    goto LAB_0c740df8;
  case (int *)0x7:
    bVar1 = *param_2;
    if ((bVar1 & 0xfd) == 0) {
      *(byte *)(piRam2010cc90 + 0xb) = bVar1 & 0xfd;
      bVar1 = *param_2;
    }
    uVar15 = *(undefined4 *)(param_2 + 4);
    piVar6 = (int *)*piVar5;
    if (piVar5 != (int *)0x200e02f0) {
      do {
        iVar4 = FUN_0ca4ed90((int)piVar5 + 9,uVar15,6);
        if (iVar4 == 0) {
          *(byte *)(piVar5 + 0x14) = bVar1;
          piVar6 = (int *)FUN_0c8f7474(0x160005,piVar5,1);
          if (bVar1 == 2) {
            pbStack_5c = (byte *)FUN_0c347c5c(uVar15);
            uStack_60 = 0x2cdd926c;
            FUN_0ca4ef40(6,0,0x2cc869f0);
            FUN_0c8a9ea4(0x2cc864c4);
            *(undefined1 *)(piVar5 + 2) = 0;
            FUN_0c73ed70();
          }
          else {
            if (bVar1 != 0) {
              return piVar6;
            }
            pbStack_5c = (byte *)FUN_0c347c5c(uVar15);
            uStack_58 = (uint)*(byte *)(piVar5 + 2);
            uStack_60 = 0x2cdd926c;
            FUN_0ca4ef40(6,0,0x2cc86a18,0x2cc87ddc);
            piVar6 = piRam200e02f0;
            if ((char)piVar5[2] == '\x04') {
              *(undefined1 *)(piVar5 + 2) = 0;
              piVar5 = (int *)*piVar6;
              while( true ) {
                piVar12 = piVar5;
                if (piVar6 == (int *)0x200e02f0) {
                  uStack_60 = 0x2cdd926c;
                  piVar5 = (int *)FUN_0ca4ef40(3,0,0x2cc86a4c,0x2cc87ddc);
                  return piVar5;
                }
                if ((char)piVar6[2] == '\x03') break;
                piVar5 = (int *)*piVar12;
                piVar6 = piVar12;
              }
              *(undefined1 *)(piVar6 + 2) = 0;
              if (piRam2010cc90 != (int *)0x0) {
                bVar1 = *(byte *)((int)piVar6 + 0x51);
                uStack_40 = FUN_0c347c5c((int)piVar6 + 9);
                uStack_38 = (uint)*(byte *)(piVar6 + 0x14);
                iStack_3c = (int)piVar6 + 0xf;
                uStack_48 = 0x2cdd94d4;
                uStack_44 = (uint)bVar1;
                FUN_0ca4ef40(6,0,0x2cc8688c,0x2cc87ddc);
                if ((char)piRam2010cc90[0xb] != '\0') {
                  uStack_48 = 0x2cdd94d4;
                  piVar5 = (int *)FUN_0ca4ef40(6,0,0x2cc868c0,0x2cc87ddc);
                  return piVar5;
                }
                (**(code **)(piRam2010cc90[8] + 0x28))(aiStack_30,piRam2010cc90[8],0x16,0);
                (**(code **)(piRam2010cc90[8] + 0x24))(aiStack_30,piRam2010cc90[8],0x19,auStack_28);
                piVar5 = piRam2010cc90;
                if (aiStack_30[0] == 0) {
                  uStack_44 = FUN_0c347c5c(auStack_28);
                  uStack_48 = 0x2cdd94d4;
                  FUN_0ca4ef40(6,0,0x2cc868d8,0x2cc87ddc);
                  piVar12 = (int *)*piRam200e02f0;
                  piVar5 = piRam200e02f0;
                  while (piVar10 = piVar12, piVar5 != (int *)0x200e02f0) {
                    iVar4 = FUN_0ca4ed90((int)piVar5 + 9,auStack_28,6);
                    if (iVar4 == 0) {
                      *(undefined1 *)(piVar5 + 2) = 4;
                      *(undefined1 *)(piVar6 + 2) = 3;
                      *(undefined1 *)(piVar6 + 0x14) = 1;
                      FUN_0c8f7474(0x160004,0,0);
                      piVar5 = (int *)(**(code **)(piRam2010cc90[8] + 0x28))
                                                (aiStack_30,piRam2010cc90[8],0x1e,auStack_28);
                      *(undefined1 *)(piRam2010cc90 + 0xb) = 1;
                      return piVar5;
                    }
                    piVar12 = (int *)*piVar10;
                    piVar5 = piVar10;
                  }
                  uStack_48 = 0x2cdd94d4;
                  piVar6 = (int *)FUN_0ca4ef40(3,0,0x2cc868fc,0x2cc87ddc);
                }
                else {
                  *(undefined1 *)(piVar6 + 2) = 1;
                  (**(code **)(piVar5[8] + 0x28))(aiStack_30,piVar5[8],0x1d,(int)piVar6 + 9);
                  *(undefined1 *)(piRam2010cc90 + 0xb) = 1;
                  *(undefined1 *)(piVar6 + 0x14) = 1;
                  piVar6 = (int *)FUN_0c8f7474(0x160004,0,0);
                }
              }
              return piVar6;
            }
            if ((char)piVar5[2] == '\x01') {
              FUN_0c8a9ea4(0x2cc864c4);
              piVar6 = (int *)FUN_0c740734();
              *(undefined1 *)(piVar5 + 2) = 0;
              return piVar6;
            }
          }
          goto LAB_0c741162;
        }
        bVar17 = piVar6 != (int *)0x200e02f0;
        piVar5 = piVar6;
        piVar6 = (int *)*piVar6;
      } while (bVar17);
    }
    pbStack_5c = (byte *)FUN_0c347c5c(uVar15);
    uStack_60 = 0x2cdd926c;
    goto LAB_0c741348;
  case (int *)0x8:
    uVar15 = *(undefined4 *)(param_2 + 4);
    bVar1 = *param_2;
    piVar6 = (int *)*piRam200e02f0;
    if (piRam200e02f0 != (int *)0x200e02f0) {
      do {
        iVar4 = FUN_0ca4ed90((int)piVar5 + 9,uVar15,6);
        if (iVar4 == 0) {
          *(byte *)(piVar5 + 0x14) = bVar1;
          FUN_0c8f7474(0x16001f,piVar5,1);
          func_0x0c596e18(&uStack_48,0,0x20);
          uVar15 = FUN_0c347c5c(uVar15);
          FUN_0ca46938(&uStack_48,0x1f,0x2cbe8de4,uVar15);
          piVar5 = (int *)FUN_0c54c4dc(0x2cc86a70,&uStack_48);
          return piVar5;
        }
        bVar17 = piVar6 != (int *)0x200e02f0;
        piVar5 = piVar6;
        piVar6 = (int *)*piVar6;
      } while (bVar17);
    }
    pbStack_5c = (byte *)FUN_0c347c5c(uVar15);
    uStack_60 = 0x2cdd9210;
LAB_0c741348:
    param_1 = (int *)FUN_0ca4ef40(3,0,0x2cc869d0,0x2cc87ddc);
    goto LAB_0c740df8;
  }
  iVar4 = iRam2010cc94;
  if (*piRam2010cc90 == 0) {
    return piVar5;
  }
SUB_0c5964b8:
  piVar5 = (int *)(*(code *)0x1c029345)(iVar4,1);
  return piVar5;
}


