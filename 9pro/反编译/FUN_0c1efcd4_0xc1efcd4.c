//  @ 0xc1efcd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c26ff6c) overlaps instruction at (ram,0x0c26ff6a)
    */

void FUN_0c1efcd4(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  short sVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  undefined4 uVar19;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [20];
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 *puStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  uStack_3c = 0;
  piVar17 = &iStack_50;
  piVar14 = &iStack_50;
  do {
    if ((uint)(*(int **)(param_1 + 8))[1] <= uStack_3c) {
      iVar2 = func_0x0c1ba64c(param_1,0);
      iVar3 = func_0x0c1ba65a(param_1,0);
      if ((iVar2 == 0x27d1) || (iVar3 == 0x27d1)) {
        func_0x0c482318(param_1);
      }
      func_0x0c1c0ad4(param_1,0x2d,0);
      return;
    }
    iVar2 = *(int *)(**(int **)(param_1 + 8) + uStack_3c * 4);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar2 + 4);
    }
    uVar4 = func_0x0c1bae24(iVar2,0);
    uStack_48 = uVar4;
    uVar5 = func_0x0c1bae32(iVar2,0);
    if (iVar3 != 0) {
      iVar6 = func_0x0c1bb002(iVar3);
      iVar7 = func_0x0c1bb024(iVar3);
      if (((uVar4 & 0x6000) == 0x2000) &&
         (iVar13 = (int)(short)((ushort)uVar4 & 0x9fff), iVar13 < 0x7d1)) {
        if (1000 < iVar13) {
          iVar13 = 1000 - iVar13;
        }
        uStack_48 = (uint)(short)((iVar13 * iVar6) / 100);
      }
      if (((uVar5 & 0x6000) == 0x2000) &&
         (iVar13 = (int)(short)((ushort)uVar5 & 0x9fff), iVar13 < 0x7d1)) {
        if (1000 < iVar13) {
          iVar13 = 1000 - iVar13;
        }
        uVar5 = (uint)(short)((iVar13 * iVar7) / 100);
      }
      uVar4 = func_0x0c44f230(iVar2);
      uStack_4c = uVar4;
      uVar1 = func_0x0c44f220(iVar2);
      uStack_34 = (uint)*(ushort *)(iVar2 + 0x14);
      uVar9 = *(short *)(iVar2 + 0x18) + 1;
      uStack_38 = (uint)uVar9;
      uStack_40 = (uint)*(ushort *)(iVar2 + 0x16);
      iStack_50 = (int)(short)(uVar9 - *(ushort *)(iVar2 + 0x14));
      uVar9 = *(short *)(iVar2 + 0x1a) + 1;
      uStack_44 = (uint)uVar9;
      sVar10 = (short)uStack_4c;
      if (((uVar4 & 0x6000) == 0x2000) &&
         (iVar13 = (int)(short)((ushort)uVar4 & 0x9fff), iVar13 < 0x7d1)) {
        if (1000 < iVar13) {
          iVar13 = 1000 - iVar13;
        }
        sVar10 = (short)((iStack_50 * iVar13) / 100);
      }
      if (((uVar1 & 0x6000) == 0x2000) && (iVar13 = (int)(short)(uVar1 & 0x9fff), iVar13 < 0x7d1)) {
        if (1000 < iVar13) {
          iVar13 = 1000 - iVar13;
        }
        uVar1 = (ushort)(((short)(uVar9 - *(ushort *)(iVar2 + 0x16)) * iVar13) / 100);
      }
      uVar1 = (short)uVar5 + uVar1;
      uVar9 = (short)uStack_48 + sVar10;
      uStack_4c = (uint)uVar9;
      uStack_48 = (uint)uVar1;
      uVar19 = 0xc1efe81;
      iVar13 = func_0x0c44f210(iVar2);
      uVar16 = uStack_48;
      uVar4 = (uint)(short)uVar9;
      uVar5 = (uint)(short)uVar1;
      if (iVar13 == 0) {
        uStack_40 = uStack_4c;
        iVar7 = func_0x0c1baf34(iVar3,0);
        if (iVar7 == 1) {
          uVar4 = (uint)(short)(((short)uStack_34 - (short)uStack_38) + (short)iVar6 +
                               (short)uStack_40);
        }
      }
      else {
        iVar13 = iVar13 + -2;
        iVar8 = iVar13;
        piVar15 = &iStack_50;
        puVar18 = (uint *)&iStack_50;
        switch(iVar13) {
        case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 1:
          func_0x0c1bafe2(uVar4,5,0,0xffffffe4);
          func_0x0c1c1158(uVar4,&UNK_0c2e94a3,7,0);
          return;
        case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 3:
          if (*(short *)(uVar4 + 4) == 0) {
            halt_baddata();
          }
          return;
        case 4:
          uStack_6c = (uint)*(ushort *)(uStack_48 + 4);
          piVar17 = (int *)auStack_98;
          piVar14 = (int *)auStack_88;
          uStack_74 = uVar4;
          uStack_70 = uVar5;
          puStack_68 = (undefined1 *)&iStack_50;
          iStack_64 = iVar7;
          iStack_60 = iVar2;
          iStack_5c = param_1;
          iStack_58 = iVar6;
          uStack_54 = uVar19;
          iVar8 = func_0x0c26c744(*(uint *)(uStack_48 + 2) & 0xff);
          uVar5 = uVar16;
          iVar7 = iVar13;
        case 6:
          iVar13 = func_0x0c26c780(*(uint *)(uVar5 + 2) & 0xff);
          piVar15 = piVar14;
          iVar2 = iVar8;
          puVar18 = (uint *)piVar17;
        case 5:
          *(int *)((int)piVar15 + 8) = iVar13;
          if (iVar2 == 0) {
            func_0x0c06b0e8(3,0x2c6b88ff,0x2c6bf31a,0x2c6b909e);
            return;
          }
          puVar18[1] = 0;
          puVar18[2] = 0x66;
          *puVar18 = 0;
          uVar19 = func_0x0c4747bc(0xff,0xff,0xff,0);
          uVar1 = func_0x0c2606ac(5);
          uVar4 = uVar1 - 0x80;
          *puVar18 = (uint)uVar1;
          puVar18[1] = uVar4;
          *(uint *)((int)piVar15 + 0xc) = uVar4;
          iVar3 = 0x2c6bf31a;
          func_0x0c06b0e8(6,0x2c6b8918,0x2c6bf31a,0x2c6b909e);
          for (uVar4 = 0;
              (uVar16 = uVar4 & 0xffff, uVar16 < *(uint *)(uVar5 + 6) &&
              (uVar16 < *(uint *)((int)piVar15 + 8))); uVar4 = uVar4 + 1) {
            iVar3 = uVar16 * 0x14 + iVar2;
            *(uint *)(*(int *)(uVar5 + 10) + uVar16 * 0xc + 4) = (uint)*(ushort *)(iVar3 + 0xe);
            iVar6 = func_0x0c26f464(iVar7,iVar3,uVar16 * 0xc + *(int *)(uVar5 + 10));
            iVar3 = *(int *)((int)piVar15 + 0xc);
            if ((iVar3 < (int)(uVar16 - 1)) && (iVar6 != 0)) {
              iVar3 = 0;
              func_0x0c1c303a(iVar6,uVar19);
            }
          }
          iVar2 = 0;
          do {
            if (iVar2 == 3) {
              iVar3 = 0x2c6b88ce;
            }
            if (iVar2 != 3) {
              iVar3 = *(int *)(iVar2 * 4 + 0x2c6b8b68);
            }
            *(int *)((int)piVar15 + 4) = (int)(short)((short)iVar2 * 0x4c + 0x99);
            *(int *)((int)piVar15 + 8) = iVar3;
            iVar6 = func_0x0c1bef90(0x2c6b9808,iVar7);
            func_0x0c1be908();
            func_0x0c26f05c(iVar6,*(undefined4 *)((int)piVar15 + 8));
            func_0x0c268eec(iVar6,0x38);
            iVar3 = *(int *)(iVar6 + 0x28);
            uVar12 = *(undefined4 *)((int)piVar15 + 4);
            *(undefined2 *)(iVar6 + 0x36) = 0x38;
            if (iVar3 != 0) {
              if (*(short *)(iVar3 + 0x2c) < 1) {
                uVar11 = 0x100;
              }
              else {
                uVar11 = (undefined2)(0x3800 / (uint)(int)*(short *)(iVar3 + 0x2c));
              }
              *(undefined2 *)(iVar3 + 0x36) = uVar11;
            }
            *(undefined4 *)((int)piVar15 + 8) = uVar12;
            func_0x0c1bef78(iVar6,1);
            iVar3 = 0x16;
            func_0x0c1bafe2(iVar6,1,0x16,*(undefined4 *)((int)piVar15 + 8));
            if (*(int *)((int)piVar15 + 0xc) < iVar2) {
              iVar3 = 0xffff;
              func_0x0c1c2f3a(iVar6,0xff000000);
              uVar12 = *(undefined4 *)(iVar6 + 0x28);
              *(undefined4 *)((int)piVar15 + 8) = uVar12;
              func_0x0c44f140(uVar12,uVar19);
              func_0x0c44f130(*(undefined4 *)((int)piVar15 + 8),0xff);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 4);
          return;
        case 7:
          return;
        }
      }
      iVar3 = func_0x0c1baf34(iVar3,0);
      if (iVar3 == 1) {
        uVar4 = (uint)(short)((((short)uStack_34 - (short)uStack_38) + (short)iVar6) - (short)uVar4)
        ;
      }
    }
    func_0x0c1bc476(iVar2,uVar4,uVar5);
    uStack_3c = uStack_3c + 1;
  } while( true );
}


