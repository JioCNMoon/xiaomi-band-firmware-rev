// FUN_0c64e554 @ 0xc64e554  (thumb)

undefined4 * FUN_0c64e554(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  bool bVar20;
  int iVar21;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  
  uVar18 = *(uint *)(param_1 + 0x2c);
  uVar12 = *(uint *)(param_1 + 0x38);
  uVar13 = *(uint *)(param_1 + 0x30);
  bVar2 = *param_1;
  uVar16 = (*(int *)(param_1 + 0x34) + 1) - uVar18 * ((*(int *)(param_1 + 0x34) + 1) / (int)uVar18);
  uVar17 = *(uint *)(param_1 + 0x3c);
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc5467c,0x2cdca308);
    FUN_0ca4ef40(3,0,0x2cc546a4,0x2cdca314);
    return (undefined4 *)0x0;
  }
  uVar10 = *(undefined4 *)(param_1 + 5);
  *puVar3 = *(undefined4 *)(param_1 + 1);
  puVar3[1] = uVar10;
  puVar3[2] = uVar16 * 0x1000000 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
              uVar16 >> 0x18;
  puVar4 = (undefined2 *)FUN_0ca57fd4(0x20);
  if (puVar4 == (undefined2 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc5467c,0x2cdca2f4);
    FUN_0ca4ef40(3,0,0x2cc546c8,0x2cdca314);
    FUN_0ca57f88(puVar3);
    return (undefined4 *)0x0;
  }
  *puVar4 = 0xffff;
  *(undefined1 *)(puVar4 + 1) = 0xff;
  uVar19 = *(undefined4 *)(param_1 + 5);
  uVar10 = *(undefined4 *)(param_1 + 1);
  *(uint *)((int)puVar4 + 0xb) =
       (uint)bVar2 | (uVar17 >> 0x18) << 8 | (uVar17 >> 0x10 & 0xff) << 0x10 | (uVar17 >> 8) << 0x18
  ;
  *(char *)((int)puVar4 + 0x1f) = (char)uVar16;
  *(undefined4 *)((int)puVar4 + 3) = uVar10;
  *(uint *)((int)puVar4 + 0x1b) =
       uVar18 & 0xff | (uVar16 >> 0x18) << 8 | (uVar16 * 0x100 >> 0x18) << 0x10 |
       uVar16 * 0x10000 & 0xff000000;
  *(uint *)((int)puVar4 + 0xf) =
       uVar17 & 0xff | (uVar12 >> 0x18) << 8 | (uVar12 >> 0x10 & 0xff) << 0x10 |
       (uVar12 >> 8) << 0x18;
  *(uint *)((int)puVar4 + 0x13) =
       uVar12 & 0xff | ((int)uVar13 >> 0x18 & 0xffU) << 8 | ((int)uVar13 >> 0x10 & 0xffU) << 0x10 |
       ((int)uVar13 >> 8) << 0x18;
  *(undefined4 *)((int)puVar4 + 7) = uVar19;
  *(uint *)((int)puVar4 + 0x17) =
       uVar13 & 0xff | ((int)uVar18 >> 0x18 & 0xffU) << 8 | ((int)uVar18 >> 0x10 & 0xffU) << 0x10 |
       ((int)uVar18 >> 8) << 0x18;
  pbVar5 = (byte *)FUN_0ca57fd4(0x2c);
  if (pbVar5 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc5467c,0x2cdca2dc);
    FUN_0ca4ef40(3,0,0x2cc546f0,0x2cdca314);
    FUN_0ca57f88(puVar3);
    FUN_0ca57f88(puVar4);
    return (undefined4 *)0x0;
  }
  iVar21 = 0;
  iVar6 = FUN_0c654444(param_1 + 9,puVar3,0xc,0,0,puVar4,0x20,pbVar5,pbVar5 + 0x20,0xc);
  if (iVar6 == 0) {
    bVar2 = *pbVar5;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc54720,0x2cdca2dc,iVar6);
    bVar2 = *pbVar5;
    iVar21 = iVar6;
  }
  if ((char)bVar2 < '\0') {
    pbVar11 = pbVar5 + 0x2c;
    pbVar1 = pbVar11;
    do {
      pbVar14 = pbVar1;
      pbVar1 = pbVar14 + -1;
      *pbVar1 = ~*pbVar1;
    } while (pbVar5 != pbVar1);
    do {
      pbVar1 = pbVar11 + -1;
      bVar2 = *pbVar1;
      *pbVar1 = bVar2 + 1;
      if ((byte)(bVar2 + 1) != 0) {
        iVar6 = FUN_0c277e7c(auStack_58);
        goto joined_r0x0c64e7ae;
      }
      bVar20 = pbVar14 != pbVar11;
      pbVar11 = pbVar1;
    } while (bVar20);
  }
  iVar6 = FUN_0c277e7c(auStack_58);
