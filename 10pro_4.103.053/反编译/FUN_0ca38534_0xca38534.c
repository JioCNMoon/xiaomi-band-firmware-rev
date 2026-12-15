// FUN_0ca38534 @ 0xca38534  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca38534(int param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *******pppppppbVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  undefined8 uVar17;
  int *piStack_90;
  byte bStack_7d;
  uint uStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  char cStack_60;
  int iStack_58;
  uint uStack_54;
  
  pppppppbStack_78 = (byte *******)&pppppppbStack_78;
  pppppppbStack_74 = pppppppbStack_78;
  if (iRam200ee68c << 0x1c < 0) {
    FUN_0ca4ef40(6,0,0x2ccfbd38,*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100));
  }
  puVar4 = (uint *)FUN_0ca2f9f8(param_1);
  uVar16 = *(uint *)(param_1 + 0xfc);
  *(undefined4 *)(param_1 + 0xe28) = 0x1000;
  uVar8 = *(uint *)(param_1 + 0x100);
  puVar11 = *(uint **)(param_1 + 0x144);
  if (uVar16 <= uVar8) {
    do {
      while( true ) {
        FUN_0ca2de3c(param_1,uVar16);
        *puVar11 = *puVar11 & 0xfff00000;
        FUN_0ca360f8(param_1,uVar16,&bStack_7d,&uStack_7c);
        uVar8 = (uint)bStack_7d;
        *(byte *)((int)puVar11 + 2) = *(byte *)((int)puVar11 + 2) & 0xf | (byte)((uVar8 & 0xf) << 4)
        ;
        puVar11[1] = uStack_7c;
        if (uStack_7c == 0xffff0000) break;
        if (iRam200ee68c << 0x12 < 0) {
LAB_0ca38710:
          FUN_0ca4ef40(6,0,0x2ccfbd74,uVar16,uVar8,uStack_7c);
          uVar8 = (uint)bStack_7d;
        }
        if (uVar8 == 9) goto LAB_0ca385e8;
        if (uVar8 == 3) {
          if (iRam200ee68c << 0x12 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfbdbc);
          }
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
          *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + *(int *)(param_1 + 0xc);
        }
LAB_0ca38590:
        uVar8 = *(uint *)(param_1 + 0x100);
        uVar16 = uVar16 + 1;
        puVar11 = puVar11 + 2;
        if (uVar8 < uVar16) goto LAB_0ca38608;
      }
      uVar8 = 9;
      bStack_7d = 9;
      *(byte *)((int)puVar11 + 2) = *(byte *)((int)puVar11 + 2) & 0xf | 0x90;
      if (iRam200ee68c << 0x12 < 0) goto LAB_0ca38710;
LAB_0ca385e8:
      if (-1 < iRam200ee68c << 0x1b) goto LAB_0ca38590;
      FUN_0ca4ef40(6,0,0x2ccfbda4,uVar16);
      uVar8 = *(uint *)(param_1 + 0x100);
      uVar16 = uVar16 + 1;
      puVar11 = puVar11 + 2;
    } while (uVar16 <= uVar8);
LAB_0ca38608:
    uVar16 = *(uint *)(param_1 + 0xfc);
  }
  piStack_90 = (int *)0x0;
  do {
    if (uVar8 < uVar16) {
      FUN_0ca31c80(param_1,&pppppppbStack_78);
      bVar2 = false;
      if (piStack_90 == (int *)0x0) {
        FUN_0ca2fa90(param_1,puVar4);
      }
      else {
LAB_0ca38a3c:
        do {
          piVar15 = (int *)piStack_90[2];
          iVar7 = FUN_0ca30958(param_1,piStack_90[1]);
          if (iVar7 != 0) {
            FUN_0ca349f0();
          }
          iVar7 = FUN_0ca30958(param_1,*piStack_90);
          if (iVar7 == 0) {
            FUN_0ca2d02c(piStack_90);
          }
          else {
            FUN_0ca34258(iVar7,0,1,0,0,0);
            FUN_0ca2d02c(piStack_90);
          }
          piStack_90 = piVar15;
        } while (piVar15 != (int *)0x0);
        FUN_0ca2fa90(param_1,puVar4);
        if (bVar2) {
          return 0;
        }
      }
      if (iRam200ee68c << 0x1c < 0) {
        FUN_0ca4ef40(6,0,0x2ccfbe80);
      }
      return 1;
    }
    iVar7 = *(int *)(param_1 + 0xfc);
    if (((int)uVar16 < iVar7) || ((int)uVar8 < (int)uVar16)) {
      if (iRam200ee68c << 1 < 0) {
        FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar16);
      }
      FUN_0ca2d04c(0x2ccfa4f8,0x1e);
      iVar7 = *(int *)(param_1 + 0xfc);
    }
    uVar14 = 0;
    iVar9 = *(int *)(param_1 + 0x144);
    puVar11 = (uint *)(iVar9 + (uVar16 - iVar7) * 8);
    bStack_7d = *(byte *)((int)puVar11 + 2) >> 4;
    uVar8 = (uint)(*(byte *)((int)puVar11 + 2) >> 4);
