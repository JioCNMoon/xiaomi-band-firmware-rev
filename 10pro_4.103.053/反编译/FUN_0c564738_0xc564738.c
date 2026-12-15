// FUN_0c564738 @ 0xc564738  (thumb)

void FUN_0c564738(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 unaff_r4;
  int *piVar10;
  uint uVar11;
  undefined4 unaff_r5;
  uint uVar12;
  undefined4 unaff_r6;
  int iVar13;
  undefined4 uVar14;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  uStack_30 = CONCAT44(uStack_30._4_4_,(uint)*(byte *)(param_2 + 8));
  FUN_0ca4ef40(6,0,0x2cc3066c,0x2cc2ff14);
  if (*(char *)(param_2 + 8) == '\x02') {
    piVar4 = *(int **)(param_1 + 0xc);
    if (piVar4 != (int *)0x0) {
      iVar13 = *piVar4;
      FUN_0c56317c(iVar13);
      uVar11 = piVar4[1];
      if (((uVar11 & 0x3f) != 0) &&
         (uVar12 = *(uint *)(iVar13 + 4), ((uVar11 ^ uVar12) & 0x3f) != 0)) {
        uStack_30 = CONCAT44(uVar12,uVar11);
        FUN_0ca4ef40(4,0,0x2cc30230,0x2cc2ff14);
        uVar11 = piVar4[1];
      }
      piVar4[1] = uVar11 & 0xffffffc0;
      piVar4[2] = 0;
      piVar4[7] = 0;
    }
    iVar13 = *(int *)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x10) = 3;
    if (iVar13 != 0) {
      *(undefined4 *)(iVar13 + 0x60) = 0x32;
      *(undefined4 *)(iVar13 + 100) = 0;
      FUN_0c2789f0(*(undefined4 *)(iVar13 + 4));
      uVar7 = *(undefined4 *)(iVar13 + 0x60);
      uVar14 = *(undefined4 *)(iVar13 + 100);
      uStack_28 = FUN_0c280dac(iVar13);
      FUN_0c280bc0(iVar13,&UNK_0c561281,uVar7,uVar14);
      return;
    }
    uStack_20 = 0xc564101;
    uStack_30 = 0;
    uStack_28._4_4_ = 1;
    uStack_28._0_4_ = (byte *)&uStack_20;
    iStack_1c = param_1;
    uVar7 = FUN_0c560fb0(param_1,1,0x32,0);
    *(undefined4 *)(param_1 + 4) = uVar7;
  }
  else if ((*(char *)(param_2 + 8) == '\x03') &&
          (piVar4 = *(int **)(param_1 + 0xc), piVar4 != (int *)0x0)) {
    iVar13 = *piVar4;
    uStack_20 = unaff_r4;
    iStack_1c = unaff_r5;
    uStack_18 = unaff_r6;
    FUN_0c56317c(iVar13);
    uVar11 = 0;
    do {
      if ((1 << (uVar11 & 0xff) & *(uint *)(iVar13 + 4)) != 0) {
        iVar9 = *piVar4;
        FUN_0c56317c(iVar9);
        pbVar8 = *(byte **)(iVar9 + 8);
        if (pbVar8 != *(byte **)(iVar9 + 0xc)) {
          do {
            if ((uint)*pbVar8 == (uVar11 & 0xff)) {
              if ((int)((uint)pbVar8[4] << 0x1f) < 0) {
                pbVar8 = *(byte **)(pbVar8 + 0xc);
                if (pbVar8 == (byte *)0x0) break;
                iVar9 = FUN_0ca46c70(pbVar8);
              }
              else {
                pbVar8 = pbVar8 + 5;
                iVar9 = FUN_0ca46c70(pbVar8);
              }
              if (iVar9 != 0) {
                puVar3 = (undefined4 *)FUN_0ca40254();
                uStack_30 = CONCAT44(*puVar3,iVar9);
                uStack_28._0_4_ = pbVar8;
                FUN_0ca4ef40(3,0,0x2cc304f0,0x2cc2ff14);
              }
              goto LAB_0c563efe;
            }
            pbVar8 = pbVar8 + 0x24;
          } while (*(byte **)(iVar9 + 0xc) != pbVar8);
        }
        uStack_30 = CONCAT44(uStack_30._4_4_,uVar11);
        FUN_0ca4ef40(3,0,0x2cc304d0,0x2cc2ff14);
      }
LAB_0c563efe:
      uVar11 = uVar11 + 1;
    } while (uVar11 != 6);
    func_0x0c596e18(piVar4 + 8,0,0x30);
    iVar13 = iStack_1c;
    uStack_28._4_4_ = uStack_20;
    iStack_1c = uStack_18;
    uStack_20 = iVar13;
    bVar1 = true;
    piVar10 = piVar4 + 8;
    iVar9 = *piVar4;
    FUN_0c56317c(iVar9);
    func_0x0c596e18(&uStack_128,0,0xff);
    uStack_128 = uRam2cc304ac;
    uStack_124 = uRam2cc304b0;
    uVar11 = 0;
    iVar13 = 8;
    uStack_120 = (undefined1)uRam2cc304b4;
    do {
      if (((1 << (uVar11 & 0xff) & *(uint *)(iVar9 + 4)) != 0) &&
         (uVar12 = 0x2aU >> (uVar11 & 0xff) & 1, uVar12 != 0)) {
        iVar2 = *piVar4;
        FUN_0c56317c();
        pbVar6 = *(byte **)(iVar2 + 8);
        pbVar8 = *(byte **)(iVar2 + 0xc);
        if (pbVar6 != pbVar8) {
          do {
            if ((uint)*pbVar6 == (uVar11 & 0xff)) {
              iStack_12c = (int)&uStack_128 + iVar13;
              uVar5 = 0xff - iVar13;
              if (piVar10[1] < (int)(uint)(*piVar10 == 0)) {
                uVar7 = 0x2ccef414;
                if (!bVar1) {
                  uVar7 = 0x2cce0c80;
                }
                iVar2 = FUN_0ca46938(iStack_12c,uVar5,0x2cc303f8,uVar7,uVar11,pbVar6[0x20]);
              }
              else {
                uVar7 = 0x2ccef414;
                if (!bVar1) {
                  uVar7 = 0x2cce0c80;
                }
                iVar2 = FUN_0ca46938(iStack_12c,uVar5,0x2cc303dc,uVar7,uVar11,pbVar6[0x20],*piVar10,
                                     piVar10[1]);
              }
              if ((iVar2 < 0) || (0xff < iVar2 + iVar13 + 3U)) goto LAB_0c563da8;
              bVar1 = false;
              iVar13 = iVar2 + iVar13;
              goto joined_r0x0c563d98;
            }
            pbVar6 = pbVar6 + 0x24;
          } while (pbVar8 != pbVar6);
        }
        FUN_0ca4ef40(4,0,0x2cc30494,0x2cc2ff14,uVar11);
      }
joined_r0x0c563d98:
      piVar10 = piVar10 + 2;
      uVar11 = uVar11 + 1;
      if (uVar11 == 6) {
        uVar12 = 0;
        iStack_12c = (int)&uStack_128 + iVar13;
        uVar5 = 0xff - iVar13;
LAB_0c563da8:
        uVar11 = FUN_0ca46938(iStack_12c,uVar5,0x2cbe8de4,0x2cdbc498);
        if (((int)uVar11 < 0) || (uVar5 <= uVar11)) {
          FUN_0ca4ef40(3,0,0x2cc3040c,0x2cc2ff14);
          return;
        }
        if (uVar12 != 0) {
          FUN_0ca4ef40(4,0,0x2cc30424,0x2cc2ff14,iVar13);
        }
        iVar13 = FUN_0c54c4dc(0x2cc30440,&uStack_128);
        if (iVar13 != 0) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc30458,0x2cc2ff14,iVar13,*puVar3);
          return;
        }
        uVar7 = FUN_0c54c278();
        FUN_0ca4ef40(6,0,0x2cc30474,0x2cc2ff14,&uStack_128,uVar7);
        return;
      }
    } while( true );
  }
  return;
}


