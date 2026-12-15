// _copy_args_4 @ 0xc594f28  (thumb)

void _copy_args_4(int param_1,char *param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  undefined *unaff_r4;
  int *piVar11;
  uint uVar12;
  undefined *unaff_r5;
  uint uVar13;
  undefined4 unaff_r6;
  int iVar14;
  undefined4 uVar15;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  
  if (*param_2 != '\b') {
    return;
  }
  uStack_30 = CONCAT44(uStack_30._4_4_,(uint)(byte)param_2[8]);
  FUN_0ca4ef40(6,0,0x2cc3066c,0x2cc2ff14);
  if (param_2[8] == '\x02') {
    piVar5 = *(int **)(param_1 + 0x23c);
    if (piVar5 != (int *)0x0) {
      iVar14 = *piVar5;
      FUN_0c56317c(iVar14);
      uVar12 = piVar5[1];
      if (((uVar12 & 0x3f) != 0) &&
         (uVar13 = *(uint *)(iVar14 + 4), ((uVar12 ^ uVar13) & 0x3f) != 0)) {
        uStack_30 = CONCAT44(uVar13,uVar12);
        FUN_0ca4ef40(4,0,0x2cc30230,0x2cc2ff14);
        uVar12 = piVar5[1];
      }
      piVar5[1] = uVar12 & 0xffffffc0;
      piVar5[2] = 0;
      piVar5[7] = 0;
    }
    iVar14 = *(int *)(param_1 + 0x234);
    *(undefined1 *)(param_1 + 0x240) = 3;
    if (iVar14 != 0) {
      *(undefined4 *)(iVar14 + 0x60) = 0x32;
      *(undefined4 *)(iVar14 + 100) = 0;
      FUN_0c2789f0(*(undefined4 *)(iVar14 + 4));
      uVar8 = *(undefined4 *)(iVar14 + 0x60);
      uVar15 = *(undefined4 *)(iVar14 + 100);
      uStack_28 = FUN_0c280dac(iVar14);
      FUN_0c280bc0(iVar14,&UNK_0c561281,uVar8,uVar15);
      return;
    }
    puStack_20 = &UNK_0c564101;
    uStack_30 = 0;
    uStack_28._4_4_ = (undefined *)0x1;
    uStack_28._0_4_ = &puStack_20;
    puStack_1c = (undefined *)(param_1 + 0x230);
    uVar8 = FUN_0c560fb0(param_1 + 0x230,1,0x32,0);
    *(undefined4 *)(param_1 + 0x234) = uVar8;
  }
  else if ((param_2[8] == '\x03') && (piVar5 = *(int **)(param_1 + 0x23c), piVar5 != (int *)0x0)) {
    iVar14 = *piVar5;
    puStack_20 = unaff_r4;
    puStack_1c = unaff_r5;
    uStack_18 = unaff_r6;
    FUN_0c56317c(iVar14);
    uVar12 = 0;
    do {
      if ((1 << (uVar12 & 0xff) & *(uint *)(iVar14 + 4)) != 0) {
        iVar10 = *piVar5;
        FUN_0c56317c(iVar10);
        pbVar9 = *(byte **)(iVar10 + 8);
        if (pbVar9 != *(byte **)(iVar10 + 0xc)) {
          do {
            if ((uint)*pbVar9 == (uVar12 & 0xff)) {
              if ((int)((uint)pbVar9[4] << 0x1f) < 0) {
                pbVar9 = *(byte **)(pbVar9 + 0xc);
                if (pbVar9 == (byte *)0x0) break;
                iVar10 = FUN_0ca46c70(pbVar9);
              }
              else {
                pbVar9 = pbVar9 + 5;
                iVar10 = FUN_0ca46c70(pbVar9);
              }
              if (iVar10 != 0) {
                puVar4 = (undefined4 *)FUN_0ca40254();
                uStack_30 = CONCAT44(*puVar4,iVar10);
                uStack_28._0_4_ = (undefined **)pbVar9;
                FUN_0ca4ef40(3,0,0x2cc304f0,0x2cc2ff14);
              }
              goto LAB_0c563efe;
            }
            pbVar9 = pbVar9 + 0x24;
          } while (*(byte **)(iVar10 + 0xc) != pbVar9);
        }
        uStack_30 = CONCAT44(uStack_30._4_4_,uVar12);
        FUN_0ca4ef40(3,0,0x2cc304d0,0x2cc2ff14);
      }
LAB_0c563efe:
      uVar12 = uVar12 + 1;
    } while (uVar12 != 6);
    func_0x0c596e18(piVar5 + 8,0,0x30);
    puVar2 = puStack_1c;
    uStack_28._4_4_ = puStack_20;
    puStack_1c = (undefined *)uStack_18;
    puStack_20 = puVar2;
    bVar1 = true;
    piVar11 = piVar5 + 8;
    iVar10 = *piVar5;
    FUN_0c56317c(iVar10);
    func_0x0c596e18(&uStack_128,0,0xff);
    uStack_128 = uRam2cc304ac;
    uStack_124 = uRam2cc304b0;
    uVar12 = 0;
    iVar14 = 8;
    uStack_120 = (undefined1)uRam2cc304b4;
    do {
      if (((1 << (uVar12 & 0xff) & *(uint *)(iVar10 + 4)) != 0) &&
         (uVar13 = 0x2aU >> (uVar12 & 0xff) & 1, uVar13 != 0)) {
        iVar3 = *piVar5;
        FUN_0c56317c();
        pbVar7 = *(byte **)(iVar3 + 8);
        pbVar9 = *(byte **)(iVar3 + 0xc);
        if (pbVar7 != pbVar9) {
          do {
            if ((uint)*pbVar7 == (uVar12 & 0xff)) {
              iStack_12c = (int)&uStack_128 + iVar14;
              uVar6 = 0xff - iVar14;
              if (piVar11[1] < (int)(uint)(*piVar11 == 0)) {
                uVar8 = 0x2ccef414;
                if (!bVar1) {
                  uVar8 = 0x2cce0c80;
                }
                iVar3 = FUN_0ca46938(iStack_12c,uVar6,0x2cc303f8,uVar8,uVar12,pbVar7[0x20]);
              }
              else {
                uVar8 = 0x2ccef414;
                if (!bVar1) {
                  uVar8 = 0x2cce0c80;
                }
                iVar3 = FUN_0ca46938(iStack_12c,uVar6,0x2cc303dc,uVar8,uVar12,pbVar7[0x20],*piVar11,
                                     piVar11[1]);
              }
              if ((iVar3 < 0) || (0xff < iVar3 + iVar14 + 3U)) goto LAB_0c563da8;
              bVar1 = false;
              iVar14 = iVar3 + iVar14;
              goto joined_r0x0c563d98;
            }
            pbVar7 = pbVar7 + 0x24;
          } while (pbVar9 != pbVar7);
        }
        FUN_0ca4ef40(4,0,0x2cc30494,0x2cc2ff14,uVar12);
      }
joined_r0x0c563d98:
      piVar11 = piVar11 + 2;
      uVar12 = uVar12 + 1;
      if (uVar12 == 6) {
        uVar13 = 0;
        iStack_12c = (int)&uStack_128 + iVar14;
        uVar6 = 0xff - iVar14;
LAB_0c563da8:
        uVar12 = FUN_0ca46938(iStack_12c,uVar6,0x2cbe8de4,0x2cdbc498);
        if (((int)uVar12 < 0) || (uVar6 <= uVar12)) {
          FUN_0ca4ef40(3,0,0x2cc3040c,0x2cc2ff14);
          return;
        }
        if (uVar13 != 0) {
          FUN_0ca4ef40(4,0,0x2cc30424,0x2cc2ff14,iVar14);
        }
        iVar14 = FUN_0c54c4dc(0x2cc30440,&uStack_128);
        if (iVar14 != 0) {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc30458,0x2cc2ff14,iVar14,*puVar4);
          return;
        }
        uVar8 = FUN_0c54c278();
        FUN_0ca4ef40(6,0,0x2cc30474,0x2cc2ff14,&uStack_128,uVar8);
        return;
      }
    } while( true );
  }
  return;
}