joined_r0x0c64e7ae:
  if (iVar6 == 0) {
    iVar21 = FUN_0c277e7c(auStack_48);
    if (iVar21 != 0) {
      FUN_0ca4ef40(3,0,0x2cc54760,0x2cdca2cc);
      FUN_0c277714(auStack_58);
      goto LAB_0c64e74e;
    }
    iVar21 = FUN_0c277e7c(auStack_38);
    if (iVar21 != 0) {
      FUN_0ca4ef40(3,0,0x2cc5477c,0x2cdca2cc);
      FUN_0c277714(auStack_58);
      FUN_0c277714(auStack_48);
      goto LAB_0c64e74e;
    }
    iVar21 = FUN_0c277de0(auStack_58,pbVar5,0x2c);
    if (iVar21 == 0) {
      iVar21 = FUN_0c277de0(auStack_48,0x2cdca32c,0x15);
      if (iVar21 == 0) {
        iVar21 = FUN_0c277f60(auStack_58,auStack_48,auStack_38);
        if (iVar21 == 0) {
          iVar21 = FUN_0c2782c4(auStack_38);
          iVar6 = FUN_0ca57fd4();
          if (iVar6 != 0) {
            iVar7 = FUN_0c278258(auStack_38,iVar6,0xffffffff,0);
            if (iVar7 == 0) {
              iVar7 = ps_record_2(0x54,1);
              if (iVar7 != 0) {
                func_0x0c595e30((0x15 - iVar21) + iVar7,iVar6,iVar21);
                FUN_0c277714(auStack_58);
                FUN_0c277714(auStack_48);
                FUN_0c277714(auStack_38);
                FUN_0ca57f88(iVar6);
                puVar8 = (undefined4 *)FUN_0ca57fd4(0x14);
                if (puVar8 == (undefined4 *)0x0) {
                  FUN_0ca4ef40(3,0,0x2cc5467c,0x2cdca2bc);
                }
                else {
                  puVar9 = (undefined4 *)FUN_0c65481c(iVar7,0x15,0x14);
                  if (puVar9 != (undefined4 *)0x0) {
                    uVar10 = puVar9[1];
                    uVar19 = puVar9[2];
                    uVar15 = puVar9[3];
                    *puVar8 = *puVar9;
                    puVar8[1] = uVar10;
                    puVar8[2] = uVar19;
                    puVar8[3] = uVar15;
                    puVar8[4] = puVar9[4];
                    FUN_0ca57f88(puVar9);
                    FUN_0ca57f88(puVar3);
                    goto LAB_0c64e950;
                  }
                  FUN_0ca4ef40(3,0,0x2cc54864,0x2cdca2bc);
                  FUN_0ca57f88(puVar8);
                }
                FUN_0ca4ef40(3,0,0x2cc5488c,0x2cdca314);
                FUN_0ca57f88(puVar3);
                puVar8 = (undefined4 *)0x0;
LAB_0c64e950:
                FUN_0ca57f88(puVar4);
                FUN_0ca57f88(pbVar5);
                FUN_0ca57f88(iVar7);
                return puVar8;
              }
              uVar10 = 0x2cc5467c;
            }
            else {
              uVar10 = 0x2cc54810;
            }
            FUN_0ca4ef40(3,0,uVar10,0x2cdca2cc);
            FUN_0c277714(auStack_58);
            FUN_0c277714(auStack_48);
            FUN_0c277714(auStack_38);
            FUN_0ca57f88(iVar6);
            goto LAB_0c64e74e;
          }
          uVar10 = 0x2cc5467c;
        }
        else {
          uVar10 = 0x2cc547ec;
        }
      }
      else {
        uVar10 = 0x2cc547c4;
      }
    }
    else {
      uVar10 = 0x2cc54798;
    }
    FUN_0ca4ef40(3,0,uVar10,0x2cdca2cc);
    FUN_0c277714(auStack_58);
    FUN_0c277714(auStack_48);
    FUN_0c277714(auStack_38);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc54744,0x2cdca2cc,iVar21);
  }
LAB_0c64e74e:
  FUN_0ca4ef40(3,0,0x2cc54838,0x2cdca314);
  FUN_0ca57f88(puVar3);
  FUN_0ca57f88(puVar4);
  FUN_0ca57f88(pbVar5);
  return (undefined4 *)0x0;
}


