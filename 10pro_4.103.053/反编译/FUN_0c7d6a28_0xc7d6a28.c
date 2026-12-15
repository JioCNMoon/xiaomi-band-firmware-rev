// FUN_0c7d6a28 @ 0xc7d6a28  (thumb)

void FUN_0c7d6a28(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int ***pppiVar9;
  undefined2 *puVar10;
  int iVar11;
  int *****pppppiVar12;
  int iVar13;
  int *****pppppiVar14;
  int *****pppppiVar15;
  int ****ppppiVar16;
  uint uVar17;
  int *****pppppiVar18;
  int iVar19;
  int *****pppppiVar20;
  int iVar21;
  int iVar22;
  int ****ppppiVar23;
  int *****pppppiVar24;
  int *****pppppiVar25;
  bool bVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar30;
  int *****pppppiVar29;
  undefined1 uVar31;
  undefined4 in_stack_ffffff54;
  undefined4 uStack_a8;
  int iStack_a4;
  int ****ppppiStack_a0;
  int iStack_9c;
  uint uStack_98;
  int ****ppppiStack_94;
  undefined2 *puStack_90;
  int ****ppppiStack_8c;
  int ****ppppiStack_88;
  int ****ppppiStack_84;
  int ****ppppiStack_80;
  int iStack_7c;
  int ****ppppiStack_78;
  int iStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int ***pppiStack_3c;
  int ****ppppiStack_38;
  int ****ppppiStack_34;
  int ****ppppiStack_28;
  
  iStack_7c = param_1;
  iStack_74 = param_2;
  FUN_0ca4ef40(6,0,0x2cca2388,0x2cc946f0,0x2cde6cf8);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca23b0,0x2cc946f0,0x2cde6cf8);
    return;
  }
  if (*(char *)(iStack_74 + 9) == '\0') {
    FUN_0ca4ef40(3,0,0x2cca23c8,0x2cc946f0,0x2cde6cf8);
    return;
  }
  pppppiVar15 = *(int ******)(iStack_74 + 4);
  if (pppppiVar15 == (int *****)0x0) {
    iVar19 = func_0x0c596910(0x50);
    *(int *)(iStack_74 + 4) = iVar19;
    if (iVar19 == 0) {
      FUN_0ca4ef40(3,0,0x2cca23e0,0x2cc946f0,0x2cde6ce8);
      iVar19 = *(int *)(iStack_74 + 4);
    }
    else {
      func_0x0c596e18(iVar19 + 8,0,0x40);
      param_1 = 0x201121b4;
      puVar8 = *(undefined4 **)(iStack_74 + 4);
      uVar7 = FUN_0c7d6940(**(undefined2 **)(iStack_74 + 0xc));
      iVar21 = iStack_74;
      *puVar8 = uVar7;
      iVar19 = iRam201121b4;
      *(undefined2 *)(*(int *)(iStack_74 + 4) + 0x48) = **(undefined2 **)(iStack_74 + 0xc);
      pppiStack_3c = *(int ****)(iStack_74 + 4);
      ppppiStack_78 = &pppiStack_3c;
      ppppiStack_38 = *(int *****)(iVar19 + 4);
      ppppiStack_34 = (int ****)pppppiVar15;
      (**(code **)(*(int *)(iVar19 + 0x1c) + 0x74))();
      (**(code **)(*(int *)(iRam201121b4 + 0x1c) + 0x80))
                (*(int *)(iRam201121b4 + 0x1c),ppppiStack_78);
      iVar19 = *(int *)(iVar21 + 4);
    }
    if (iVar19 == 0) {
      FUN_0ca4ef40(3,0,0x2cca23fc,0x2cc946f0,0x2cde6cf8);
      return;
    }
  }
  iVar21 = iStack_74;
  iVar19 = iStack_7c;
  FUN_0c7d583c(iStack_7c,iStack_74,iRam201121b4);
  ppppiVar16 = *(int *****)(iVar21 + 4);
  pppppiVar15 = (int *****)FUN_0c878a2c(iVar19);
  uVar31 = (undefined1)((uint)in_stack_ffffff54 >> 0x18);
  if (pppppiVar15 == (int *****)0x0) {
    FUN_0ca4ef40(3,0,0x2cca2420,0x2cc946f0,0x2cde6cd4);
LAB_0c7d706c:
    pppppiVar24 = (int *****)0x0;
    pppppiVar14 = (int *****)0x0;
    iVar19 = iRam201121b4;
    FUN_0c7d6040(iStack_7c,0,**(undefined2 **)(iStack_74 + 0xc),*(int *)(iStack_74 + 4) + 8,
                 iRam201121b4,0xf1,0x88);
    uVar27 = (undefined1)((uint)iVar19 >> 0x18);
  }
  else {
    puVar10 = (undefined2 *)((int)ppppiVar16 + 8);
    puStack_90 = puVar10;
    func_0x0c596248(pppppiVar15,0x128,0x88);
    func_0x0c5975c0(pppppiVar15,0);
    func_0x0c595bc8(pppppiVar15,0);
    func_0x0c596568(pppppiVar15,0);
    func_0x0c595d88(pppppiVar15,0);
    func_0x0c596f60(pppppiVar15,0);
    func_0x0c597208(pppppiVar15,0);
    FUN_0c878a48(pppppiVar15,1);
    FUN_0c878d7c(pppppiVar15,0);
    func_0x0c596690(pppppiVar15,3,0x50000);
    func_0x0c5975b8(pppppiVar15,2,0x20000);
    func_0x0c5974d0(pppppiVar15,2,0x20000);
    iVar19 = *(int *)((int)ppppiVar16 + 0xc);
    iVar21 = *(int *)((int)ppppiVar16 + 0x10);
    if (iVar21 < iVar19) {
      puVar10 = *(undefined2 **)((int)ppppiVar16 + 0x18);
    }
    pppppiVar24 = (int *****)(uint)*(ushort *)((int)ppppiVar16 + 0x34);
    if (iVar21 < iVar19) {
      param_1 = -(int)puVar10;
    }
    iVar13 = *(int *)((int)ppppiVar16 + 0x14);
    if (iVar21 < iVar19) {
      iVar13 = -iVar13;
    }
    else {
      param_1 = *(int *)((int)ppppiVar16 + 0x18);
    }
    ppppiStack_84 = (int ****)pppppiVar24;
    FUN_0ca4ef40(6,0,0x2cca2440,0x2cc946f0,0x2cde6cd4,pppppiVar24);
    FUN_0c878c2c(pppppiVar15,2,0,(int)pppppiVar24 + -1);
    if ((*(short *)((int)ppppiVar16 + 0x48) == 0x204) && (iVar13 < -0x708)) {
      iVar13 = -0x708;
    }
    FUN_0c878c2c(pppppiVar15,0,iVar13,param_1);
    FUN_0c878b38(pppppiVar15,pppppiVar24);
    FUN_0c878fb4(pppppiVar15,1);
    uStack_50 = CONCAT22(CONCAT11(uStack_50._3_1_,*(undefined1 *)((int)ppppiVar16 + 2)),
                         *(undefined2 *)ppppiVar16);
    ppppiStack_78 = (int ****)FUN_0c87c204(pppppiVar15,uStack_50,0);
    uVar31 = (undefined1)((uint)in_stack_ffffff54 >> 0x18);
    if (ppppiStack_78 == (int ****)0x0) {
      FUN_0ca4ef40(3,0,0x2cca2464,0x2cc946f0,0x2cde6cd4);
      goto LAB_0c7d706c;
    }
    pppiStack_3c = (int ***)((int)ppppiVar16 + 0x34);
    ppppiStack_38 = (int ****)0x0;
    if (pppppiVar24 == (int *****)0x0) {
      iVar22 = 0x7fffffff;
      iVar13 = -0x80000000;
      pppppiVar24 = (int *****)0x0;
      pppppiVar14 = (int *****)0x0;
    }
    else {
      ppppiStack_88 = &pppiStack_3c;
      iVar22 = 0x7fffffff;
      iVar13 = -0x80000000;
      pppppiVar14 = (int *****)0x0;
      ppppiStack_8c = (int ****)0x0;
      ppppiStack_80 = (int ****)0x0;
      ppppiStack_84 = ppppiVar16;
      if (iVar21 < iVar19) {
        do {
          iVar21 = iRam201121b4;
          iVar19 = *(int *)(iRam201121b4 + 0x1c);
          ppppiStack_38 = (int ****)pppppiVar14;
          if (iVar19 != 0) {
            if (*(int *)(iRam201121b4 + 0x20) == 0) {
              uVar7 = (**(code **)(iVar19 + 0x2c))(iVar19,0,0);
              iVar11 = *(int *)(iVar21 + 0x24);
              *(undefined4 *)(iVar21 + 0x20) = uVar7;
              iVar19 = *(int *)(iVar21 + 0x1c);
            }
            else {
              iVar11 = *(int *)(iRam201121b4 + 0x24);
            }
            if (iVar11 == 0) {
              uVar7 = (**(code **)(iVar19 + 0x30))(iVar19,0,0);
              *(undefined4 *)(iVar21 + 0x24) = uVar7;
              iVar19 = *(int *)(iVar21 + 0x1c);
            }
          }
          (**(code **)(iVar19 + 0x48))(iVar19,ppppiStack_88);
          if (*(undefined4 **)(iVar21 + 0x20) == (undefined4 *)0x0) {
            iVar19 = -1;
          }
          else {
            iVar19 = func_0x0c596428(**(undefined4 **)(iVar21 + 0x20));
          }
          iVar19 = -iVar19;
          if ((*(short *)((int)ppppiStack_84 + 0x48) == 0x204) && (iVar19 < -0x708)) {
            iVar19 = -0x708;
          }
          FUN_0c87c5bc(pppppiVar15,ppppiStack_78,(uint)pppppiVar14 & 0xffff,iVar19);
          uVar31 = (undefined1)((uint)in_stack_ffffff54 >> 0x18);
          if (iVar13 < iVar19) {
            ppppiStack_80 = (int ****)((uint)pppppiVar14 & 0xff);
            iVar13 = iVar19;
          }
          if (iVar19 < iVar22) {
            ppppiStack_8c = (int ****)((uint)pppppiVar14 & 0xff);
            iVar22 = iVar19;
          }
          pppppiVar14 = (int *****)((int)pppppiVar14 + 1);
        } while (pppppiVar24 != pppppiVar14);
      }
      else {
        do {
          iVar21 = iRam201121b4;
          iVar19 = *(int *)(iRam201121b4 + 0x1c);
          ppppiStack_38 = (int ****)pppppiVar14;
          if (iVar19 != 0) {
            if (*(int *)(iRam201121b4 + 0x20) == 0) {
              uVar7 = (**(code **)(iVar19 + 0x2c))(iVar19,0,0);
              iVar11 = *(int *)(iVar21 + 0x24);
              *(undefined4 *)(iVar21 + 0x20) = uVar7;
              iVar19 = *(int *)(iVar21 + 0x1c);
            }
            else {
              iVar11 = *(int *)(iRam201121b4 + 0x24);
            }
            if (iVar11 == 0) {
              uVar7 = (**(code **)(iVar19 + 0x30))(iVar19,0,0);
              *(undefined4 *)(iVar21 + 0x24) = uVar7;
              iVar19 = *(int *)(iVar21 + 0x1c);
            }
          }
          (**(code **)(iVar19 + 0x48))(iVar19,ppppiStack_88);
          if (*(undefined4 **)(iVar21 + 0x20) == (undefined4 *)0x0) {
            iVar19 = -1;
          }
          else {
            iVar19 = func_0x0c596428(**(undefined4 **)(iVar21 + 0x20));
          }
          if ((*(short *)((int)ppppiStack_84 + 0x48) == 0x204) && (iVar19 < -0x708)) {
            iVar19 = -0x708;
          }
          FUN_0c87c5bc(pppppiVar15,ppppiStack_78,(uint)pppppiVar14 & 0xffff,iVar19);
          uVar31 = (undefined1)((uint)in_stack_ffffff54 >> 0x18);
          if (iVar13 < iVar19) {
            ppppiStack_80 = (int ****)((uint)pppppiVar14 & 0xff);
            iVar13 = iVar19;
          }
          if (iVar19 < iVar22) {
            ppppiStack_8c = (int ****)((uint)pppppiVar14 & 0xff);
            iVar22 = iVar19;
          }
          pppppiVar14 = (int *****)((int)pppppiVar14 + 1);
        } while (pppppiVar24 != pppppiVar14);
      }
      ppppiVar16 = ppppiStack_84;
      ppppiStack_84 = ppppiStack_8c;
      pppppiVar24 = (int *****)ppppiStack_8c;
      pppppiVar14 = (int *****)ppppiStack_80;
    }
    FUN_0ca4ef40(6,0,0x2cca2488,0x2cc946f0,0x2cde6cd4,ppppiStack_84,iVar22);
    FUN_0ca4ef40(6,0,0x2cca24b0,0x2cc946f0,0x2cde6cd4,pppppiVar14,iVar13);
    ppppiVar23 = ppppiStack_78;
    FUN_0c87c5bc(pppppiVar15,ppppiStack_78,pppppiVar24,iVar22);
    FUN_0c87c5bc(pppppiVar15,ppppiVar23,pppppiVar14,iVar13);
    func_0x0c597290(pppppiVar15,2,0,0xf1);
    if (((((*(short *)((int)ppppiVar16 + 0x48) == 0x202) && (*(int *)(iRam201121b4 + 4) != 0)) &&
         (iVar19 = *(int *)(*(int *)(iRam201121b4 + 4) + 0x50), iVar19 != 0)) &&
        ((iVar19 = FUN_0c7785ec(*(undefined4 *)(iVar19 + 8)), iVar19 != 0 &&
         (uVar17 = *(uint *)((int)ppppiVar16 + 0x44), uVar17 != 0)))) &&
       ((int)(uint)(*(uint *)((int)ppppiVar16 + 0x28) < uVar17) <= *(int *)((int)ppppiVar16 + 0x2c))
       ) {
      *(uint *)((int)ppppiVar16 + 0x28) = uVar17;
      *(undefined4 *)((int)ppppiVar16 + 0x2c) = 0;
    }
    iVar21 = iStack_7c;
    FUN_0c7d5734(iStack_7c,puStack_90);
    iVar13 = iStack_74;
    pppppiVar24 = (int *****)0xf1;
    pppppiVar29 = (int *****)0x88;
    iVar22 = iRam201121b4;
    FUN_0c7d6040(iVar21,pppppiVar15,**(undefined2 **)(iStack_74 + 0xc),*(int *)(iStack_74 + 4) + 8,
                 iRam201121b4,0xf1,0x88);
    iVar19 = iRam201121b4;
    uVar27 = (undefined1)((uint)iVar22 >> 0x18);
    pppppiVar20 = (int *****)(uint)*(ushort *)(*(int *)(iVar13 + 4) + 0x34);
    pppppiVar14 = pppppiVar29;
    if (((iVar21 != 0) && (pppppiVar20 != (int *****)0x0)) &&
       ((iRam201121b4 != 0 &&
        ((iVar21 = *(int *)(iRam201121b4 + 4), iVar21 != 0 &&
         (**(short **)(iStack_74 + 0xc) == 0x216)))))) {
      pppppiVar25 = *(int ******)(iVar21 + 0x5e);
      if (pppppiVar25 == (int *****)0x0) {
        uVar27 = 0x2c;
        FUN_0ca4ef40(4,0,0x2cca24d8,0x2cc946f0,0x2cde6cb4,pppppiVar20,0);
        pppppiVar24 = pppppiVar20;
        pppppiVar14 = pppppiVar25;
      }
      else {
        pppppiVar18 = (int *****)(uint)*(byte *)(iVar21 + 0x7c);
        if (pppppiVar18 != (int *****)0x0) {
          pppppiVar12 = (int *****)(uint)*(byte *)(iVar21 + 0x7d);
          pppppiVar14 = (int *****)(uint)*(byte *)(iVar21 + 0x7e);
          ppppiStack_84 = (int ****)pppppiVar14;
          ppppiStack_80 = (int ****)pppppiVar12;
          if (((pppppiVar14 < pppppiVar12) && (pppppiVar14 <= pppppiVar18)) &&
             (pppppiVar18 <= pppppiVar12)) {
            iVar13 = func_0x0c596200(iStack_7c);
            pppppiVar14 = pppppiVar29;
            if (iVar13 != 0) {
              ppppiStack_88 =
                   (int ****)
                   ((int)(((float)(longlong)((int)ppppiStack_80 + (3 - (int)pppppiVar18)) * 136.0) /
                         (float)(longlong)((int)ppppiStack_80 + (6 - (int)ppppiStack_84))) + 0xf1);
              func_0x0c596308(iVar13,0x200e6de8,2);
              func_0x0c5964b8(iVar13,0x10);
              func_0x0c596690(iVar13,2,0);
              func_0x0c596d18(iVar13,8,0);
              func_0x0c5960e8(iVar13,5,0);
              uStack_68 = CONCAT13(uStack_68._3_1_,0xe53935);
              func_0x0c596710(iVar13,uStack_68,0);
              func_0x0c597290(iVar13,2,0,ppppiStack_88);
              func_0x0c596cf0(iVar13,0x40000);
              uStack_a8 = (int *****)ppppiStack_88;
              uVar27 = 0x2c;
              pppppiVar14 = (int *****)ppppiStack_84;
              pppppiVar24 = (int *****)ppppiStack_80;
              FUN_0ca4ef40(6,0,0x2cca2538,0x2cc946f0,0x2cde6c98,pppppiVar18,ppppiStack_84,
                           ppppiStack_80);
              uVar31 = (undefined1)((uint)pppppiVar24 >> 0x18);
              pppppiVar24 = pppppiVar18;
            }
          }
          else {
            uVar27 = 0x2c;
            FUN_0ca4ef40(4,0,0x2cca2508,0x2cc946f0,0x2cde6c98,pppppiVar18,pppppiVar14,pppppiVar12);
            uVar31 = (undefined1)((uint)pppppiVar12 >> 0x18);
            pppppiVar24 = pppppiVar18;
          }
        }
        func_0x0c5974f0(pppppiVar15);
        iVar13 = *(int *)(iVar19 + 0x1c);
        if (iVar13 == 0) {
          uVar27 = 0x2c;
          FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde6cb4,pppppiVar24,pppppiVar14);
        }
        else {
          uStack_5c = *(undefined4 *)(iVar21 + 0x174);
          uStack_58 = *(undefined4 *)(iVar21 + 0x178);
          uStack_54 = *(undefined2 *)(iVar21 + 0x17c);
          uStack_50 = *(undefined4 *)(iVar21 + 0x180);
          uStack_4c = *(undefined4 *)(iVar21 + 0x184);
          uStack_48 = *(undefined4 *)(iVar21 + 0x188);
          uStack_44 = *(undefined4 *)(iVar21 + 0x18c);
          uStack_40 = *(undefined4 *)(iVar21 + 400);
          puVar8 = (undefined4 *)(**(code **)(iVar13 + 0x98))(iVar13,0,iStack_7c);
          iVar19 = *(int *)(iVar19 + 0x1c);
          (**(code **)(iVar19 + 0x94))(iVar19,&uStack_5c,&uStack_50,5);
          if (((puVar8 != (undefined4 *)0x0) &&
              (ppppiStack_84 = (int ****)func_0x0c595db0(*puVar8),
              (int *****)ppppiStack_84 != (int *****)0x0)) &&
             (uVar17 = (uint)*(byte *)((int *****)ppppiStack_84 + 1), uVar17 != 0)) {
            if (4 < uVar17) {
              uVar17 = 5;
            }
            ppppiStack_88 = (int ****)((int)pppppiVar20 + -1);
            ppppiStack_94 = &pppiStack_3c;
            ppppiStack_8c = (int ****)((uint)pppppiVar25 >> 1);
            puStack_90 = (undefined2 *)((int)ppppiStack_88 >> 0x1f);
            iVar19 = uVar17 - 1;
            ppppiStack_80 = ppppiStack_94 + uVar17;
            uStack_98 = uVar17;
            do {
              while( true ) {
                pppppiVar29 = (int *****)ppppiStack_88;
                pppppiVar14 = (int *****)(*ppppiStack_84)[iVar19 * 0x13 + 1];
                iVar21 = (int)*(short *)(*ppppiStack_84 + iVar19 * 0x13 + 2);
                if ((pppppiVar14 < pppppiVar25) &&
                   (lVar4 = ZEXT48(pppppiVar14) * ZEXT48(ppppiStack_88) +
                            CONCAT44((int)pppppiVar14 * (int)puStack_90,ppppiStack_8c),
                   pppppiVar24 = (int *****)
                                 FUN_0ca9dd58((int)lVar4,(int)((ulonglong)lVar4 >> 0x20),pppppiVar25
                                              ,0), (int)pppppiVar24 < (int)pppppiVar20)) {
                  pppppiVar29 = pppppiVar24;
                }
                iStack_64 = 0;
                iStack_60 = 0;
                FUN_0c879310(pppppiVar15,ppppiStack_78,(uint)pppppiVar29 & 0xffff,&iStack_64);
                iVar13 = 0x2cde6c80;
                ppppiStack_a0 = (int ****)iStack_60;
                iStack_a4 = iStack_64;
                pppppiVar24 = pppppiVar25;
                pppppiVar18 = pppppiVar29;
                uStack_a8 = pppppiVar20;
                iStack_9c = iVar21;
                FUN_0ca4ef40(6,0,0x2cca2570,0x2cc946f0,0x2cde6c80,pppppiVar25,pppppiVar14,
                             pppppiVar29);
                iVar21 = FUN_0c7da370(iStack_7c,iVar21,10,2);
                if (iVar21 == 0) break;
                iVar13 = iStack_60 + -5;
                func_0x0c596ac8(iVar21,pppppiVar15,1,iStack_64 + -5,iVar13);
                func_0x0c596cf0(iVar21,0x40000);
                bVar26 = iVar19 == 0;
                iVar19 = iVar19 + -1;
                ppppiStack_80 = ppppiStack_80 + -1;
                *ppppiStack_80 = (int ***)pppppiVar29;
                if (bVar26) goto LAB_0c7d7004;
              }
              iVar19 = iVar19 + -1;
              ppppiStack_80 = ppppiStack_80 + -1;
              *ppppiStack_80 = (int ***)0xffffffff;
            } while (iVar19 != -1);
LAB_0c7d7004:
            uVar17 = uStack_98;
            iVar19 = 0;
            ppppiVar16 = ppppiStack_94;
            ppppiStack_80 = (int ****)pppppiVar15;
LAB_0c7d7044:
            do {
              ppppiVar23 = ppppiVar16;
              iVar21 = iVar19;
              uVar27 = (undefined1)((uint)iVar13 >> 0x18);
              uVar31 = (undefined1)((uint)pppppiVar18 >> 0x18);
              ppppiVar16 = ppppiVar23 + 1;
              iVar19 = iVar21 + 1;
              if (-1 < (int)*ppppiVar23) {
                if ((int)uVar17 <= iVar19) break;
                if (*ppppiVar16 == *ppppiVar23) {
                  *ppppiVar16 = (int ***)0xffffffff;
                  if (iVar21 + 2 < (int)uVar17) {
                    pppiVar9 = *ppppiVar23;
                    if (pppiVar9 == ppppiVar23[2]) {
                      iVar22 = 2;
                      goto LAB_0c7d736e;
                    }
                    iVar22 = 2;
                    if (iVar21 + 3 < (int)uVar17) goto LAB_0c7d7214;
                  }
                  else {
                    iVar22 = 2;
                    pppiVar9 = *ppppiVar23;
                  }
                }
                else {
                  if ((int)uVar17 <= iVar21 + 2) goto LAB_0c7d7044;
                  pppiVar9 = *ppppiVar23;
                  if (pppiVar9 == ppppiVar23[2]) {
                    iVar22 = 1;
LAB_0c7d736e:
                    ppppiVar23[2] = (int ***)0xffffffff;
                    iVar22 = iVar22 + 1;
                    if (iVar21 + 3 < (int)uVar17) {
                      if (ppppiVar23[3] == pppiVar9) goto LAB_0c7d7302;
                      if (iVar21 + 4 < (int)uVar17) goto LAB_0c7d7222;
                    }
                  }
                  else {
                    if ((int)uVar17 <= iVar21 + 3) goto LAB_0c7d7044;
                    iVar22 = 1;
LAB_0c7d7214:
                    if (ppppiVar23[3] == pppiVar9) {
LAB_0c7d7302:
                      iVar22 = iVar22 + 1;
                      ppppiVar23[3] = (int ***)0xffffffff;
                      if ((iVar21 + 4 < (int)uVar17) && (ppppiVar23[4] == pppiVar9)) {
LAB_0c7d731c:
                        iVar22 = iVar22 + 1;
                        ppppiVar23[4] = (int ***)0xffffffff;
                      }
                    }
                    else {
                      if (iVar21 + 4 < (int)uVar17) {
LAB_0c7d7222:
                        if (ppppiVar23[4] == pppiVar9) goto LAB_0c7d731c;
                      }
                      if (iVar22 == 1) goto LAB_0c7d7044;
                    }
                  }
                }
                iStack_64 = 0;
                iStack_60 = 0;
                FUN_0c879310(ppppiStack_80,ppppiStack_78,(uint)pppiVar9 & 0xffff,&iStack_64);
                uVar7 = func_0x0c5965a8(iStack_7c);
                func_0x0c5963e8(uVar7,0x2cca25b8);
                iVar13 = iStack_60 + -0x2a;
                func_0x0c596ac8(uVar7,ppppiStack_80,1,iStack_64 + -0x10,iVar13);
                uVar7 = func_0x0c597170(uVar7);
                FUN_0c909364(uVar7,0x2011a070,0xff,0);
                uStack_6c = CONCAT13(uStack_6c._3_1_,0x999999);
                func_0x0c5966a0(uVar7,uStack_6c,0);
                func_0x0c5973b8(uVar7,0x2cc8e008,iVar22);
                func_0x0c597290(uVar7,2,0,3);
                goto LAB_0c7d7044;
              }
            } while (iVar19 < (int)uVar17);
          }
        }
      }
    }
  }
  iVar13 = iStack_74;
  iVar21 = iStack_7c;
  iVar19 = iRam201121b4;
  uVar28 = (undefined1)((uint)pppppiVar24 >> 0x18);
  uVar30 = (undefined1)((uint)pppppiVar14 >> 0x18);
  if (((iStack_74 == 0) || (bVar1 = *(byte *)(iStack_74 + 9), bVar1 < 2)) || (iRam201121b4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca2038,0x2cc946f0,0x2cde6ac4);
    return;
  }
  uVar7 = FUN_0c7d6940(**(undefined2 **)(iStack_74 + 0xc));
  pppppiVar15 = &ppppiStack_78;
  func_0x0c596e18(pppppiVar15,0,0x58);
  iStack_9c = 0;
  iStack_a4 = *(undefined4 *)(iVar19 + 4);
  uStack_a8._2_2_ = 0;
  ppppiStack_a0 = (int ****)pppppiVar15;
  if (bVar1 != 3) {
    if (bVar1 < 4) {
      return;
    }
    uStack_a8._0_2_ = *(undefined2 *)(*(int *)(iVar13 + 0xc) + 4);
    (**(code **)(*(int *)(iVar19 + 0x1c) + 0x7c))(*(int *)(iVar19 + 0x1c),&uStack_a8);
    FUN_0c7d55f0((*(undefined2 **)(iVar13 + 0xc))[2],**(undefined2 **)(iVar13 + 0xc),1,iVar21,0x10,
                 uVar7,pppppiVar15);
    uStack_a8 = (int *****)CONCAT22(uStack_a8._2_2_,*(undefined2 *)(*(int *)(iVar13 + 0xc) + 6));
    (**(code **)(*(int *)(iVar19 + 0x1c) + 0x7c))(*(int *)(iVar19 + 0x1c),&uStack_a8);
    FUN_0c7d55f0((*(undefined2 **)(iVar13 + 0xc))[3],**(undefined2 **)(iVar13 + 0xc),1,iVar21,0x92,
                 uVar7,pppppiVar15);
    return;
  }
  uStack_a8 = (int *****)(uint)*(ushort *)(*(int *)(iVar13 + 0xc) + 4);
  (**(code **)(*(int *)(iVar19 + 0x1c) + 0x7c))(*(int *)(iVar19 + 0x1c),&uStack_a8);
  pppppiVar24 = (int *****)ppppiStack_38;
  uVar17 = (uint)**(ushort **)(iVar13 + 0xc);
  uVar3 = (undefined1)((uint)uVar7 >> 0x10);
  if (2 < uVar17 - 0x20f) {
    if ((0x14 < (uVar17 - 0x204 & 0xffff)) ||
       (-1 < (int)((0x1005dfU >> (uVar17 - 0x204 & 0xff)) << 0x1f))) {
      FUN_0c7d55f0((*(ushort **)(iVar13 + 0xc))[2],uVar17,2,iVar21,0,uVar7,pppppiVar15);
      return;
    }
    pppppiVar14 = (int *****)ppppiStack_34;
    if (*(int *)(iVar19 + 4) == 0) {
      if (((int *****)ppppiStack_34 != (int *****)0x0) ||
         (pppppiVar14 = (int *****)ppppiStack_28, (int *****)ppppiStack_28 != (int *****)0x0)) {
LAB_0c7d5f90:
        uVar5 = FUN_0c88ee44(iVar21);
        uVar6 = FUN_0c909348(0x20119f74);
        pppppiVar15 = (int *****)0x2cbd9654;
        pppppiVar24 = pppppiVar14;
        goto LAB_0c7d5ea6;
      }
      pppppiVar15 = (int *****)0x2cbd9654;
LAB_0c7d5fb8:
      uVar5 = FUN_0c88ee44(iVar21);
      uVar6 = FUN_0c909348(0x20119f74);
      if (pppppiVar24 == (int *****)0x0) {
        pppppiVar24 = (int *****)0x2ccef414;
      }
    }
    else {
      if (uVar17 == 0x208) {
        sVar2 = *(short *)(*(int *)(iVar19 + 4) + 0x7a);
        if (((int *****)ppppiStack_34 == (int *****)0x0) &&
           (pppppiVar14 = (int *****)ppppiStack_28, (int *****)ppppiStack_28 == (int *****)0x0)) {
          if (sVar2 == 0) {
            pppppiVar15 = (int *****)0x2cbd9654;
          }
          goto LAB_0c7d5fb8;
        }
        if (sVar2 == 0) goto LAB_0c7d5f90;
      }
      else if (((int *****)ppppiStack_34 == (int *****)0x0) &&
              (pppppiVar14 = (int *****)ppppiStack_28, (int *****)ppppiStack_28 == (int *****)0x0))
      goto LAB_0c7d5fb8;
      uVar5 = FUN_0c88ee44(iVar21);
      uVar6 = FUN_0c909348(0x20119f74);
      pppppiVar24 = pppppiVar14;
    }
LAB_0c7d5ea6:
    FUN_0c88eedc(uVar5,uVar6,0x2cbe8de4,pppppiVar24);
    uVar6 = FUN_0c909348(0x20119d28);
    FUN_0c88eedc(uVar5,uVar6,0x2cbe8de4,pppppiVar15);
    FUN_0c88eeac(uVar5,0,CONCAT22(CONCAT11(uVar31,uVar3),(short)uVar7));
    FUN_0c88eeac(uVar5,1,CONCAT13(uVar30,0xffffff));
    iVar19 = func_0x0c597210(uVar5,1);
    if (iVar19 != 0) {
      func_0x0c5974f0(uVar5);
      uStack_98 = func_0x0c596100(uVar5,0,0x27);
      if ((uStack_98 & 0xff) == 1) {
        iVar21 = func_0x0c5967c8(iVar19);
        func_0x0c596f08(iVar19,iVar21 + -4);
      }
      else {
        iVar21 = func_0x0c5967c8(iVar19);
        func_0x0c596f08(iVar19,iVar21 + 4);
      }
    }
    func_0x0c5964c0(uVar5,0x120);
    func_0x0c595b38(uVar5,1,0);
    func_0x0c597290(uVar5,1,0x18,0x1a6);
    return;
  }
  iVar19 = *(int *)(iVar19 + 4);
  if (iVar19 == 0) {
LAB_0c7d5d82:
    pppppiVar24 = (int *****)0x2cbd9654;
  }
  else {
    if (uVar17 == 0x20f) {
      sVar2 = *(short *)(iVar19 + 0x241);
LAB_0c7d5d74:
      if (sVar2 == 0) goto LAB_0c7d5d82;
    }
    else if (uVar17 == 0x210) {
      sVar2 = *(short *)(iVar19 + 0x245);
      goto LAB_0c7d5d74;
    }
    if ((int *****)ppppiStack_38 == (int *****)0x0) {
      pppppiVar24 = pppppiVar15;
    }
  }
  uVar5 = func_0x0c596898(iVar21);
  func_0x0c597388();
  func_0x0c596480(uVar5,2);
  func_0x0c596f98(uVar5,1);
  func_0x0c5960b0(uVar5,2);
  func_0x0c596210(uVar5,1);
  func_0x0c5964c0(uVar5,0x120);
  uVar6 = FUN_0ca41974(0x2cca2054);
  FUN_0ca46938(&uStack_98,0x20,0x2ccf7e8c,uVar6);
  iVar19 = func_0x0c595ff8(uVar5);
  func_0x0c595c48(iVar19,&uStack_98);
  func_0x0c596fc0(iVar19 + 8,CONCAT22(CONCAT11(uVar28,uVar3),(short)uVar7));
  uVar7 = FUN_0c909348(0x20119f74);
  func_0x0c596dd0(iVar19 + 8,uVar7);
  iVar19 = func_0x0c595ff8(uVar5);
  func_0x0c595c48(iVar19,pppppiVar24);
  func_0x0c596fc0(iVar19 + 8,CONCAT13(uVar27,0xffffff));
  uVar7 = FUN_0c909348(0x20119f74);
  func_0x0c596dd0(iVar19 + 8,uVar7);
  func_0x0c5974f0(iVar21);
  iVar19 = func_0x0c597340(uVar5,0x120);
  iVar13 = func_0x0c596fa0(iVar21);
  if ((iVar13 + -2) - iVar19 < 0x1a7) {
    iVar13 = func_0x0c596fa0(iVar21);
    iVar13 = (iVar13 + -2) - iVar19;
    if (iVar13 < 0x193) {
      iVar13 = func_0x0c596fa0(iVar21);
      if (iVar13 - iVar19 < 0x194) {
        iVar13 = func_0x0c596fa0(iVar21);
        iVar13 = iVar13 - iVar19;
      }
      else {
        iVar13 = 0x193;
      }
    }
  }
  else {
    iVar13 = 0x1a6;
  }
  func_0x0c596670(uVar5,iVar19);
  func_0x0c597290(uVar5,1,0x18,iVar13);
  return;
}


