// FUN_0c424698 @ 0xc424698  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c424596) */

int * FUN_0c424698(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar10;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  int *in_lr;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int ***pppiStack_24;
  undefined4 auStack_20 [3];
  int *piStack_4;
  
  if (param_3 == (int *)0x0) {
    return param_1;
  }
  puVar11 = auStack_20;
  piStack_4 = in_lr;
  piVar3 = (int *)FUN_0c3e403c();
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*piVar3 == 0) {
    return (int *)0x0;
  }
  iVar4 = FUN_0c4b27a0(*piVar3,param_3);
  if (iVar4 == 0) {
    piVar3 = (int *)0x1;
    if (iRam200d7038 < 2) {
      uStack_38 = CONCAT44(uStack_38._4_4_,&uStack_28);
      ppiStack_2c = &piStack_4;
      pppiStack_24 = &ppiStack_2c;
      uStack_28 = 0x2cc1c800;
      piStack_4 = param_3;
      piVar3 = (int *)FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc13198);
    }
    return piVar3;
  }
  if (param_3[0x44] != 0) {
    if ((int)((uint)*(byte *)(param_3 + 0x2e) << 0x1f) < 0) {
      if (param_3[0x2f] != 0) {
        iVar4 = param_3[1];
        iVar5 = param_3[0x30];
LAB_0c4246e6:
        auStack_20[0] = 1;
        FUN_0c4b2a4c(iVar4,iVar5,param_3);
        param_3[0x44] = 0;
        FUN_0c9c2d70(param_3 + 0x2e,0x2ccef414);
      }
    }
    else if (*(byte *)(param_3 + 0x2e) >> 1 != 0) {
      iVar4 = param_3[1];
      iVar5 = (int)param_3 + 0xb9;
      goto LAB_0c4246e6;
    }
  }
  if (param_1 == (int *)0x0) {
    (**(code **)(*param_3 + 0xe4))(param_3,0x12);
    if ((int)((uint)*(byte *)(param_3 + 0x34) << 0x1f) < 0) {
      iVar4 = param_3[0x36];
    }
    else {
      iVar4 = (int)param_3 + 0xd1;
    }
    piVar3 = (int *)func_0x0c597140(iVar4,param_2);
    if ((piVar3 == (int *)0x0) ||
       (piVar3 = (int *)FUN_0c9c2d70(param_3 + 0x34,param_2), param_3[0x3d] == 0)) {
      return piVar3;
    }
    do {
      *(int **)((int)puVar11 + 0x1c) = piStack_4;
      *(int *)((int)puVar11 + 0x18) = unaff_r9;
      *(undefined4 *)((int)puVar11 + 0x14) = unaff_r8;
      *(undefined4 *)((int)puVar11 + 0x10) = unaff_r7;
      *(undefined4 *)((int)puVar11 + 0xc) = unaff_r6;
      *(undefined4 *)((int)puVar11 + 8) = unaff_r5;
      *(uint *)((int)puVar11 + 4) = unaff_r4;
      iVar4 = FUN_0c424030();
      if (iVar4 != 0) {
        FUN_0c9c2d70(param_3 + 0x37,param_2);
        return (int *)0x1;
      }
      if ((int)((uint)*(byte *)(param_3 + 0x31) << 0x1f) < 0) {
        iVar4 = param_3[0x33];
      }
      else {
        iVar4 = (int)param_3 + 0xc5;
      }
      iVar4 = func_0x0c597140(iVar4,param_2);
      if (iVar4 != 0) {
        if ((int)((uint)*(byte *)(param_3 + 0x31) << 0x1f) < 0) {
          iVar4 = param_3[0x33];
        }
        else {
          iVar4 = (int)param_3 + 0xc5;
        }
        iVar4 = FUN_0c424030(param_3,iVar4);
        if (iVar4 != 0) {
          FUN_0c9c2ef4(param_3 + 0x37,param_3 + 0x31);
          return (int *)0x1;
        }
      }
      if ((int)((uint)*(byte *)(param_3 + 0x31) << 0x1f) < 0) {
        uVar1 = param_3[0x32];
      }
      else {
        uVar1 = (uint)(*(byte *)(param_3 + 0x31) >> 1);
      }
      piVar3 = param_3 + 0x37;
      if (uVar1 == 5) {
        *(undefined4 *)((int)puVar11 + -0x18) = 5;
        iVar4 = FUN_0c9c2e88(param_3 + 0x31,0,0xffffffff,0x2cbe8eb8);
        if (iVar4 != 0) goto LAB_0c4242f6;
        FUN_0c9c2d70(piVar3,0x2cbe8eb8);
      }
      else {
LAB_0c4242f6:
        FUN_0c9c2d70(piVar3,0x2ccef414);
      }
      iVar4 = param_3[0x3d];
      if (-1 < (int)((uint)*(byte *)(param_3 + 0x37) << 0x1f)) {
        iVar5 = param_3[0x38];
        iVar6 = param_3[0x39];
        *(int *)((int)puVar11 + -0xc) = *piVar3;
        *(int *)((int)puVar11 + -8) = iVar5;
        *(int *)((int)puVar11 + -4) = iVar6;
        goto LAB_0c424314;
      }
      uVar1 = param_3[0x38];
      unaff_r9 = param_3[0x39];
      if (uVar1 < 0xb) {
        *(char *)((int)puVar11 + -0xc) = (char)(uVar1 << 1);
        puVar2 = (undefined1 *)((int)puVar11 + -0xb);
LAB_0c424386:
        func_0x0c595c58(puVar2,unaff_r9,uVar1 + 1);
LAB_0c424314:
        piVar3 = (int *)FUN_0c3e4a2c(iVar4,(undefined1 *)((int)puVar11 + -0xc),param_3 + 0x3b);
        if ((int)((uint)*(byte *)((int)puVar11 + -0xc) << 0x1f) < 0) {
          FUN_0c9c1eac(*(undefined4 *)((int)puVar11 + -4),
                       *(uint *)((int)puVar11 + -0xc) & 0xfffffffe);
        }
        if ((char)param_3[0x3b] != '\0') {
          for (piVar9 = (int *)param_3[0x40]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            if ((int)((uint)*(byte *)(piVar9 + 3) << 0x1f) < 0) {
              iVar4 = piVar9[5];
            }
            else {
              iVar4 = (int)piVar9 + 0xd;
            }
            (**(code **)(*param_3 + 0x50))(param_3,piVar9[2],iVar4);
          }
          *(undefined1 *)(param_3 + 0x3b) = 0;
        }
        return piVar3;
      }
      if (uVar1 < 0xfffffff0) {
        uVar10 = uVar1 + 0x10 & 0xfffffff0;
        puVar2 = (undefined1 *)FUN_0c9c1e5c(uVar10);
        *(uint *)((int)puVar11 + -0xc) = uVar10 | 1;
        *(uint *)((int)puVar11 + -8) = uVar1;
        *(undefined1 **)((int)puVar11 + -4) = puVar2;
        goto LAB_0c424386;
      }
      uVar12 = 0xc4243f1;
      FUN_0ca47fd4();
      piVar3 = (int *)(uint)*(ushort *)((int)puVar11 + 0x24);
      *(undefined4 *)((int)puVar11 + -0x1c) = uVar12;
      *(undefined1 **)((int)puVar11 + -0x20) = (undefined1 *)((int)puVar11 + -0x10);
      *(int *)((int)puVar11 + -0x24) = iVar4;
      *(int **)((int)puVar11 + -0x28) = param_3;
      *(uint *)((int)puVar11 + -0x2c) = uVar1;
      FUN_0c9c2d70(piVar3 + 0x31);
      if ((int)((uint)*(byte *)(piVar3 + 0x31) << 0x1f) < 0) {
        uVar1 = piVar3[0x32];
      }
      else {
        uVar1 = (uint)(*(byte *)(piVar3 + 0x31) >> 1);
      }
      if (uVar1 == 5) {
        *(undefined4 *)((int)puVar11 + -0x38) = 5;
        iVar4 = FUN_0c9c2e88(piVar3 + 0x31,0,0xffffffff,0x2cbe8eb8);
        if (iVar4 == 0) {
          *(undefined1 *)(piVar3[0x3d] + 0x34) = 1;
        }
      }
      if ((int)((uint)*(byte *)(piVar3 + 0x2b) << 0x1f) < 0) {
        uVar1 = piVar3[0x2c];
      }
      else {
        uVar1 = (uint)(*(byte *)(piVar3 + 0x2b) >> 1);
      }
      if ((uVar1 != 0) && (iVar4 = FUN_0c3e4bbc(piVar3[0x3d]), iVar4 == 0)) {
        return (int *)0x0;
      }
      if ((int)((uint)*(byte *)(piVar3 + 0x31) << 0x1f) < 0) {
        param_2 = piVar3[0x33];
      }
      else {
        param_2 = (int)piVar3 + 0xc5;
      }
      if ((int)((uint)*(byte *)(piVar3 + 0x34) << 0x1f) < 0) {
        iVar4 = piVar3[0x36];
      }
      else {
        iVar4 = (int)piVar3 + 0xd1;
      }
      iVar4 = func_0x0c597140(iVar4,param_2);
      if (iVar4 == 0) {
        return (int *)0x0;
      }
      piVar9 = (int *)FUN_0c9c2d70(piVar3 + 0x34,param_2);
      if (piVar3[0x3d] == 0) {
        return piVar9;
      }
      unaff_r4 = *(uint *)((int)puVar11 + -0x2c);
      unaff_r5 = *(undefined4 *)((int)puVar11 + -0x28);
      unaff_r6 = *(undefined4 *)((int)puVar11 + -0x24);
      unaff_r7 = *(undefined4 *)((int)puVar11 + -0x20);
      piStack_4 = *(int **)((int)puVar11 + -0x1c);
      param_3 = piVar3;
      puVar11 = (undefined4 *)((int)puVar11 + -0x38);
    } while( true );
  }
  piVar3 = param_3;
  if ((int)((uint)*(byte *)(param_3 + 0x2b) << 0x1f) < 0) {
    if (param_3[0x2c] == 0) goto LAB_0c424574;
    iVar4 = param_3[0x2d];
  }
  else {
    if (*(byte *)(param_3 + 0x2b) >> 1 == 0) goto LAB_0c424574;
    iVar4 = (int)param_3 + 0xad;
  }
  piVar3 = (int *)FUN_0c45f594(2,0x2cc1c7f0,0x2cc1c7d8,iVar4);
