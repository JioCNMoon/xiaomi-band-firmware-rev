// FUN_0c3b9a6c @ 0xc3b9a6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c3b9a6c(int param_1,int param_2,int param_3,int *param_4,ushort param_5,undefined1 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int *piVar25;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  iVar15 = *(int *)(param_1 + 0x1c);
  if (iVar15 == 0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x30);
  puStack_5c = puVar1 + 0xc;
  if (puVar1 == (undefined4 *)0x0) {
    uRam00000000 = 0;
    iVar17 = (int)piRam00000014 - iRam00000010;
    uVar19 = (iVar17 >> 2) * -0x55555555;
    uVar5 = *(uint *)(param_1 + 0x10);
    iVar6 = iRam00000010;
    piVar12 = piRam00000014;
    iRam00000004 = param_2;
    iRam00000008 = param_2;
    iRam0000000c = param_3;
    if (uVar19 < uVar5) goto LAB_0c3b9ad2;
    if (uVar19 >= uVar5 && uVar19 - uVar5 != 0) {
      piRam00000014 = (int *)(iRam00000010 + uVar5 * 0xc);
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x10);
    puVar1[1] = param_2;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[6] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined2 *)(puVar1 + 0xb) = 0;
    *(undefined1 *)((int)puVar1 + 0x2e) = 0;
    *puVar1 = 0;
    if (uVar5 != 0) {
      iVar17 = 0;
      uVar19 = 0;
      iVar6 = 0;
      piVar12 = (int *)0x0;
LAB_0c3b9ad2:
      uVar19 = uVar5 - uVar19;
      if ((uint)((puVar1[6] - (int)piVar12 >> 2) * -0x55555555) < uVar19) {
        if (0x15555555 < uVar5) goto FUN_0c3ba1e6;
        uVar14 = puVar1[6] - iVar6;
        if (uVar14 < 0x7fffffed) {
          uVar14 = ((int)uVar14 >> 2) * 0x55555556;
          if (uVar14 < uVar5) {
            uVar14 = uVar5;
          }
          iVar6 = uVar14 * 0xc;
        }
        else {
          iVar6 = -4;
        }
        iVar2 = FUN_0c9c1e5c(iVar6);
        piVar13 = (int *)(iVar2 + iVar17);
        piVar20 = piVar13 + uVar19 * 3;
        for (piVar12 = piVar13; piVar12 != piVar20; piVar12 = piVar12 + 3) {
          if (piVar12 != (int *)0x0) {
            *piVar12 = param_3;
            piVar12[1] = param_3;
            *(undefined1 *)(piVar12 + 2) = 0;
          }
        }
        piVar18 = (int *)puVar1[4];
        piVar8 = (int *)puVar1[5];
        piVar12 = piVar8;
        piVar25 = piVar13;
        if (piVar8 != piVar18) {
          do {
            piVar9 = piVar12 + -3;
            iVar17 = piVar12[-2];
            iVar10 = piVar12[-1];
            piVar25[-3] = *piVar9;
            piVar25[-2] = iVar17;
            piVar25[-1] = iVar10;
            piVar12 = piVar9;
            piVar25 = piVar25 + -3;
          } while (piVar18 != piVar9);
          piVar13 = piVar13 + ((((uint)((int)piVar8 + (-0xc - (int)piVar18)) >> 2) * 0x2aaaaaab &
                               0x3fffffff) + 1) * -3;
        }
        iVar17 = puVar1[6];
        puVar1[4] = piVar13;
        puVar1[5] = piVar20;
        puVar1[6] = iVar2 + iVar6;
        if (piVar18 != (int *)0x0) {
          FUN_0c9c1eac(piVar18,iVar17 - (int)piVar18);
        }
      }
      else {
        piVar13 = piVar12 + uVar19 * 3;
        if (piVar13 != piVar12) {
          if (piVar12 == (int *)0x0) {
            if (piVar13 == (int *)0xc) goto LAB_0c3b9b14;
            piVar12 = (int *)0xc;
          }
          do {
            *(undefined1 *)(piVar12 + 2) = 0;
            *piVar12 = param_3;
            piVar12[1] = param_3;
            piVar12 = piVar12 + 3;
          } while (piVar13 != piVar12);
        }
LAB_0c3b9b14:
        puVar1[5] = piVar13;
      }
    }
  }
  uVar19 = *(uint *)(param_1 + 0x14);
  iVar6 = puVar1[7];
  puVar3 = (undefined4 *)puVar1[8];
  uVar5 = (int)puVar3 - iVar6 >> 3;
  if (uVar19 <= uVar5) {
    if (uVar19 < uVar5) {
      iVar6 = iVar6 + uVar19 * 8;
    }
    if (uVar19 < uVar5) {
      puVar1[8] = iVar6;
    }
    goto LAB_0c3b9bfe;
  }
  uVar5 = uVar19 - uVar5;
  if ((uint)(puVar1[9] - (int)puVar3 >> 3) < uVar5) {
    if (0x1fffffff < uVar19) {
FUN_0c3ba1e6:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar14 = puVar1[9] - iVar6;
    if (uVar14 < 0x7ffffff1) {
      uVar14 = ((int)uVar14 >> 3) << 1;
      if (uVar14 < uVar19) {
        uVar14 = uVar19;
      }
      iVar17 = uVar14 << 3;
    }
    else {
      iVar17 = -8;
    }
    iVar2 = FUN_0c9c1e5c(iVar17);
    puVar11 = (undefined4 *)(iVar2 + ((int)puVar3 - iVar6));
    puVar16 = puVar11 + uVar5 * 2;
    for (puVar3 = puVar11; puVar3 != puVar16; puVar3 = puVar3 + 2) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
      }
    }
    puVar3 = (undefined4 *)puVar1[7];
    puVar21 = (undefined4 *)puVar1[8];
    if (puVar21 != puVar3) {
      puVar22 = puVar11;
      puVar23 = puVar21;
      do {
        puVar24 = puVar22 + -2;
        uVar4 = puVar23[-1];
        *puVar24 = puVar23[-2];
        puVar22[-1] = uVar4;
        puVar22 = puVar24;
        puVar23 = puVar23 + -2;
      } while (puVar24 != (undefined4 *)(((int)puVar3 - (int)puVar21) + (int)puVar11));
      puVar11 = (undefined4 *)
                ((int)puVar11 + ~((int)puVar21 + (-8 - (int)puVar3) & 0xfffffff8U ^ 7));
    }
    puVar1[7] = puVar11;
    puVar1[8] = puVar16;
    iVar6 = puVar1[9];
    puVar1[9] = iVar2 + iVar17;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar3,iVar6 - (int)puVar3);
    }
    goto LAB_0c3b9bfe;
  }
  puVar11 = puVar3 + uVar5 * 2;
  if (puVar11 != puVar3) {
    if (puVar3 == (undefined4 *)0x0) {
      if (puVar11 == (undefined4 *)0x8) goto LAB_0c3b9b58;
      puVar3 = (undefined4 *)0x8;
    }
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3 = puVar3 + 2;
    } while (puVar11 != puVar3);
  }
