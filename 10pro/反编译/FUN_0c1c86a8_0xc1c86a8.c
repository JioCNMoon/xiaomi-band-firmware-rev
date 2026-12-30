// FUN_0c1c86a8 @ 0xc1c86a8  (thumb)

undefined4
FUN_0c1c86a8(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,undefined4 param_6,
            int *param_7,uint param_8,int *param_9,uint param_10,int *param_11,uint param_12,
            uint param_13)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *puVar5;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint *puVar6;
  int extraout_r1_04;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  uint unaff_r10;
  uint uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  int *piStack_4c;
  uint uStack_40;
  uint uStack_3c;
  int *piStack_30;
  int *apiStack_2c [2];
  
  piStack_4c = param_7;
  uStack_40 = param_8;
  if (param_4 != -1) {
    ActResBP(param_1,0x2cb3bc8c);
    return 0xffffffff;
  }
  uVar9 = (param_13 ^ 7) & (int)param_13 >> 8 & 7;
  uVar4 = param_13 & 0x1800;
  uVar10 = param_13 & 0x2000;
  uStack_3c = param_13 & 0x101;
LAB_0c1c8726:
  do {
    iVar7 = *(int *)(param_3 + 0x10);
    uVar11 = *(uint *)(iVar7 + ((param_5 & *(uint *)(iVar7 + 0x18)) + 1) * -4);
    while (uVar11 != 0) {
      iVar12 = uVar11 + 0x1fffffff;
      piVar15 = (int *)(iVar7 + 0x30 + iVar12 * 8);
      if (param_5 == piVar15[1]) {
        uVar11 = (uint)(*(byte *)((int)piVar15 + 3) >> 2);
        puVar14 = (uint *)(*(int *)(param_3 + 0x14) + iVar12 * 8);
        piStack_30 = piVar15;
        if ((-1 < (int)((uint)*(byte *)((int)piVar15 + 3) << 0x1a)) || (uVar10 == 0))
        goto LAB_0c1c8762;
        if (0xfffffff4 < uStack_40) {
          *piStack_4c = *piStack_4c + 1;
        }
        iVar7 = FUN_0c1cf2b0(param_1,apiStack_2c,piStack_4c,uStack_40,0);
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        if ((int)apiStack_2c[0] < 0) {
          uVar20 = FUN_0c67ddb8();
          uStack_40 = (uint)((ulonglong)uVar20 >> 0x20);
          piStack_4c = (int *)uVar20;
          uVar11 = uStack_40 & 0x7fffffff;
          if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(piStack_4c == (int *)0x0)) {
            uStack_40 = uStack_40 + 0x8007fff4;
          }
          else {
            uStack_40 = 0xfffffff4;
            piStack_4c = (int *)0x0;
          }
        }
        else {
          piStack_4c = apiStack_2c[0];
          uStack_40 = 0;
        }
        iVar7 = *(int *)(param_3 + 0x10);
        uVar11 = *(uint *)(iVar7 + ((param_5 & *(uint *)(iVar7 + 0x18)) + 1) * -4);
        goto joined_r0x0c1c88c0;
      }
      uVar11 = *(uint *)(iVar7 + 0x30 + iVar12 * 8) & 0x3ffffff;
    }
    piStack_30 = (int *)0x0;
    if (-1 < (int)((uint)*(byte *)(param_3 + 5) << 0x1c)) {
LAB_0c1c8912:
      uVar3 = FUN_0c1c83a8(param_1,param_3,param_5,uStack_40,piStack_4c,uStack_40,param_9,param_10,
                           param_11,param_12,param_13);
      return uVar3;
    }
    uVar11 = (uint)*(ushort *)(param_3 + 6);
    if (uVar11 != 2) {
      if (8 < uVar11 - 0x15) goto LAB_0c1c8912;
      if ((int)param_5 < 0) {
        if ((param_5 & 0x7fffffff) <
            *(uint *)(*(int *)(param_3 + 0x20) + 0x14) >> *(sbyte *)(uVar11 + 0x2cce9e6b)) {
          if (uVar9 != 0 || uVar4 != 0) {
            uVar3 = FUN_0c1c9d70(param_1,param_13,0x2cb3ae24);
            return uVar3;
          }
          if (uVar10 == 0) {
            return 1;
          }
          if (0xfffffff4 < uStack_40) {
            *piStack_4c = *piStack_4c + 1;
          }
          uVar3 = FUN_0c1df9b0(param_1,0,param_3,0xffffffff,param_5 & 0x7fffffff,0,piStack_4c,
                               uStack_40,param_13);
          return uVar3;
        }
        goto LAB_0c1c8e3e;
      }
      uVar21 = FUN_0c1c51e4(param_1,param_5);
      puVar14 = (uint *)(uVar21 >> 0x20);
      puVar13 = (uint *)uVar21;
      if (puVar14 == (uint *)0x3) goto LAB_0c1c8912;
      if (puVar14 == (uint *)0x6) {
        return 0xffffffff;
      }
      if (puVar14 == (uint *)0x0) {
LAB_0c1c8cbc:
        uVar20 = FUN_0c67ddd8();
        goto LAB_0c1c8cc4;
      }
      puVar6 = puVar14;
      if ((int)puVar14 + 0xbU < 0x12) goto LAB_0c1c8e56;
      if (uVar21 < 0xfffffff500000000) {
        uVar20 = CONCAT44(puVar14 + 0x1ffe0003,puVar13);
LAB_0c1c8cc4:
        uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar3 = (undefined4)uVar20;
        uVar4 = uVar9 & 0x7fffffff;
        uVar20 = FUN_0c67e3e0(uVar3,uVar4,0xffffffff,0x7fefffff);
        puVar6 = (uint *)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 == 0) {
          uVar20 = FUN_0c67e3cc(uVar3,uVar4,0xffffffff,0x7fefffff);
          puVar6 = (uint *)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 == 0) {
            uVar20 = FUN_0c685308(uVar3);
            uVar20 = FUN_0c67e37c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar3,uVar9);
            puVar6 = (uint *)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 != 0) {
              puVar2 = puVar13;
              if (0x11 < (int)puVar14 + 0xbU) {
                puVar2 = puVar14 + 0x1ffe0003;
              }
              FUN_0c1b8294(param_1,puVar6,puVar13,puVar14);
              if ((int)puVar2 < 0) {
                uVar3 = FUN_0c1c9d70(param_1,param_13,0x2cb3ae04);
                return uVar3;
              }
LAB_0c1c8e3e:
              uVar3 = FUN_0c1c9d70(param_1,param_13,0x2cb3ade0);
              return uVar3;
            }
          }
        }
