// FUN_0c24c6a0 @ 0xc24c6a0  (thumb)

undefined8
FUN_0c24c6a0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,ulonglong *param_6,
            int param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  int iVar5;
  int iVar6;
  ulonglong *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  int iStack_54;
  uint *puStack_50;
  uint uStack_4c;
  int *piStack_48;
  uint uStack_44;
  int *piStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar11 = FUN_0c24bf1c(param_1,&piStack_48,0,3);
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar5 == 6) {
    return 0x600000000;
  }
  if (((param_4 == -1) && (*(short *)(param_3 + 6) == 0x30)) &&
     (piVar8 = *(int **)(param_3 + 0x20), piVar8 != (int *)0x0)) {
    if (param_7 == 0) {
      piVar10 = (int *)piVar8[2];
      uVar14 = CONCAT44(iVar5,piVar10);
      uVar9 = piVar8[3];
      if (0xfffffff4 < uVar9) {
        *piVar10 = *piVar10 + 1;
        goto LAB_0c24c7e0;
      }
      iVar2 = iVar5;
      if (param_5 < 1) {
        iVar2 = 0;
      }
      iVar6 = *piVar8;
      puVar7 = (ulonglong *)piVar8[1];
      if (0 < param_5) {
        iVar2 = 1;
      }
LAB_0c24c800:
      uVar14 = 0x300000000;
      uVar12 = FUN_0c21b9d8(param_1,iVar2,piVar10,uVar9,iVar6,puVar7,0x300000000,iVar2,param_6,2);
      uVar3 = (uint)(uVar12 >> 0x20);
      piVar8 = (int *)uVar12;
      if (uVar3 == 6) {
LAB_0c24c970:
        iStack_54 = 0;
        puStack_50 = (uint *)0x0;
        uVar12 = (ulonglong)uVar3 << 0x20;
        uStack_4c = 6;
        if (uVar9 < 0xfffffff5) goto LAB_0c24c6fe;
        goto LAB_0c24c98c;
      }
      if (uVar3 != 0xffffffff) {
        if ((0xfffffff4ffffffff < uVar12) && (iVar2 = *piVar8, *piVar8 = iVar2 + -1, iVar2 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar8,uVar3);
        }
        FUN_0c22687c(param_1,0x2cbe1ed4);
        uVar3 = extraout_r1;
        goto LAB_0c24c970;
      }
      iStack_54 = 2;
      uStack_4c = 0xffffffff;
      if (0xfffffff4 < uVar9) goto LAB_0c24c98c;
    }
    else {
      uVar14 = FUN_0c223e3c(param_1);
      uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
      if (uVar9 == 6) goto LAB_0c24c6fe;
      if (uVar9 - 2 < 2) {
        piVar8 = *(int **)param_6;
        uVar9 = *(uint *)((int)param_6 + 4);
        uStack_38 = *param_6;
        if (param_7 == 1) {
          if (0xfffffff4 < uVar9) {
            *piVar8 = *piVar8 + 1;
          }
          uStack_38 = FUN_0c243ad0(param_1,1,piVar8,uVar9,1);
          iVar5 = 0;
        }
        else {
          if (0xfffffff4 < uVar9) {
            *piVar8 = *piVar8 + 1;
          }
          iVar5 = 1;
        }
        goto LAB_0c24c716;
      }
LAB_0c24c7e0:
      iVar2 = (int)((ulonglong)uVar14 >> 0x20);
      piVar10 = (int *)uVar14;
      if (param_5 < 1) {
        iVar2 = 0;
      }
      iVar6 = *piVar8;
      puVar7 = (ulonglong *)piVar8[1];
      if (0 < param_5) {
        iVar2 = 1;
      }
      if (((uVar9 != 0xffffffff) || (*(short *)((int)piVar10 + 6) != 0xc)) ||
         (*(char *)((int)piVar10 + 0x29) != '\f')) goto LAB_0c24c800;
      if (param_5 < 1) {
        uStack_38 = 0x300000000;
        param_6 = &uStack_38;
      }
      uVar14 = CONCAT44((int)*(short *)((int)piVar10 + 0x2a),&iStack_54);
      uVar12 = (*(code *)piVar10[9])(param_1);
      uStack_4c = (uint)(uVar12 >> 0x20);
      iVar6 = iVar2;
      puVar7 = param_6;
LAB_0c24c98c:
      puStack_50 = (uint *)uVar12;
      iVar2 = *piVar10;
      *piVar10 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar12 >> 0x20),piVar10,uVar9,iVar6,
                     puVar7,uVar14);
        uVar12 = CONCAT44(extraout_r1_02,puStack_50);
      }
      puStack_50 = (uint *)uVar12;
      if (uStack_4c == 6) goto LAB_0c24c6fe;
    }
    uVar9 = uStack_4c;
    puStack_50 = (uint *)uVar12;
    puVar1 = puStack_50;
    if (iStack_54 == 2) {
      uVar14 = FUN_0c223e3c(param_1,(int)(uVar12 >> 0x20),puStack_50,uStack_4c,0x6b,puVar7,
                            puStack_50,uStack_4c,0);
      uVar3 = (uint)((ulonglong)uVar14 >> 0x20);
      if (uVar3 == 6) {
LAB_0c24cb74:
        iStack_54 = 0;
        puStack_50 = (uint *)0x0;
        uVar12 = (ulonglong)uVar3 << 0x20;
        uStack_4c = 6;
        if (uVar9 < 0xfffffff5) goto LAB_0c24c6fe;
      }
      else {
        uVar14 = FUN_0c215e58(param_1,uVar3,(int)uVar14,uVar3);
        uVar12 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar14 >> 0x20),puVar1,uVar9,0x42,puVar7,
                              puVar1,uVar9,0);
        uVar3 = (uint)(uVar12 >> 0x20);
        if (uVar3 == 6) goto LAB_0c24cb74;
        iStack_54 = (int)uVar14;
        uStack_4c = uVar3;
        if (uVar9 < 0xfffffff5) goto LAB_0c24c84e;
      }
      puStack_50 = (uint *)uVar12;
      uVar3 = *puVar1;
      *puVar1 = uVar3 - 1;
      if ((int)(uVar3 - 1) < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar12 >> 0x20),puVar1,uVar9);
        uVar12 = CONCAT44(extraout_r1_11,puStack_50);
      }
      puStack_50 = (uint *)uVar12;
      if (uStack_4c == 6) goto LAB_0c24c6fe;
    }
