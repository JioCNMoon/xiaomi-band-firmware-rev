// FUN_0c949cdc @ 0xc949cdc  (thumb)

int FUN_0c949cdc(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  code *pcVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined1 *unaff_r10;
  int iVar18;
  ushort uVar19;
  int in_stack_00000074;
  int aiStack_e8 [2];
  int iStack_e0;
  undefined1 *puStack_d8;
  int iStack_d4;
  undefined1 auStack_d0 [3];
  undefined1 uStack_cd;
  undefined1 auStack_cc [16];
  undefined1 auStack_bc [16];
  undefined4 uStack_ac;
  uint uStack_a8;
  
  piVar13 = aiStack_e8;
  iStack_e0 = param_2;
  iStack_d4 = param_1;
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2cce4e94,0xbb2,0);
LAB_0c94a162:
    iVar12 = param_4[2];
    iVar11 = iVar12;
    FUN_0ca4ef40(0x1104,0,0x2cce60d4,0x2ce0ca24,iVar12);
    if (iVar12 != 0) {
      iVar10 = FUN_0ca58054(0x8000);
      if (iVar10 == 0) goto LAB_0c94a9f8;
      iVar12 = FUN_0ca46f2c(iVar12,0x2ccd8730);
      if (iVar12 == 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce615c,0x2ce0ca3c,iVar11);
        goto LAB_0c949dc8;
      }
      FUN_0ca47358(iVar12,0);
      uVar4 = FUN_0ca47178(iVar10,1,0x8000,iVar12);
      FUN_0ca4ef40(0x1103,0,0x2cce617c,0x2ce0ca3c,uVar4);
      FUN_0ca47014(iVar12);
      iVar11 = 0;
      iVar12 = 0x55;
      piVar16 = (int *)0x80;
      *(undefined4 *)(unaff_r10 + 0x94) = 0x8000;
      *(int *)(unaff_r10 + 0x98) = iVar10;
      iVar18 = 0x2ce0c9dc;
      piVar17 = (int *)0x2cce61c4;
      *(undefined4 *)(unaff_r10 + 0x70) = 0;
      *(int *)(unaff_r10 + 0x68) = iVar10;
      while( true ) {
        piVar14 = (int *)(iVar10 + iVar11 * 0x80);
        *(int **)(unaff_r10 + 100) = piVar14;
        unaff_r10[0x6c] = (char)iVar11;
        *(undefined2 *)(unaff_r10 + 0x6e) = 0x80;
        if (piVar14 == (int *)0x0) {
          FUN_0ca4ef40(0x1103,0,0x2cce61c4,0x2ce0c9dc,uVar4);
          iVar10 = -1;
        }
        else {
          iVar10 = 0;
          if (iVar11 == 0xfe) {
            uVar19 = 0x6c;
          }
          else {
            uVar19 = 0x80;
          }
          uVar9 = 0;
          piVar7 = piVar14;
          do {
            uVar9 = uVar9 + 4;
            iVar10 = iVar10 + *piVar7;
            piVar7 = piVar7 + 1;
          } while (uVar9 < uVar19);
        }
        iVar12 = iVar12 + iVar10;
        if (iVar11 == 0xfe) break;
        iVar10 = *(int *)(unaff_r10 + 0x68);
        iVar11 = iVar11 + 1;
      }
      if (iVar12 != piVar14[0x1b]) {
        FUN_0ca4ef40(0x1103,0,0x2cce61dc,0x2ce0ca08,iVar12,piVar14[0x1b]);
LAB_0c94a4ae:
        FUN_0c9ef2d8(0x1103,0,0x393981d7,0x2ce0ca78,0x2cce5960,piVar13 + 7,0x2cc81340,1,0,0xffffffea
                    );
        FUN_0ca4ef40(0x1103,0,0x2cce632c,0x2ce0cad0,0x2ce0ca54);
LAB_0c94a4ea:
        FUN_0ca57f88(*(undefined4 *)(unaff_r10 + 0x98));
        *(undefined4 *)(unaff_r10 + 0x94) = 0;
        *(undefined4 *)(unaff_r10 + 0x98) = 0;
        unaff_r10[0x9c] = 0;
        *(undefined4 *)(unaff_r10 + 0x68) = 0;
        goto LAB_0c949e00;
      }
      iVar11 = piVar14[0x17] + piVar14[0x18] + piVar14[0x1a] + piVar14[0x19];
      if (iVar11 != piVar14[0x1f]) {
        FUN_0ca4ef40(0x1103,0,0x2cce6218,0x2ce0ca08,iVar11,piVar14[0x1f]);
        goto LAB_0c94a4ae;
      }
      unaff_r10[0x60] = 1;
      *(int *)(unaff_r10 + 0x70) = piVar14[0x1b];
      *(uint *)(unaff_r10 + 0x7c) = (uint)piVar14[0x19] >> 0x10;
      *(int *)(unaff_r10 + 0x74) = piVar14[0x1a];
      *(uint *)(unaff_r10 + 0x78) = piVar14[0x19] & 0xffff;
      FUN_0ca4ef40(0x1104,0,0x2cce6254,0x2ce0ca08,1);
      FUN_0ca4ef40(0x1104,0,0x2cce6278,0x2ce0ca08,*(undefined4 *)(unaff_r10 + 0x70));
      FUN_0ca4ef40(0x1104,0,0x2cce62a4,0x2ce0ca08,*(undefined4 *)(unaff_r10 + 0x74));
      FUN_0ca4ef40(0x1104,0,0x2cce62d0,0x2ce0ca08,*(undefined4 *)(unaff_r10 + 0x78));
      iVar11 = *(int *)(unaff_r10 + 0x7c);
      FUN_0ca4ef40(0x1104,0,0x2cce6300,0x2ce0ca08,iVar11);
      if (*(int *)(unaff_r10 + 0x98) == 0) goto LAB_0c94a6fa;
      if (*(int *)(unaff_r10 + 0x94) == 0) {
        FUN_0ca3dfe4(0x2cce4e94,0x6a6);
        goto LAB_0c94a952;
      }
      if (unaff_r10[0x9c] == '\0') {
        if (*(int *)(unaff_r10 + 8) == *(int *)(unaff_r10 + 0x7c)) {
          if (unaff_r10[0x48] == '\0') {
            FUN_0ca4ef40(0x1103,0,0x2cce639c,0x2ce0c9c4,iVar11);
            goto LAB_0c94a334;
          }
          if (*(int *)(unaff_r10 + 0x58) == *(int *)(unaff_r10 + 0x78)) {
            if (*(int *)(unaff_r10 + 0x54) == *(int *)(unaff_r10 + 0x70)) {
              FUN_0ca4ef40(0x1103,0,0x2cce6438,0x2ce0c9c4,iVar11);
            }
            else {
              if (*(uint *)(unaff_r10 + 0x50) < *(uint *)(unaff_r10 + 0x74)) {
                FUN_0ca4ef40(0x1104,0,0x2cce6480,0x2ce0c9c4,iVar11);
                goto LAB_0c94a334;
              }
              FUN_0ca4ef40(0x1103,0,0x2cce64cc,0x2ce0c9c4,iVar11);
            }
          }
          else {
            FUN_0ca4ef40(0x1103,0,0x2cce63e4,0x2ce0c9c4,iVar11);
          }
        }
        else {
          FUN_0ca4ef40(0x1103,0,0x2cce635c,0x2ce0c9c4,*(int *)(unaff_r10 + 8),
                       *(int *)(unaff_r10 + 0x7c));
        }
        *(undefined2 *)(unaff_r10 + 0x28) = 100;
        goto LAB_0c94a4ea;
      }