LAB_0c1c8e56:
        FUN_0c1b8294(param_1,puVar6,puVar13,puVar14);
        uVar3 = FUN_0c1c9d70(param_1,param_13,0x2cb3adbc);
        return uVar3;
      }
      *puVar13 = *puVar13 + 1;
      uVar20 = FUN_0c1c4fdc(param_1,puVar14,puVar13,puVar14);
      iVar7 = (int)((ulonglong)uVar20 >> 0x20);
      if (iVar7 == 6) {
        FUN_0c1b8294(param_1,6,puVar13,puVar14);
        return 0xffffffff;
      }
      if (0x11 < iVar7 + 0xbU) {
        uVar20 = CONCAT44(iVar7 + 0x7ff8000c,(int)uVar20);
        goto LAB_0c1c8cc4;
      }
      if (iVar7 == 0) goto LAB_0c1c8cbc;
      heapcheck();
      goto LAB_0c1c8ee2;
    }
    if ((-1 < (int)param_5) || (uVar11 = param_5 & 0x7fffffff, *(uint *)(param_3 + 0x28) <= uVar11))
    goto LAB_0c1c8912;
    if (uVar9 == 0 && uVar4 == 0) {
      if (uVar10 == 0) {
        return 1;
      }
      iVar7 = *(int *)(param_3 + 0x24);
      puVar5 = (undefined4 *)(iVar7 + uVar11 * 8);
      if (0xfffffff4 < uStack_40) {
        *piStack_4c = *piStack_4c + 1;
      }
      uVar3 = *puVar5;
      uVar16 = puVar5[1];
      *(int **)(iVar7 + uVar11 * 8) = piStack_4c;
      puVar5[1] = uStack_40;
      FUN_0c1b8294(param_1,puVar5,uVar3,uVar16);
      return 1;
    }
    iVar7 = FUN_0c1deba4(param_1,param_3);
    if (iVar7 != 0) {
      return 0xffffffff;
    }
  } while( true );
joined_r0x0c1c88c0:
  if (uVar11 == 0) {
    FUN_0c124180(0x2cb3a3ec,0x242b,0);
    puVar14 = (uint *)0x0;
    uVar19 = extraout_r1;
    goto LAB_0c1c89a4;
  }
  iVar12 = uVar11 + 0x1fffffff;
  piVar15 = (int *)(iVar7 + 0x30 + iVar12 * 8);
  if (param_5 == piVar15[1]) goto code_r0x0c1c88d0;
  uVar11 = *(uint *)(iVar7 + 0x30 + iVar12 * 8) & 0x3ffffff;
  goto joined_r0x0c1c88c0;