LAB_0ca386da:
    do {
      uVar12 = *(uint *)(param_1 + 0xc);
      if (uVar12 <= uVar14) {
LAB_0ca3870a:
        bVar2 = false;
        break;
      }
LAB_0ca386e2:
      if (uVar8 != 2) {
LAB_0ca38656:
        bVar2 = false;
        goto LAB_0ca38658;
      }
      iVar13 = uVar16 * uVar12 + uVar14;
      iVar5 = FUN_0ca35f84(param_1,iVar13,0,&iStack_70);
      if (iVar5 != 1) {
LAB_0ca38702:
        uVar14 = uVar14 + 1;
        uVar8 = (uint)bStack_7d;
        uVar12 = *(uint *)(param_1 + 0xc);
        if (uVar12 <= uVar14) goto LAB_0ca3870a;
        goto LAB_0ca386e2;
      }
      if ((cStack_60 == '\x03') || (iStack_58 != 0)) {
        uVar14 = uVar14 + 1;
        *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + 1;
        uVar8 = (uint)bStack_7d;
        goto LAB_0ca386da;
      }
      if (iStack_70 == 0) {
        if (uVar14 == 0) {
          uVar8 = 3;
          bStack_7d = 3;
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
        }
        else {
          if (iRam200ee68c << 0x1c < 0) {
            FUN_0ca4ef40(6,0,0x2ccfbdd4,uVar16,uVar14);
          }
          uVar8 = 4;
          *(uint *)(param_1 + 0x158) = uVar16;
          *(uint *)(param_1 + 0x15c) = uVar14;
          *(uint *)(param_1 + 0x160) = uVar16;
          bStack_7d = 4;
        }
        *(uint *)(param_1 + 0xd78) = (*(int *)(param_1 + 0xd78) + *(uint *)(param_1 + 0xc)) - uVar14
        ;
        if (uVar14 + 1 < *(uint *)(param_1 + 0xc)) goto LAB_0ca38656;
        goto LAB_0ca3870a;
      }
      bVar2 = true;
      if (iStack_68 != 0) {
        FUN_0ca2df7c(param_1,uVar16,uVar14);
        *puVar11 = *puVar11 & 0xfff003ff | (((*puVar11 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
        iVar5 = FUN_0ca309a4(param_1,iStack_6c,1);
        if (iVar5 != 0) {
          iVar13 = FUN_0ca30fcc(iVar5,iStack_68,iVar13,1);
          if (iVar13 == 0) {
            if ((*(int *)(iVar5 + 0x78) != 1) ||
               (uVar12 = *(int *)(param_1 + 200) * (iStack_68 + -1) + iStack_64,
               (int)(uint)(*(uint *)(iVar5 + 0x88) < uVar12) <= *(int *)(iVar5 + 0x8c)))
            goto LAB_0ca387ac;
          }
          else {
            uVar8 = (uint)bStack_7d;
            if ((*(int *)(iVar5 + 0x78) != 1) ||
               (uVar12 = *(int *)(param_1 + 200) * (iStack_68 + -1) + iStack_64,
               (int)(uint)(*(uint *)(iVar5 + 0x88) < uVar12) <= *(int *)(iVar5 + 0x8c))) {
              uVar14 = uVar14 + 1;
              goto LAB_0ca386da;
            }
            bVar2 = false;
          }
          uVar8 = (uint)bStack_7d;
          *(uint *)(iVar5 + 0x88) = uVar12;
          *(undefined4 *)(iVar5 + 0x8c) = 0;
          bVar3 = bVar2;
          if (*(int *)(param_1 + 0x68) == 0) {
            *(uint *)(iVar5 + 0x80) = uVar12;
            *(undefined4 *)(iVar5 + 0x84) = 0;
          }
          goto LAB_0ca388ca;
        }
LAB_0ca387ac:
        uVar8 = (uint)bStack_7d;
        break;
      }
      FUN_0ca2df7c(param_1,uVar16,uVar14);
      *puVar11 = *puVar11 & 0xfff003ff | (((*puVar11 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
      FUN_0ca35f84(param_1,iVar13,puVar4,0);
      iVar5 = FUN_0ca30958(param_1,iStack_6c);
      if (iVar5 == 0) {
        uVar8 = *puVar4;
      }
      else {
        uVar8 = *puVar4;
        if (*(uint *)(iVar5 + 0x78) != uVar8) {
          FUN_0ca349f0();
          uVar8 = *puVar4;
        }
      }
      pbVar6 = (byte *)FUN_0ca309a4(param_1,iStack_6c,uVar8 & 0xff);
      if (pbVar6 == (byte *)0x0) goto LAB_0ca387ac;
      if (((int)puVar4[0x7e] < 1) || (piVar15 = (int *)FUN_0ca2d01c(0xc), piVar15 == (int *)0x0)) {
        bVar1 = *pbVar6;
      }
      else {
        *piVar15 = iStack_6c;
        piVar15[2] = (int)piStack_90;
        uVar8 = puVar4[0x7e];
        piVar15[1] = uVar8;
        if (iRam200ee68c << 0x1c < 0) {
          FUN_0ca4ef40(6,0,0x2ccfbdf4,iStack_6c,uVar8);
        }
        bVar1 = *pbVar6;
        piStack_90 = piVar15;
      }
      if ((char)bVar1 < '\0') {
        if ((pbVar6[2] + 1 & 3) == uStack_54) {
          FUN_0ca317e0(param_1,*(undefined4 *)(pbVar6 + 0x28),1,0xfc);
          *pbVar6 = *pbVar6 & 0x7f;
        }
        else {
          FUN_0ca317e0(param_1,iVar13,1,0x102);
        }
        if ((char)*pbVar6 < '\0') goto LAB_0ca38702;
      }
      if (iStack_6c - 1U < 2) {
        *pbVar6 = *pbVar6 | 0x80;
        uVar14 = uVar14 + 1;
        *(uint *)(pbVar6 + 0x78) = *puVar4;
        *(uint *)(pbVar6 + 0x34) = puVar4[0x43];
        FUN_0ca3ada4(pbVar6);
        *(int *)(pbVar6 + 0x28) = iVar13;
        pbVar6[2] = (byte)uStack_54;
        uVar8 = (uint)bStack_7d;
        goto LAB_0ca386da;
      }
      *pbVar6 = *pbVar6 | 0x80;
      *(uint *)(pbVar6 + 0x78) = *puVar4;
      *(uint *)(pbVar6 + 0x34) = puVar4[0x43];
      FUN_0ca3ada4(pbVar6);
      *(int *)(pbVar6 + 0x28) = iVar13;
      pbVar6[2] = (byte)uStack_54;
      FUN_0ca2ff4c(pbVar6,puVar4);
      *pbVar6 = *pbVar6 & 0xbf;
      iVar5 = FUN_0ca309a4(param_1,puVar4[1],3);
      if (iVar5 == 0) {
        bVar3 = true;
joined_r0x0ca38b3a:
        if (iRam200ee68c << 1 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfbe1c);
        }
        iVar5 = *(int *)(param_1 + 0xdb4);
      }
      else {
        if (*(int *)(iVar5 + 0x78) == 0) {
          *(undefined4 *)(iVar5 + 0x78) = 3;
          *(int *)(iVar5 + 0x80) = iVar5 + 0x80;
          *(int *)(iVar5 + 0x84) = iVar5 + 0x80;
        }
        else if (*(int *)(iVar5 + 0x78) != 3) {
          bVar3 = false;
          goto joined_r0x0ca38b3a;
        }
        bVar3 = false;
      }
      FUN_0ca30448(iVar5,pbVar6);
      iVar5 = *(int *)(pbVar6 + 0x78);
      if (iVar5 == 2) {
        iVar5 = FUN_0ca309f4(puVar4 + 0x4b);
        *(int *)(pbVar6 + 0x80) = iVar5;
        uVar8 = (uint)bStack_7d;
        if (iVar5 == 0) break;
      }
      else {
        if (iVar5 == 4) {
          *(uint *)(pbVar6 + 0x84) = puVar4[0x4a];
          *(byte *********)(pbVar6 + 0x18) = &pppppppbStack_78;
          pppppppbVar10 = (byte *******)(pbVar6 + 0x14);
          *pppppppbVar10 = (byte ******)pppppppbStack_78;
          pppppppbStack_78[1] = (byte ******)pppppppbVar10;
          pppppppbStack_78 = pppppppbVar10;
        }
        else if ((iVar5 == 1) && (*(int *)(param_1 + 0x68) != 0)) {
          uVar17 = FUN_0ca35c1c(param_1,puVar4,0);
          *(undefined8 *)(pbVar6 + 0x80) = uVar17;
        }
        uVar8 = (uint)bStack_7d;
      }
LAB_0ca388ca:
      bVar2 = bVar3;
      uVar14 = uVar14 + 1;
    } while (!bVar2);
    if (uVar8 == 2) {
LAB_0ca387b8:
      bStack_7d = 5;
      uVar8 = 5;
    }
    else {
LAB_0ca38658:
      if (uVar8 == 4) {
        *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
        goto LAB_0ca387b8;
      }
      uVar8 = uVar8 & 0xf;
    }
    *(byte *)((int)puVar11 + 2) = *(byte *)((int)puVar11 + 2) & 0xf | (byte)(uVar8 << 4);
    if ((*(uint *)(iVar9 + (uVar16 - iVar7) * 8) & 0x80fffc00) == 0x500000) {
      FUN_0ca30a34(param_1,uVar16);
    }
    if (bVar2) {
      FUN_0ca31c80(param_1,&pppppppbStack_78);
      if (piStack_90 == (int *)0x0) {
        FUN_0ca2fa90(param_1,puVar4);
        return 0;
      }
      goto LAB_0ca38a3c;
    }
    uVar16 = uVar16 + 1;
    uVar8 = *(uint *)(param_1 + 0x100);
  } while( true );
}