LAB_0c94a334:
      if (*(int *)(unaff_r10 + 0xb0) == 0) {
        FUN_0ca3dfe4(0x2cce4e94,0x71e);
        goto LAB_0c94a9e4;
      }
      FUN_0c9f3454(unaff_r10 + 0x178);
      do {
        iVar12 = FUN_0ca42b98(piVar13[4]);
        if (iVar12 == 0) {
          iVar12 = *(int *)(unaff_r10 + 0xb0);
          (**(code **)(iVar12 + 0x10))(iVar12,0);
          *piVar13 = iVar12;
          piVar13[1] = (int)(unaff_r10 + 0x178);
          piVar13[3] = 2;
          piVar17 = piVar13 + 0xf;
          piVar16 = piVar13 + 0xb;
          goto LAB_0c94a370;
        }
      } while (iVar12 == -0x7d);
      FUN_0ca3dfe4(0x2cce4e94,0x727,0);
      goto LAB_0c94a654;
    }
  }
  else {
    if ((((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
        (*(int *)(param_1 + 0x14) == 0)) || (*(int *)(param_1 + 0x20) == 0)) {
      piVar16 = (int *)0x0;
      FUN_0ca3dfe4(0x2cce4e94,0xbb3);
      piVar17 = (int *)*piVar16;
      *(uint *)(piVar16[1] + 0xc) = (uint)piVar16 >> 0x12;
      piVar16 = (int *)*piVar17;
      iVar11 = piVar17[2];
      iVar12 = piVar17[3];
      *(int *)(in_stack_00000074 + 0x10) = iVar11;
      uVar4 = *(undefined4 *)(iVar11 + iVar12);
      *(short *)((int)piVar16 + 0xe) = (short)piVar13;
      piVar16 = (int *)*piVar16;
      iVar18 = piVar16[1];
      *(undefined4 *)(*piVar16 + 0x18) = uVar4;
      puVar6 = (ushort *)(uint)*(ushort *)(iVar18 + 0x20);
      piVar13 = (int *)((uint)(piVar16 + 3) >> 0x12);
      piVar13[0x1a] = (int)piVar13;
      iVar12 = *piVar13;
      iVar11 = piVar13[1];
      iVar10 = piVar13[3];
      *(undefined4 *)(iVar18 + 0x68) = uVar4;
      piVar13 = *(int **)(iVar11 + 4);
      bVar1 = *(byte *)(iVar10 + 0x1b);
      *puVar6 = (ushort)bVar1;
      *(uint *)((int)puVar6 + iVar12) = (uint)bVar1;
      piVar16 = *(int **)(iVar11 + 0xc);
      iVar11 = *(int *)(iVar11 + 0x14) >> 5;
      *(int **)(iVar12 + 0x6c) = piVar16;
      piVar13[0x1b] = (int)piVar16;
      *(short *)(*piVar16 + 0xe) = (short)piVar16[2];
      *(int *)(iVar11 + 0x37) = iVar11;
LAB_0c94a0c0:
      iVar11 = FUN_0c948280(unaff_r10);
      if (iVar11 != 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce6034,0x2ce0cb68);
        iVar11 = *(int *)(unaff_r10 + 0xb0);
        (**(code **)(iVar11 + 0x1c))(iVar11,0);
        (**(code **)(iVar11 + 0x24))(iVar11,0);
        FUN_0ca545cc(70000);
        (**(code **)(iVar11 + 0x24))(iVar11,1);
        FUN_0ca545cc(10000);
        FUN_0c948280(unaff_r10);
      }
      FUN_0c9491b4(unaff_r10);
      iVar11 = *(int *)(unaff_r10 + 0xb0);
      (**(code **)(iVar11 + 0x1c))(iVar11,0);
      FUN_0ca545cc(10000);
      (**(code **)(iVar11 + 0x1c))(iVar11,1);
      FUN_0ca545cc(40000);
      iVar11 = FUN_0c949278(unaff_r10);
      if (iVar11 != 0) {
        FUN_0c947de8(unaff_r10,0);
        FUN_0ca4ef40(0x1103,0,0x2cce6084,0x2ce0cb68);
      }
      *unaff_r10 = 0;
      unaff_r10[0x80] = unaff_r10[0x80] & 0xf9 | 6;
    }
    else {
      unaff_r10 = (undefined1 *)FUN_0ca58054(600);
      if (unaff_r10 == (undefined1 *)0x0) {
        FUN_0ca4ef40(0x1103,0,0x2cbd80b0,0x2ce0cc3c);
        return -0xc;
      }
      iVar11 = 0;
      *(undefined4 *)(unaff_r10 + 0xd8) = 0xc94995d;
      *(int *)(unaff_r10 + 0xb0) = iStack_d4;
      puStack_d8 = unaff_r10 + 0xa0;
      *(undefined2 *)(unaff_r10 + 0xe1) = 0x100;
      unaff_r10[0xd0] = 1;
      unaff_r10[0xe3] = 0;
      FUN_0ca46190(puStack_d8,0);
      if (unaff_r10[0xe2] != '\0') {
        auStack_d0[0] = 0xd0;
        iVar12 = *(int *)(*(int *)(unaff_r10 + 0xb0) + 4);
        uStack_ac = *(undefined4 *)(iVar12 + 0xc);
        uStack_a8 = (uint)CONCAT12(7,*(undefined2 *)(iVar12 + 8));
        iVar12 = *(int *)(*(int *)(unaff_r10 + 0xb0) + 4);
        while (iVar10 = FUN_0c9eb27c(**(undefined4 **)(iVar12 + 4),&uStack_ac,auStack_d0,1),
              iVar10 < 0) {
          FUN_0ca4ef40(0x1103,0,0x2cce5fc0,0x2ce0cb90,iVar10,iVar11);
          iVar15 = *(int *)(*(int *)(unaff_r10 + 0xb0) + 4) + 0x10;
          iVar10 = FUN_0c9576e8(iVar15,0x2cbd7eec);
          iVar18 = FUN_0c9576e8(iVar15,0x2cbd800c);
          iVar15 = FUN_0c9576e8(iVar15,0x2cbd508c);
          uStack_cd = 0;
          auStack_cc[0] = 0;
          auStack_bc[0] = 0;
          if (iVar10 != 0) {
            FUN_0c957540(iVar10,&uStack_cd);
          }
          if (iVar18 != 0) {
            FUN_0c957540(iVar18,auStack_cc);
          }
          if (iVar15 != 0) {
            FUN_0c957540(iVar15,auStack_bc);
          }
          FUN_0ca4ef40(0x1103,0,0x2cce5ffc,0x2ce0cb78,uStack_cd,auStack_cc[0],auStack_bc[0]);
          iVar10 = *(int *)(unaff_r10 + 0xb0);
          (**(code **)(iVar10 + 0x1c))(iVar10,0);
          (**(code **)(iVar10 + 0x24))(iVar10,0);
          FUN_0ca545cc(70000);
          (**(code **)(iVar10 + 0x24))(iVar10,1);
          FUN_0ca545cc(10000);
          iVar10 = *(int *)(unaff_r10 + 0xb0);
          (**(code **)(iVar10 + 0x1c))(iVar10,0);
          FUN_0ca545cc(10000);
          (**(code **)(iVar10 + 0x1c))(iVar10,1);
          FUN_0ca545cc(20000);
          iVar11 = iVar11 + 1;
          (**(code **)(*(int *)**(undefined4 **)(iVar12 + 4) + 4))();
          if (iVar11 == 3) {
            FUN_0ca4ef40(0x1103,0,0x2cce66d4,0x2ce0cb90);
            FUN_0ca46938(&uStack_ac,0x30,0x2cce66fc,0xffffffff);
            FUN_0c9ef2d8(0x1103,0,0x393981d5,0x2ce0cc2c,&uStack_ac);
            FUN_0ca4ef40(0x1103,0,0x2cce6708,0x2ce0cc3c);
            iVar11 = -1;
LAB_0c94a016:
            (**(code **)(piVar13[5] + 0x2c))(unaff_r10 + 0x108);
            FUN_0ca57f88(unaff_r10);
            return iVar11;
          }
        }
        goto LAB_0c94a0c0;
      }
    }
    FUN_0ca46938(piVar13 + 7,0x10,0x2cbd9d4c,*(undefined4 *)(unaff_r10 + 0x50));
    if ((*(int *)(unaff_r10 + 0xb0) == 0) ||
       (iVar11 = *(int *)(*(int *)(unaff_r10 + 0xb0) + 4), iVar11 == 0)) {
LAB_0c94a654:
      FUN_0ca4ef40(0x1103,0,0x2cce60ac,0x2ce0ca24);
    }
    else if (*(byte *)(iVar11 + 0x18) != 0) {
      param_4 = *(int **)(iVar11 + 0x1c);
      piVar16 = param_4 + (short)(ushort)*(byte *)(iVar11 + 0x18) * 3;
      do {
        if ((*param_4 == *(int *)(unaff_r10 + 8)) &&
           ((param_4[1] == 0 || (param_4[1] == *(int *)(unaff_r10 + 0xc))))) goto LAB_0c94a162;
        param_4 = param_4 + 3;
      } while (piVar16 != param_4);
      FUN_0ca4ef40(0x1104,0,0x2cce60ec,0x2ce0ca24);
    }
  }
  FUN_0ca4ef40(0x1103,0,0x2cce610c,0x2ce0ca3c);
LAB_0c949dc8:
  FUN_0c9ef2d8(0x1103,0,0x393981d7,0x2ce0caf4,0x2cce5960,piVar13 + 7,0x2cc81340,1,0,0xfffffffe);
  FUN_0ca4ef40(0x1103,0,0x2cce61a0,0x2ce0cad0);
LAB_0c949e00:
  do {
    iVar11 = (**(code **)(piVar13[5] + 0xc))(piVar13[5],0xc947c31,unaff_r10);
    if (iVar11 < 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce4d5c,0x2ce0cc3c);
LAB_0c94a698:
      iVar11 = -0x13;
      goto LAB_0c94a016;
    }
    iVar12 = piVar13[5];
    uVar4 = (**(code **)(iVar12 + 0x10))(iVar12,1);
    piVar16 = (int *)0x2710;
    piVar17 = (int *)0x0;
    unaff_r10[0x80] = unaff_r10[0x80] | 4;
    iVar11 = 10000;
    FUN_0ca6c144(1,unaff_r10 + 0xe8,0xc948f0d,unaff_r10,10000,0);
    if (*(int *)(iVar12 + 0x28) != 0) {
      *(undefined2 *)(unaff_r10 + 0x231) = 0;
      *(undefined4 *)(unaff_r10 + 0x114) = 0xc947aed;
      *(undefined4 *)(unaff_r10 + 0x118) = 0xc948c31;
      (**(code **)(piVar13[5] + 0x28))(unaff_r10 + 0x108);
      FUN_0c9f3330(unaff_r10 + 0x178,0x2cce66a4,1,0);
      iVar11 = FUN_0c9ebbe4(unaff_r10 + 0xd0,piVar13[2],8);
      if (-1 < iVar11) {
        unaff_r10[0x80] = unaff_r10[0x80] | 2;
        FUN_0ca4ef40(0x1103,0,0x2cce66b0,0x2ce0cc3c);
        return iVar11;
      }
      FUN_0ca4ef40(0x1103,0,0x2cce4d84,0x2ce0cc3c,iVar11);
      (**(code **)(piVar13[5] + 0x18))(piVar13[5],uVar4);
      goto LAB_0c94a698;
    }
    FUN_0ca3dfe4(0x2cce4e94,0xbee);
LAB_0c94a6fa:
    uVar5 = FUN_0ca3dfe4(0x2cce4e94,0x6a5);
LAB_0c94a706:
    iVar12 = *(int *)(unaff_r10 + 0x68) + (uVar5 & 0xffffff80);
    unaff_r10[0x6c] = (char)((int)uVar5 >> 7);
    *(int *)(unaff_r10 + 100) = iVar12;
    *(undefined2 *)(unaff_r10 + 0x6e) = 0x80;
    piVar13[0xb] = 0x800ca0;
    sVar2 = FUN_0c947afc(unaff_r10,piVar16,4);
    if (sVar2 != 0) {
LAB_0c94a8e8:
      iVar11 = 0x2ce0c8d8;
      FUN_0ca4ef40(0x1103,0,0x2cce6534,0x2ce0c8f0,0x2ce0c8d8);
      if (sVar2 < 0) goto LAB_0c94a8fe;
LAB_0c94a868:
      uVar5 = uVar5 + 0x80;
      if (uVar5 == 0x7f80) {
        piVar13[0xf] = 0;
        *(undefined2 *)(piVar13 + 0xf) = 0x3a0;
        sVar2 = FUN_0c94811c(unaff_r10,piVar17);
        iVar12 = (int)sVar2;
        if (iVar12 == 0) {
          sVar2 = 100;
          while( true ) {
            FUN_0ca545cc(10000);
            *(undefined2 *)(piVar13 + 0xf) = 0xa0;
            sVar3 = FUN_0c947cb0(unaff_r10,piVar17,piVar17,1);
            iVar12 = (int)sVar3;
            if (iVar12 != 0) goto LAB_0c94a8c0;
            if ((char)piVar13[0xf] == '\x01') break;
            if (((char)piVar13[0xf] == '\x02') || (sVar2 = sVar2 + -1, sVar2 == 0))
            goto LAB_0c94a952;
          }
          *(undefined2 *)(piVar13 + 0xf) = 0x8a0;
          sVar2 = FUN_0c947cb0(unaff_r10,piVar17,piVar17,4);
          iVar12 = (int)sVar2;
          if (iVar12 != 0) {
            FUN_0ca4ef40(0x1103,0,0x2cce6534,0x2ce0c8a0,0x2ce0c87c);
            goto LAB_0c94a8d2;
          }
          if (piVar13[0xf] == *(int *)(unaff_r10 + 0x70)) {
            iVar12 = *piVar13;
            iVar18 = piVar13[1];
            iVar10 = *(int *)(unaff_r10 + 0xb0);
            *unaff_r10 = (char)sVar2;
            (**(code **)(iVar10 + 0x1c))(iVar10,0);
            FUN_0ca545cc(10000);
            (**(code **)(iVar10 + 0x1c))(iVar10,1);
            FUN_0ca545cc(40000);
            (**(code **)(iVar12 + 0x10))(iVar12,1);
            FUN_0ca4ef40(0x1104,0,0x2cce65b4,0x2ce0c990);
            *(undefined2 *)(unaff_r10 + 0x28) = 100;
            unaff_r10[0x2a] = (char)sVar2;
            FUN_0ca4ef40(0x1103,0,0x2cce65e4,0x2ce0c9ac);
            iVar12 = 1;
            goto LAB_0c94a5ee;
          }
LAB_0c94a952:
          iVar12 = -1;
        }
        else {
LAB_0c94a8c0:
          FUN_0ca4ef40(0x1103,0,0x2cce6534,0x2ce0c8a0,0x2ce0c87c);
        }
LAB_0c94a8d2:
        iVar11 = piVar13[3];
        FUN_0ca4ef40(0x1103,0,0x2cce6614,0x2ce0c990,iVar11);
        uVar4 = 4;
        goto LAB_0c94a53c;
      }
      goto LAB_0c94a706;
    }
    *(short *)((int)piVar13 + 0x2e) = (short)uVar5;
    *(undefined2 *)(piVar13 + 0xb) = 0x14a0;
    sVar2 = FUN_0c947afc(unaff_r10,piVar16,4);
    if (sVar2 != 0) goto LAB_0c94a8e8;
    func_0x0c596e18(piVar17,0,0x82);
    *(undefined2 *)(piVar13 + 0xf) = 0x18a0;
    func_0x0c595e30((int)piVar13 + 0x3e,iVar12,0x80);
    sVar2 = FUN_0c947afc(unaff_r10,piVar17,0x82);
    if (sVar2 == 0) {
      *(undefined2 *)(piVar13 + 0xb) = 0x4a0;
      *(undefined1 *)((int)piVar13 + 0x2e) = 0xee;
      sVar2 = FUN_0c94811c(unaff_r10,piVar16);
      if (sVar2 != 0) goto LAB_0c94a8e8;
      sVar2 = 100;
      do {
        FUN_0ca545cc(10000);
        *(undefined2 *)(piVar13 + 0xb) = 0x5a0;
        sVar3 = FUN_0c947cb0(unaff_r10,piVar16,piVar16,1);
        if (sVar3 == 0) {
          if ((char)piVar13[0xb] == 'U') goto LAB_0c94a868;
        }
        else {
          iVar11 = 0x2ce0c8d8;
          FUN_0ca4ef40(0x1103,0,0x2cce6534,0x2ce0c8f0,0x2ce0c8d8);
        }
        sVar2 = sVar2 + -1;
      } while (sVar2 != 0);
    }
    else {
      FUN_0ca4ef40(0x1103,0,0x2cce657c,0x2ce0c8c4);
    }
LAB_0c94a8fe:
    iVar11 = piVar13[3];
    FUN_0ca4ef40(0x1103,0,0x2cce658c,0x2ce0c990,iVar11);
    uVar4 = 3;
    iVar12 = -1;
LAB_0c94a53c:
    while (iVar10 = piVar13[3], piVar13[3] = iVar10 + -1, iVar10 != 0) {
LAB_0c94a370:
      iVar12 = FUN_0c948280(unaff_r10);
      if (iVar12 == 0) {
        *unaff_r10 = 8;
        piVar13[0xf] = 0;
        *(undefined2 *)(piVar13 + 0xf) = 0x14a0;
        sVar2 = FUN_0c947afc(unaff_r10,piVar17,4);
        iVar12 = (int)sVar2;
        if (iVar12 == 0) {
          piVar13[0xf] = 0x7f800ca0;
          sVar2 = FUN_0c947afc(unaff_r10,piVar17,4);
          iVar12 = (int)sVar2;
          if (iVar12 != 0) goto LAB_0c94a516;
          *(undefined2 *)(piVar13 + 0xf) = 0x4a0;
          *(undefined1 *)((int)piVar13 + 0x3e) = 0xec;
          sVar2 = FUN_0c94811c(unaff_r10,piVar17);
          iVar12 = (int)sVar2;
          if (iVar12 != 0) goto LAB_0c94a516;
          FUN_0ca545cc(300000);
          sVar2 = 100;
          do {
            FUN_0ca545cc(10000);
            *(undefined2 *)(piVar13 + 0xf) = 0x5a0;
            sVar3 = FUN_0c947cb0(unaff_r10,piVar17,piVar17,1);
            if (sVar3 == 0) {
              uVar5 = 0;
              if ((char)piVar13[0xf] == -0x78) goto LAB_0c94a706;
            }
            else {
              iVar11 = 0x2ce0c908;
              FUN_0ca4ef40(0x1103,0,0x2cce6534,0x2ce0c920,0x2ce0c908);
            }
            sVar2 = sVar2 + -1;
          } while (sVar2 != 0);
          iVar12 = -1;
        }
        else {
LAB_0c94a516:
          FUN_0ca4ef40(0x1103,0,0x2cce6534,0x2ce0c920,0x2ce0c908);
        }
        iVar11 = piVar13[3];
        FUN_0ca4ef40(0x1103,0,0x2cce6554,0x2ce0c990,iVar11);
        uVar4 = 2;
      }
      else {
        iVar11 = piVar13[3];
        FUN_0ca4ef40(0x1103,0,0x2cce6508,0x2ce0c990,iVar11);
        uVar4 = 2;
      }
    }
    iVar10 = *piVar13;
    iVar18 = piVar13[1];
    iVar11 = *(int *)(unaff_r10 + 0xb0);
    *unaff_r10 = 0;
    pcVar8 = *(code **)(iVar11 + 0x1c);
    piVar13[1] = iVar11;
    (*pcVar8)(iVar11,0);
    FUN_0ca545cc(10000);
    (**(code **)(piVar13[1] + 0x1c))(piVar13[1],1);
    FUN_0ca545cc(40000);
    (**(code **)(iVar10 + 0x10))(iVar10,1);
    FUN_0ca46938(piVar16,0x10,0x2cbd9d4c,*(undefined4 *)(unaff_r10 + 0x50));
    FUN_0ca46938(piVar17,0x10,0x2cbd9d4c,*(undefined4 *)(unaff_r10 + 0x74));
    FUN_0c9ef2d8(0x1103,0,0x393981d7,0x2ce0c938,0x2cce5960,piVar16,piVar17,uVar4,3,iVar12);
    iVar11 = 0xff;
    FUN_0ca4ef40(0x1103,0,0x2cce6648,0x2ce0c990,0xff);
    iVar10 = piVar13[3];
    unaff_r10[0x2a] = 0;
    *(short *)(unaff_r10 + 0x28) = (short)iVar10;
    FUN_0ca4ef40(0x1103,0,0x2cce6678,0x2ce0c9ac);
LAB_0c94a5ee:
    if (*(int *)(unaff_r10 + 0x98) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(unaff_r10 + 0x98) = 0;
      unaff_r10[0x9c] = 0;
      *(undefined4 *)(unaff_r10 + 0x94) = 0;
    }
    iVar10 = *(int *)piVar13[4];
    if (*(int *)(unaff_r10 + 0xa4) << 0x1d < 0) break;
    if (iVar10 < 0) {
LAB_0c94a9e4:
      FUN_0ca67ffc(piVar13[4]);
    }
    else if (iVar10 != 0x7fffffff) {
      piVar16 = (int *)piVar13[4];
      ExclusiveAccess(piVar16);
      iVar11 = *piVar16;
      if (iVar11 == iVar10) {
        *piVar16 = iVar10 + 1;
        iVar12 = 0;
      }
      if (iVar11 != iVar10 || iVar12 != 0) goto LAB_0c94a9e4;
    }
    FUN_0c9f2ce4(iVar18);
  } while( true );
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c94a9f8:
  FUN_0ca4ef40(0x1103,0,0x2cce6130,0x2ce0ca3c,iVar11);
  goto LAB_0c949dc8;
}