code_r0x0c1c88d0:
  puVar14 = (uint *)(*(int *)(param_3 + 0x14) + iVar12 * 8);
  uVar11 = (uint)(*(byte *)((int)piVar15 + 3) >> 2);
  piStack_30 = piVar15;
LAB_0c1c8762:
  if ((uVar11 & 1) != 0) goto LAB_0c1c87aa;
  if ((uStack_3c == 0x101) ||
     (((param_13 & 0x400) != 0 && ((int)((param_13 ^ uVar11) << 0x1d) < 0)))) goto LAB_0c1c8864;
  if ((param_13 & 0x3a00) == 0) goto LAB_0c1c87aa;
  uVar19 = uVar4;
  if (uVar4 != 0) {
    uVar19 = 1;
  }
  if (uVar19 != ((uVar11 & 0x30) == 0x10)) goto LAB_0c1c8864;
  if (uVar4 == 0) {
    if ((uVar11 & 0x30) != 0x10) {
      if ((-1 < (int)(uVar11 << 0x1e)) && ((~param_13 & 0x202) == 0)) goto LAB_0c1c8864;
      goto LAB_0c1c87aa;
    }
LAB_0c1c8c14:
    uVar20 = FUN_0c1da9e8(param_1,param_3,&piStack_30);
    uVar19 = (uint)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 != 0) {
      return 0xffffffff;
    }
    if (*puVar14 != 0) {
      FUN_0c1b8294(param_1,uVar19,*puVar14,0xffffffff);
      uVar19 = extraout_r1_02;
    }
    if (puVar14[1] != 0) {
      FUN_0c1b8294(param_1,uVar19,puVar14[1],0xffffffff);
      uVar19 = extraout_r1_03;
    }
    *(byte *)((int)piStack_30 + 3) =
         *(byte *)((int)piStack_30 + 3) & 3 |
         (byte)((((uint)*(byte *)((int)piStack_30 + 3) << 0x18) >> 0x1a & 0xd) << 2);
    *puVar14 = 0;
    puVar14[1] = 3;
    uVar11 = (uint)(*(byte *)((int)piStack_30 + 3) >> 2);
    piVar15 = piStack_30;
    if ((uVar11 & 0x30) == 0x20) {
LAB_0c1c8daa:
      if (uVar10 != 0) {
        piVar17 = (int *)(uint)*(ushort *)(param_3 + 6);
        uVar4 = *puVar14;
        if (piVar17 == (int *)0xb) {
          uVar20 = FUN_0c1b9850(param_1,0xb,piStack_4c,uStack_40,**(undefined4 **)(uVar4 + 0x10),
                                (*(undefined4 **)(uVar4 + 0x10))[1]);
          piVar17 = (int *)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 == 0) {
LAB_0c1c8864:
            uVar3 = FUN_0c1c9d70(param_1,param_13,0x2cb3ad9c);
            return uVar3;
          }
          uVar4 = *puVar14;
        }
        puVar13 = *(uint **)(uVar4 + 0x10);
        if (0xfffffff4 < uStack_40) {
          *piStack_4c = *piStack_4c + 1;
          piVar17 = piStack_4c;
        }
        uVar4 = *puVar13;
        uVar9 = puVar13[1];
        *puVar13 = (uint)piStack_4c;
        puVar13[1] = uStack_40;
        FUN_0c1b8294(param_1,piVar17,uVar4,uVar9);
      }
      if ((param_13 & 0x202) == 0x200) {
        iVar7 = FUN_0c1da9e8(param_1,param_3,&piStack_30);
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        uVar4 = *puVar14;
        piVar15 = (int *)**(uint **)(uVar4 + 0x10);
        uVar9 = (*(uint **)(uVar4 + 0x10))[1];
        if (0xfffffff4 < uVar9) {
          *piVar15 = *piVar15 + 1;
          uVar4 = *puVar14;
        }
        FUN_0c1bacac(*(undefined4 *)(param_1 + 0x10),uVar4);
        *puVar14 = (uint)piVar15;
        puVar14[1] = uVar9;
        unaff_r10 = ((uint)*(byte *)((int)piStack_30 + 3) << 0x18) >> 0x1a & 0xd;
        *(byte *)((int)piStack_30 + 3) = *(byte *)((int)piStack_30 + 3) & 3 | (byte)(unaff_r10 << 2)
        ;
        goto LAB_0c1c894e;
      }
    }
    else {
LAB_0c1c8c6c:
      if ((uVar11 & 8) != 0) {
        if (uVar10 != 0) {
          if (0xfffffff4 < uStack_40) {
            *piStack_4c = *piStack_4c + 1;
          }
          uVar3 = FUN_0c1df174(param_1,param_3,piStack_4c,uStack_40,param_13);
          goto LAB_0c1c8b18;
        }
LAB_0c1c8b16:
        uVar3 = 1;
LAB_0c1c8b18:
        if ((param_13 & 0x202) != 0x200) {
          return uVar3;
        }
        bVar1 = *(byte *)(*(int *)(param_3 + 0x10) + 0x33);
        piStack_30 = (int *)(*(int *)(param_3 + 0x10) + 0x30);
        if ((int)((uint)bVar1 << 0x1c) < 0) {
          iVar7 = FUN_0c1da9e8(param_1,param_3,&piStack_30);
          if (iVar7 != 0) {
            return 0xffffffff;
          }
          *(byte *)((int)piStack_30 + 3) =
               *(byte *)((int)piStack_30 + 3) & 3 | (byte)((bVar1 >> 2 & 0x3d) << 2);
          return uVar3;
        }
        return uVar3;
      }
      if (uVar10 != 0) {
        FUN_0c1b8294(param_1,uVar19,*puVar14,puVar14[1]);
        if (0xfffffff4 < uStack_40) {
          *piStack_4c = *piStack_4c + 1;
        }
        *puVar14 = (uint)piStack_4c;
        puVar14[1] = uStack_40;
      }
LAB_0c1c8d6a:
      if ((int)(param_13 << 0x16) < 0) {
        uVar4 = (uint)(*(byte *)((int)piVar15 + 3) >> 2);
        unaff_r10 = uVar4 & 0xfffffffd | param_13 & 2;
        if (uVar4 != unaff_r10) {
          iVar7 = FUN_0c1da9e8(param_1,param_3,&piStack_30);
          if (iVar7 != 0) {
            return 0xffffffff;
          }
          *(byte *)((int)piStack_30 + 3) =
               *(byte *)((int)piStack_30 + 3) & 3 | (byte)(unaff_r10 << 2);
        }
        goto LAB_0c1c894e;
      }
    }
