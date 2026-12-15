// FUN_0c4faaac @ 0xc4faaac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c4faaac(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,int *param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_84;
  uint uStack_80;
  undefined4 uStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint auStack_40 [2];
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar12 = CONCAT44(param_7,unaff_r11);
  uStack_70 = param_4;
  uStack_6c = param_4;
  uStack_68 = param_4;
  iVar1 = FUN_0c4c0eac(param_2);
  if (iVar1 == 0) {
    param_2 = 399;
    pcVar8 = (code *)0x2cc26268;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc26268,399,0x2cc26350,0x2cc26288,0x2cd054b0,0x2cc21b90);
    piVar5 = (int *)FUN_0ca3dfe4(0x2cc261b0,399,0);
LAB_0c4fae9a:
    (*pcVar8)(piVar5,auStack_40,&uStack_34);
    uVar11 = extraout_r1_01;
LAB_0c4fac00:
    FUN_0c4c1044(param_2,uVar11,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar10 = 1;
LAB_0c4fac0c:
    if (-1 < (int)(uStack_70 << 0x1f)) {
      return uVar10;
    }
    FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
    return uVar10;
  }
  piVar5 = param_7;
  if (param_7 != (int *)0x0) {
    while (iVar3 = (**(code **)(*piVar5 + 8))(piVar5), iVar3 != 1) {
      piVar2 = (int *)FUN_0c4d4674(piVar5);
      if ((piVar5 == piVar2) || (piVar5 = (int *)FUN_0c4d4674(piVar5), piVar5 == (int *)0x0))
      goto LAB_0c4fade6;
    }
    uVar12 = FUN_0c4ca50c();
    if ((int)uVar12 != 0) {
      uVar13 = FUN_0c4c1d88(param_2,(int)((ulonglong)uVar12 >> 0x20),param_5,param_6,0x2cd3f7b0);
      if ((int)uVar13 == 0) {
        iVar3 = FUN_0c4c1d88(param_2,(int)((ulonglong)uVar13 >> 0x20),param_5,param_6,0x2cc23db4);
        if (iVar3 == 0) goto LAB_0c4fab76;
        uVar10 = 0;
        if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
          uVar4 = *(uint *)(param_1 + 0x5c);
          uVar11 = *(undefined4 *)(param_1 + 0x60);
          if (uVar4 < 0xb) {
            uStack_64 = CONCAT31(uStack_64._1_3_,(char)(uVar4 << 1));
            iVar3 = (int)&uStack_64 + 1;
          }
          else {
            if (0xffffffef < uVar4) goto LAB_0c4faf06;
            uVar7 = uVar4 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c9c1e5c(uVar7);
            uStack_64 = uVar7 | 1;
            uStack_60 = uVar4;
            iStack_5c = iVar3;
          }
          func_0x0c595c58(iVar3,uVar11,uVar4 + 1);
        }
        else {
          uStack_64 = *(uint *)(param_1 + 0x58);
          uStack_60 = *(uint *)(param_1 + 0x5c);
          iStack_5c = *(int *)(param_1 + 0x60);
        }
        uVar4 = FUN_0c9c2710(&uStack_64,0x2f,0);
        iVar3 = FUN_0c9c2bd0(&uStack_64,0x2f,0xffffffff);
        if ((uVar4 != 0xffffffff) && (iVar3 != -1)) {
          uStack_80 = uStack_64 & 1;
          if ((uStack_64 & 1) == 0) {
            uVar7 = uStack_64 >> 1 & 0x7f;
            if (uVar4 <= uVar7) {
              uVar7 = uVar4;
            }
            iStack_84 = (int)&uStack_64 + 1;
          }
          else {
            uVar7 = uStack_60;
            if (uVar4 <= uStack_60) {
              uVar7 = uVar4;
            }
            iStack_84 = iStack_5c;
            if (0xffffffef < uVar7) goto LAB_0c4faf06;
          }
          if (uVar7 < 0xb) {
            uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar7 << 1));
            iVar3 = (int)&uStack_58 + 1;
            if (uVar7 != 0) goto LAB_0c4fafc6;
          }
          else {
            uVar6 = uVar7 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c9c1e5c(uVar6);
            uStack_58 = uVar6 | 1;
            uStack_80 = uStack_64 & 1;
            uStack_54 = uVar7;
            iStack_50 = iVar3;
LAB_0c4fafc6:
            iVar3 = func_0x0c595c58(iVar3,iStack_84);
          }
          *(undefined1 *)(iVar3 + uVar7) = 0;
          uVar4 = uVar4 + 1;
          if (uStack_80 == 0) {
            uVar7 = (uint)((byte)uStack_64 >> 1);
            if (uVar4 <= (byte)uStack_64 >> 1) {
              uStack_80 = (int)&uStack_64 + 1;
              goto LAB_0c4facc2;
            }
            goto LAB_0c4faf06;
          }
          if (uStack_60 < uVar4) goto LAB_0c4faf06;
          uStack_80 = iStack_5c;
          uVar7 = uStack_60;
LAB_0c4facc2:
          uVar7 = uVar7 - uVar4;
          if (0xffffffef < uVar7) goto LAB_0c4faf06;
          if (uVar7 < 0xb) {
            uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar7 * '\x02');
            iVar3 = (int)&uStack_4c + 1;
            if (uVar7 != 0) goto LAB_0c4faf88;
          }
          else {
            uVar6 = uVar7 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c9c1e5c(uVar6);
            uStack_4c = uVar6 | 1;
            uStack_48 = uVar7;
            iStack_44 = iVar3;
LAB_0c4faf88:
            iVar3 = func_0x0c595c58(iVar3,uStack_80 + uVar4);
          }
          *(undefined1 *)(iVar3 + uVar7) = 0;
          if ((*(int *)(iVar1 + 0xec) != 0) &&
             (iVar1 = FUN_0c50a1d0(*(int *)(iVar1 + 0xec),&uStack_58,&uStack_4c,(int)uVar12),
             iVar1 != 0)) {
            auStack_40[0] = 0;
            FUN_0c4f7530(&uStack_34,auStack_40,&uStack_64);
            if ((int)(uStack_70 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
            }
            uStack_70 = uStack_34;
            uStack_6c = uStack_30;
            uStack_68 = uStack_2c;
            if ((int)(auStack_40[0] << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_38,auStack_40[0] & 0xfffffffe);
            }
            if ((int)(uStack_4c << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_44,uStack_4c & 0xfffffffe);
            }
            if ((int)(uStack_58 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_50,uStack_58 & 0xfffffffe);
            }
            if ((int)(uStack_64 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_5c,uStack_64 & 0xfffffffe);
            }
            goto LAB_0c4fab76;
          }
          goto LAB_0c4faf0a;
        }
        FUN_0ca4ef40(3,0,0x2cc25adc,0x2cc26268,0x19e);
      }
      else {
        if ((int)((uint)*(byte *)(param_1 + 0x4c) << 0x1f) < 0) {
          uVar10 = *(uint *)(param_1 + 0x50);
          uVar11 = *(undefined4 *)(param_1 + 0x54);
          if (uVar10 < 0xb) {
            uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar10 << 1));
            iVar1 = (int)&uStack_4c + 1;
          }
          else {
            if (0xffffffef < uVar10) goto LAB_0c4faf06;
            uVar4 = uVar10 + 0x10 & 0xfffffff0;
            iVar1 = FUN_0c9c1e5c(uVar4);
            uStack_4c = uVar4 | 1;
            uStack_48 = uVar10;
            iStack_44 = iVar1;
          }
          func_0x0c595c58(iVar1,uVar11,uVar10 + 1);
        }
        else {
          uStack_4c = *(uint *)(param_1 + 0x4c);
          uStack_48 = *(uint *)(param_1 + 0x50);
          iStack_44 = *(int *)(param_1 + 0x54);
        }
        auStack_40[0] = 0;
        FUN_0c4f7530(&uStack_34,&uStack_4c,auStack_40);
        if ((int)(uStack_70 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
        }
        uStack_70 = uStack_34;
        uStack_6c = uStack_30;
        uStack_68 = uStack_2c;
        if ((int)(auStack_40[0] << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_38,auStack_40[0] & 0xfffffffe);
        }
        if ((int)(uStack_4c << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_44,uStack_4c & 0xfffffffe);
        }
LAB_0c4fab76:
        uVar10 = uStack_68;
        if (-1 < (int)(uStack_70 << 0x1f)) {
          uVar10 = (int)&uStack_70 + 1;
        }
        uVar12 = FUN_0c4c1778(param_2,uVar10);
        uVar10 = (uint)((ulonglong)uVar12 >> 0x20);
        uVar4 = FUN_0c4fa780(param_2,uVar10,(int)uVar12,uVar10,param_3,in_r12,param_5,param_6,0,3);
        if (uVar4 == 0) {
          uVar10 = uStack_68;
          if (-1 < (int)(uStack_70 << 0x1f)) {
            uVar10 = (int)&uStack_70 + 1;
          }
          FUN_0ca4ef40(6,0,0x2cc263e0,0x2cc26268,0x1b3,uVar10);
          uVar11 = extraout_r1;
          goto LAB_0c4fac00;
        }
        piVar5 = *(int **)(param_8 + 0x10);
        auStack_40[0] = uVar4;
        uStack_34 = param_1;
        if (piVar5 != (int *)0x0) {
          pcVar8 = *(code **)(*piVar5 + 0x18);
          if (pcVar8 != (code *)&UNK_0c4f6ae9) goto LAB_0c4fae9a;
          uVar9 = *(undefined4 *)(piVar5[1] + 8);
          *(uint *)(uVar4 + 0x34) = *(uint *)(uVar4 + 0x34) & 0xfffff0ff | 0x200;
          FUN_0c4d46a8(param_1,uVar4);
          uVar13 = FUN_0c4c0ef4(0,3);
          uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 == 0) {
            uVar13 = FUN_0c4c1a20(uVar9,uVar11,0,3);
            uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
            FUN_0c4d5b28(uVar4,uVar11,(int)uVar13,uVar11);
            uVar11 = extraout_r1_00;
          }
          goto LAB_0c4fac00;
        }
LAB_0c4faf06:
        FUN_0ca47fd4();
LAB_0c4faf0a:
        if ((int)(uStack_4c << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_44,uStack_4c & 0xfffffffe);
        }
        if ((int)(uStack_58 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_50,uStack_58 & 0xfffffffe);
        }
      }
      if ((int)(uStack_64 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_5c,uStack_64 & 0xfffffffe);
      }
      goto LAB_0c4fac0c;
    }
  }
LAB_0c4fade6:
  FUN_0ca4ef40(3,0,0x2cc25c38,0x2cc25c20,0xa5,param_7);
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc26268,0x192,0x2cc26398,0x2cc26288,0x2cd054b0,0x2cc260e4);
  FUN_0ca3dfe4(0x2cc261b0,0x192,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