LAB_0c424574:
  piVar9 = (int *)param_3[0x12];
  if (piVar9 != (int *)0x0) {
    iVar4 = -0x5dd67528;
    piVar13 = (int *)0xe88a62b6;
    uVar1 = (int)piVar9 - 1;
    piVar3 = (int *)((uint)piVar9 & uVar1);
    if (piVar3 == (int *)0x0) {
      piVar13 = (int *)(uVar1 & 0xe88a62b6);
      iVar4 = (int)piVar13 << 2;
    }
    else if (piVar9 < (int *)0xe88a62b7) {
      piVar13 = (int *)(0xe88a62b6 - (int)piVar9 * (0xe88a62b6U / (uint)piVar9));
      iVar4 = (int)piVar13 * 4;
    }
    if ((*(int **)(param_3[0x11] + iVar4) != (int *)0x0) &&
       (piVar8 = (int *)**(int **)(param_3[0x11] + iVar4), piVar8 != (int *)0x0)) {
      if (piVar3 == (int *)0x0) {
        do {
          piVar3 = (int *)(uVar1 & piVar8[1]);
          if (piVar8[1] == 0xe88a62b6) {
            piVar3 = (int *)piVar8[2];
            if (piVar8[3] == 0 && piVar3 == (int *)0x100) {
LAB_0c42460c:
              uStack_38 = 0x100;
              uStack_40 = 0;
              uStack_3c = 0;
              puStack_30 = (undefined1 *)&uStack_40;
              piVar3 = (int *)(*(code *)piVar8[6])(param_3,&uStack_38);
              return piVar3;
            }
          }
          else if (piVar13 != piVar3) {
            return piVar3;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        piVar7 = (int *)piVar8[1];
        if (piVar7 == (int *)0xe88a62b6) goto LAB_0c4245fc;
        while( true ) {
          if (piVar9 <= piVar7) {
            piVar3 = (int *)((uint)piVar7 / (uint)piVar9);
            piVar7 = (int *)((int)piVar7 - (int)piVar9 * (int)piVar3);
          }
          if (piVar13 != piVar7) break;
          while( true ) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) {
              return piVar3;
            }
            piVar7 = (int *)piVar8[1];
            if (piVar7 != (int *)0xe88a62b6) break;
LAB_0c4245fc:
            piVar3 = (int *)piVar8[2];
            if (piVar8[3] == 0 && piVar3 == (int *)0x100) goto LAB_0c42460c;
          }
        }
      }
    }
  }
  return piVar3;
}