LAB_0c1c8bcc:
    unaff_r10 = (uint)(*(byte *)((int)piVar15 + 3) >> 2);
  }
  else {
LAB_0c1c87aa:
    uVar19 = uVar11 & 0x30;
    if (uVar19 == 0x30) {
      apiStack_2c[0] = piStack_30;
      iVar7 = FUN_0c1da9e8(param_1,param_3,apiStack_2c);
      if (iVar7 != 0) {
        return 0xffffffff;
      }
      uVar20 = (**(code **)((*puVar14 & 3) * 4 + 0x2cce944c))
                         (*puVar14 & 0xfffffffc,param_3,param_5,puVar14[1]);
      unaff_r10 = (uint)((ulonglong)uVar20 >> 0x20);
      FUN_0c1ba97c(*puVar14 & 0xfffffffc);
      *(byte *)((int)apiStack_2c[0] + 3) =
           *(byte *)((int)apiStack_2c[0] + 3) & 3 |
           (byte)((((uint)*(byte *)((int)apiStack_2c[0] + 3) << 0x1a) >> 0x1c) << 2);
      if (unaff_r10 == 6) {
        *puVar14 = 0;
        puVar14[1] = 3;
        return 0xffffffff;
      }
      *(undefined8 *)puVar14 = uVar20;
      goto LAB_0c1c8726;
    }
    piVar15 = piStack_30;
    unaff_r10 = uVar11;
    uStack_3c = uVar11 & 1;
    if ((param_13 & 0x3a00) == 0) goto LAB_0c1c894e;
LAB_0c1c89a4:
    if (uVar4 == 0) {
      if (uVar19 == 0x10) goto LAB_0c1c8c14;
      if (uVar19 == 0x20) goto LAB_0c1c8daa;
      if ((uVar11 & 3) != 0) goto LAB_0c1c8c6c;
      if (uVar10 != 0) {
LAB_0c1c8ee2:
        iVar7 = FUN_0c1b9850(param_1,puVar14[1],piStack_4c,uStack_40,*puVar14,puVar14[1]);
        if (iVar7 != 0) {
          return 1;
        }
        goto LAB_0c1c8864;
      }
      if ((int)(uVar11 << 0x1c) < 0) goto LAB_0c1c8b16;
      goto LAB_0c1c8d6a;
    }
    if (param_10 == 0xffffffff) {
      uVar20 = FUN_0c1b47d4(param_1,uVar19,param_9);
      uVar19 = (uint)((ulonglong)uVar20 >> 0x20);
      piVar17 = param_9;
      if ((int)uVar20 == 0) {
        piVar17 = (int *)0x0;
      }
    }
    else {
      piVar17 = (int *)0x0;
    }
    if (param_12 == 0xffffffff) {
      uVar20 = FUN_0c1b47d4(param_1,uVar19,param_11);
      uVar19 = (uint)((ulonglong)uVar20 >> 0x20);
      piVar18 = param_11;
      if ((int)uVar20 == 0) {
        piVar18 = (int *)0x0;
      }
    }
    else {
      piVar18 = (int *)0x0;
    }
    if (uVar19 == 0x10) {
      iVar7 = 0x10;
      if (uStack_3c != 0) {
        uVar4 = param_13 & 0x1000;
        if ((param_13 & 0x800) == 0) goto LAB_0c1c8a48;
        piVar8 = (int *)*puVar14;
LAB_0c1c8b70:
        if (piVar8 != (int *)0x0) {
          FUN_0c1b8294(param_1,0x10,piVar8,0xffffffff);
          iVar7 = extraout_r1_01;
        }
        goto LAB_0c1c8b7c;
      }
      if ((param_13 & 0x800) != 0) {
        if ((int *)*puVar14 != piVar17) goto LAB_0c1c8864;
        piVar8 = piVar17;
        if ((param_13 & 0x1000) == 0) {
          uVar4 = 0;
        }
        else {
          if ((int *)puVar14[1] != piVar18) goto LAB_0c1c8864;
          uVar4 = 0x1000;
        }
        goto LAB_0c1c8b70;
      }
      iVar7 = param_13 << 0x13;
      if (-1 < iVar7) goto LAB_0c1c894e;
      piVar17 = (int *)puVar14[1];
      if (piVar18 != piVar17) goto LAB_0c1c8864;
    }
    else {
      uVar20 = FUN_0c1da9e8(param_1,param_3,&piStack_30);
      piVar15 = piStack_30;
      if ((int)uVar20 != 0) {
        return 0xffffffff;
      }
      if ((((uint)*(byte *)((int)piStack_30 + 3) << 0x18) >> 0x1a & 0x30) == 0x20) {
        FUN_0c1bacac(*(undefined4 *)(param_1 + 0x10),*puVar14);
        iVar7 = extraout_r1_04;
      }
      else {
        FUN_0c1b8294(param_1,(int)((ulonglong)uVar20 >> 0x20),*puVar14,puVar14[1]);
        iVar7 = extraout_r1_00;
      }
      uVar4 = param_13 & 0x1000;
      *(byte *)((int)piVar15 + 3) =
           *(byte *)((int)piVar15 + 3) & 3 |
           (byte)((((uint)*(byte *)((int)piVar15 + 3) << 0x18) >> 0x1a & 5 | 0x10) << 2);
      *puVar14 = 0;
      puVar14[1] = 0;
      if ((int)(param_13 << 0x14) < 0) {
LAB_0c1c8b7c:
        if ((piVar17 != (int *)0x0) && (0xfffffff4 < param_10)) {
          *param_9 = *param_9 + 1;
        }
        *puVar14 = (uint)piVar17;
      }
LAB_0c1c8a48:
      if (uVar4 == 0) goto LAB_0c1c8bcc;
      piVar17 = (int *)puVar14[1];
    }
    if (piVar17 != (int *)0x0) {
      FUN_0c1b8294(param_1,iVar7,piVar17,0xffffffff);
    }
    if ((piVar18 != (int *)0x0) && (0xfffffff4 < param_12)) {
      *param_11 = *param_11 + 1;
    }
    puVar14[1] = (uint)piVar18;
    unaff_r10 = (uint)(*(byte *)((int)piVar15 + 3) >> 2);
  }
LAB_0c1c894e:
  uVar4 = (param_13 << 0x17) >> 0x1f;
  if ((param_13 & 0x400) != 0) {
    uVar4 = uVar4 | 4;
  }
  uVar4 = (param_13 ^ unaff_r10) & uVar4;
  if (uVar4 != 0) {
    iVar7 = FUN_0c1da9e8(param_1,param_3,&piStack_30);
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    *(byte *)((int)piStack_30 + 3) =
         *(byte *)((int)piStack_30 + 3) & 3 | (byte)(((uVar4 ^ unaff_r10) & 0x3f) << 2);
  }
  return 1;
}