LAB_0c24c84e:
    puStack_50 = (uint *)uVar12;
    uVar12 = FUN_0c24c51c(param_1,(int)(uVar12 >> 0x20),*(undefined4 *)(param_1 + 0x50),
                          *(undefined4 *)(param_1 + 0x54),1,&puStack_50,0);
    iVar2 = (int)(uVar12 >> 0x20);
    piVar8 = (int *)uVar12;
    if (iVar2 != 6) {
      uStack_38 = CONCAT44(1,(uint)(iStack_54 != 0));
      uVar13 = FUN_0c24494c(param_1,0xc245511,1,0,&uStack_38);
      uVar9 = (uint)(uVar13 >> 0x20);
      piVar10 = (int *)uVar13;
      uStack_38 = uVar13;
      if (uVar9 == 6) {
        FUN_0c214a60(param_1,6,piVar8,iVar2);
        FUN_0c214a60(param_1,extraout_r1_07,puStack_50,uStack_4c);
        FUN_0c214a60(param_1,extraout_r1_08,piStack_48,uStack_44);
        FUN_0c214a60(param_1,extraout_r1_09,piStack_40,uStack_3c);
        FUN_0c214a60(param_1,extraout_r1_10,(int)uVar11,iVar5);
      }
      else {
        uVar3 = uVar9;
        if (0xfffffff4 < uStack_4c) {
          uVar3 = *puStack_50 - 1;
          *puStack_50 = uVar3;
          if ((int)uVar3 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
            uVar3 = extraout_r1_06;
          }
        }
        uStack_30 = 0x300000000;
        uVar14 = FUN_0c238988(param_1,uVar3,piVar8,iVar2,&uStack_38,&piStack_48);
        uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if ((0xfffffff4ffffffff < uVar13) &&
           (iVar6 = *piVar10, *piVar10 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar10,uVar9);
          uVar4 = extraout_r1_05;
        }
        if ((0xfffffff4ffffffff < uVar12) && (iVar6 = *piVar8, *piVar8 = iVar6 + -1, iVar6 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar8,iVar2);
          uVar4 = extraout_r1_04;
        }
        if ((0xfffffff4 < uStack_44) &&
           (iVar2 = *piStack_48, *piStack_48 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piStack_48,uStack_44);
          uVar4 = extraout_r1_03;
        }
        if ((0xfffffff4 < uStack_3c) &&
           (iVar2 = *piStack_40, *piStack_40 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piStack_40,uStack_3c);
          uVar4 = extraout_r1_01;
        }
        if ((int)uVar14 == 0) {
          return uVar11;
        }
        FUN_0c214a60(param_1,uVar4,(int)uVar11,iVar5);
      }
      return 0x600000000;
    }
    FUN_0c214a60(param_1,6,puStack_50,uStack_4c);
  }
  else {
    FUN_0c22687c(param_1,0x2cbe2be0);
  }
LAB_0c24c6fe:
  iVar5 = 1;
  iVar2 = *(int *)(param_1 + 0x10);
  uStack_38 = *(ulonglong *)(iVar2 + 0x80);
  *(undefined4 *)(iVar2 + 0x80) = 0;
  *(undefined4 *)(iVar2 + 0x84) = 2;
LAB_0c24c716:
  uVar12 = FUN_0c21b9d8(param_1,1,(&piStack_48)[iVar5 * 2],(&uStack_44)[iVar5 * 2],0,3,0,3,1,
                        &uStack_38,2);
  iVar2 = (int)(uVar12 >> 0x20);
  piVar8 = (int *)uVar12;
  iVar5 = iVar2;
  if (0xfffffff4ffffffff < uStack_38) {
    iVar5 = *(int *)uStack_38 + -1;
    *(int *)uStack_38 = iVar5;
    if (iVar5 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      iVar5 = extraout_r1_00;
    }
  }
  if ((0xfffffff4ffffffff < uVar12) && (iVar6 = *piVar8, *piVar8 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar8,iVar2);
  }
  if ((0xfffffff4 < uStack_44) && (iVar5 = *piStack_48, *piStack_48 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  if ((0xfffffff4 < uStack_3c) && (iVar5 = *piStack_40, *piStack_40 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  return uVar11;
}