LAB_0c3b9b58:
  puVar1[8] = puVar11;
LAB_0c3b9bfe:
  *(undefined1 *)((int)puVar1 + 0x2e) = param_6;
  uVar5 = 0;
  puVar1[10] = iVar15;
  *(ushort *)(puVar1 + 0xb) = param_5;
  puVar3 = puStack_5c;
code_r0x0c3b9c24:
  uVar5 = uVar5 + 1;
  if (((uVar5 & 0xfff) == 0) && (param_3 - param_2 <= (int)uVar5 >> 0xc)) goto FUN_0c3ba1e6;
  piVar12 = (int *)puVar3[-2];
  puVar11 = puVar3 + -0xc;
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 8))(piVar12,puVar11);
  }
  puVar16 = puVar3;
  switch(puVar3[-0xc]) {
  case 0xfffffc18:
    if ((((param_5 & 0x20) == 0) || (puVar3[-10] != param_2)) &&
       (((param_5 & 0x1000) == 0 || (puVar3[-10] == param_3)))) {
      *(int *)*param_4 = param_2;
      *(undefined4 *)(*param_4 + 4) = puVar3[-10];
      *(undefined1 *)(*param_4 + 8) = 1;
      iVar15 = puVar3[-8];
      if (iVar15 != puVar3[-7]) {
        iVar6 = 0;
        uVar5 = 0;
        do {
          puVar16 = (undefined4 *)(iVar15 + iVar6);
          iVar15 = *param_4;
          iVar6 = iVar6 + 0xc;
          *(undefined4 *)(iVar15 + iVar6) = *puVar16;
          iVar15 = iVar15 + iVar6;
          uVar5 = uVar5 + 1;
          *(undefined4 *)(iVar15 + 4) = puVar16[1];
          *(undefined1 *)(iVar15 + 8) = *(undefined1 *)(puVar16 + 2);
          iVar15 = puVar3[-8];
        } while (uVar5 < (uint)((puVar3[-7] - iVar15 >> 2) * -0x55555555));
      }
      if (puVar1 == (undefined4 *)0x0) {
        return 1;
      }
      if (puVar1 != puVar3) {
        while( true ) {
          iVar15 = puVar11[7];
          if (iVar15 != 0) {
            puVar11[8] = iVar15;
            FUN_0c9c1eac(iVar15,puVar11[9] - iVar15);
          }
          iVar15 = puVar11[4];
          if (iVar15 != 0) break;
          if (puVar1 == puVar11) goto code_r0x0c3ba1c4;
code_r0x0c3ba1a0:
          puVar11 = puVar11 + -0xc;
        }
        puVar11[5] = iVar15;
        FUN_0c9c1eac(iVar15,puVar11[6] - iVar15);
        if (puVar1 != puVar11) goto code_r0x0c3ba1a0;
      }
code_r0x0c3ba1c4:
      uVar4 = 1;
      goto code_r0x0c3b9bae;
    }
FUN_0c3b9b7e:
    iVar15 = puVar3[-5];
    if (iVar15 != 0) {
      puVar3[-4] = iVar15;
      FUN_0c9c1eac(iVar15,puVar3[-3] - iVar15);
    }
    iVar15 = puVar3[-8];
    puVar16 = puVar11;
    if (iVar15 != 0) {
      puVar3[-7] = iVar15;
      FUN_0c9c1eac(iVar15,puVar3[-6] - iVar15);
    }
FUN_0c3b9ba8:
joined_r0x0c3b9dde:
    puVar21 = puVar1;
    puVar3 = puVar16;
    if (puVar16 == puVar1) goto code_r0x0c3b9bac;
    goto code_r0x0c3b9c24;
  default:
    goto FUN_0c3ba1e6;
  case 0xfffffc1d:
  case 0xfffffc1e:
  case 0xfffffc21:
    goto FUN_0c3b9ba8;
  case 0xfffffc1f:
    goto FUN_0c3b9b7e;
  case 0xfffffc20:
    puVar16 = (undefined4 *)puVar3[-8];
    puVar21 = (undefined4 *)puVar3[-7];
    uStack_50 = puVar3[-10];
    uStack_4c = puVar3[-9];
    puStack_48 = (undefined4 *)0x0;
    puStack_44 = (undefined4 *)0x0;
    uStack_54 = puVar3[-0xb];
    uStack_58 = 0xfffffc20;
    iVar15 = (int)puVar21 - (int)puVar16;
    iStack_40 = 0;
    if (iVar15 != 0) {
      if (iVar15 < 0) goto FUN_0c3ba1e6;
      puStack_48 = (undefined4 *)FUN_0c9c1e5c(iVar15);
      iStack_40 = iVar15 + (int)puStack_48;
      puStack_44 = puStack_48;
      if (puVar16 != puVar21) {
        puVar22 = puStack_48;
        puVar23 = puVar16;
        if (puStack_48 == (undefined4 *)0x0) {
          if (puVar21 != puVar16 + 3) {
            puVar22 = (undefined4 *)0xc;
            puVar23 = puVar16 + 3;
            goto code_r0x0c3b9cda;
          }
        }
        else {
code_r0x0c3b9cda:
          do {
            uVar4 = puVar23[1];
            uVar7 = puVar23[2];
            puVar24 = puVar23 + 3;
            *puVar22 = *puVar23;
            puVar22[1] = uVar4;
            puVar22[2] = uVar7;
            puVar22 = puVar22 + 3;
            puVar23 = puVar24;
          } while (puVar24 != puVar21);
        }
        puStack_44 = puStack_48 +
                     ((((uint)((int)puVar21 + (-0xc - (int)puVar16)) >> 2) * 0x2aaaaaab & 0x3fffffff
                      ) + 1) * 3;
      }
    }
    iVar17 = puVar3[-5];
    iVar6 = puVar3[-4];
    iVar15 = iVar6 - iVar17;
    puStack_3c = (undefined4 *)0x0;
    puStack_38 = (undefined4 *)0x0;
    puStack_34 = (undefined4 *)0x0;
    if (iVar15 != 0) {
      if (iVar15 < 0) goto FUN_0c3ba1e6;
      puStack_3c = (undefined4 *)FUN_0c9c1e5c(iVar15);
      puStack_34 = (undefined4 *)(iVar15 + (int)puStack_3c);
      puStack_38 = puStack_3c;
      if (iVar17 != iVar6) {
        iVar15 = iVar17 + 8;
        puVar16 = puStack_3c;
        puStack_38 = puStack_34;
        if (puStack_3c == (undefined4 *)0x0) {
          iVar15 = iVar17 + 0x10;
          if (puStack_34 == (undefined4 *)0x8) goto code_r0x0c3b9d68;
          puVar16 = (undefined4 *)0x8;
        }
        do {
          uVar4 = *(undefined4 *)(iVar15 + -4);
          *puVar16 = *(undefined4 *)(iVar15 + -8);
          puVar16[1] = uVar4;
          puVar16 = puVar16 + 2;
          iVar15 = iVar15 + 8;
        } while (puVar16 != puStack_34);
      }
    }
code_r0x0c3b9d68:
    uStack_2c = *(undefined2 *)(puVar3 + -1);
    piStack_30 = (int *)puVar3[-2];
    uStack_2a = *(undefined1 *)((int)puVar3 + -2);
    (**(code **)(*piStack_30 + 0xc))(piStack_30,1,puVar11);
    (**(code **)(*piStack_30 + 0xc))(piStack_30,0,&uStack_58);
    if (puVar3 < puStack_5c) {
      puVar16 = puVar3 + 0xc;
      *puVar3 = uStack_58;
      puVar3[2] = uStack_50;
      puVar3[3] = uStack_4c;
      puVar3[4] = puStack_48;
      puVar3[5] = puStack_44;
      puVar3[6] = iStack_40;
      puVar3[7] = puStack_3c;
      puVar3[8] = puStack_38;
      puVar3[9] = puStack_34;
      puVar3[10] = piStack_30;
      puVar3[1] = uStack_54;
      *(undefined2 *)(puVar3 + 0xb) = uStack_2c;
      *(undefined1 *)((int)puVar3 + 0x2e) = uStack_2a;
      goto joined_r0x0c3b9dde;
    }
    iVar15 = (int)puVar3 - (int)puVar1;
    uVar19 = (iVar15 >> 4) * -0x55555555 + 1;
    if (0x5555555 < uVar19) goto FUN_0c3ba1e6;
    uVar14 = (int)puStack_5c - (int)puVar1;
    iVar6 = (int)uVar14 >> 4;
    if (uVar14 < 0x7fffffb1) {
      if ((uint)(iVar6 * 0x55555556) < uVar19) {
        iVar6 = iVar15 + 0x30;
        goto code_r0x0c3b9e2a;
      }
      if (iVar6 * 0x55555556 != 0) {
        iVar6 = iVar6 << 5;
        goto code_r0x0c3b9e2a;
      }
      iVar17 = 0;
      puStack_5c = (undefined4 *)0x0;
    }
    else {
      iVar6 = -0x10;
code_r0x0c3b9e2a:
      iVar17 = FUN_0c9c1e5c(iVar6);
      puStack_5c = (undefined4 *)(iVar17 + iVar6);
    }
    puVar16 = puStack_34;
    puVar21 = (undefined4 *)(iVar17 + iVar15);
    if (puVar21 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar17 + iVar15) = uStack_58;
      puVar21[4] = puStack_48;
      puVar21[1] = uStack_54;
      puVar21[5] = puStack_44;
      puVar21[2] = uStack_50;
      puVar21[6] = iStack_40;
      puVar21[3] = uStack_4c;
      puVar21[7] = puStack_3c;
      puVar21[10] = piStack_30;
      puVar21[8] = puStack_38;
      *(undefined2 *)(puVar21 + 0xb) = uStack_2c;
      puStack_44 = (undefined4 *)0x0;
      iStack_40 = 0;
      puStack_38 = (undefined4 *)0x0;
      puStack_34 = (undefined4 *)0x0;
      puVar21[9] = puVar16;
      puStack_48 = (undefined4 *)0x0;
      puStack_3c = (undefined4 *)0x0;
      *(undefined1 *)((int)puVar21 + 0x2e) = uStack_2a;
    }
    puVar22 = puVar21 + 0xc;
    puVar16 = puVar21;
    if (puVar1 != puVar3) {
      do {
        puVar23 = puVar3 + -0xc;
        puVar16[-0xc] = puVar3[-0xc];
        puVar16[-0xb] = puVar3[-0xb];
        puVar16[-10] = puVar3[-10];
        uVar4 = puVar3[-9];
        puVar16[-6] = 0;
        puVar16[-9] = uVar4;
        uVar4 = puVar3[-8];
        puVar3[-8] = 0;
        puVar16[-8] = uVar4;
        uVar4 = puVar3[-7];
        puVar3[-7] = 0;
        puVar16[-7] = uVar4;
        uVar4 = puVar3[-6];
        puVar3[-6] = 0;
        puVar16[-6] = uVar4;
        puVar16[-3] = 0;
        uVar4 = puVar3[-5];
        puVar3[-5] = 0;
        puVar16[-5] = uVar4;
        uVar4 = puVar3[-4];
        puVar3[-4] = 0;
        puVar16[-4] = uVar4;
        uVar4 = puVar3[-3];
        puVar3[-3] = 0;
        puVar16[-3] = uVar4;
        puVar16[-2] = puVar3[-2];
        *(undefined2 *)(puVar16 + -1) = *(undefined2 *)(puVar3 + -1);
        *(undefined1 *)((int)puVar16 + -2) = *(undefined1 *)((int)puVar3 + -2);
        puVar3 = puVar23;
        puVar16 = puVar16 + -0xc;
      } while (puVar1 != puVar23);
      puVar21 = puVar21 + ((((uint)((int)puVar11 - (int)puVar1) >> 4) * 0xaaaaaab & 0xfffffff) + 1)
                          * -0xc;
      while( true ) {
        iVar15 = puVar11[7];
        if (iVar15 != 0) {
          puVar11[8] = iVar15;
          FUN_0c9c1eac(iVar15,puVar11[9] - iVar15);
        }
        iVar15 = puVar11[4];
        if (iVar15 != 0) {
          puVar11[5] = iVar15;
          FUN_0c9c1eac(iVar15,puVar11[6] - iVar15);
        }
        if (puVar1 == puVar11) break;
        puVar11 = puVar11 + -0xc;
      }
    }
    FUN_0c9c1eac(puVar1,uVar14);
    if (puStack_3c != (undefined4 *)0x0) {
      puStack_38 = puStack_3c;
      FUN_0c9c1eac(puStack_3c,(int)puStack_34 - (int)puStack_3c);
    }
    if (puStack_48 != (undefined4 *)0x0) {
      puStack_44 = puStack_48;
      FUN_0c9c1eac(puStack_48,iStack_40 - (int)puStack_48);
    }
    puVar1 = puVar21;
    puVar3 = puVar22;
    if (puVar22 == puVar21) {
code_r0x0c3b9bac:
      uVar4 = 0;
      puVar1 = puVar21;
code_r0x0c3b9bae:
      FUN_0c9c1eac(puVar1,(int)puStack_5c - (int)puVar1);
      return uVar4;
    }
    goto code_r0x0c3b9c24;
  }
}


