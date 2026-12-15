// FUN_0c79b25c @ 0xc79b25c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54bff6) */

int FUN_0c79b25c(uint *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r1;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 in_r12;
  undefined8 uVar11;
  longlong lVar12;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  int iStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 **ppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_21;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = CONCAT31(uStack_20._1_3_,in_r12);
  uVar10 = (param_3 - 8U) / 0x12;
  iVar3 = FUN_0c54c674(0x2cc9775c,&uStack_20,param_3,(param_3 - 8U) * 0x38e38e39);
  if ((iVar3 == 0) && ((byte)uStack_20 != '\0')) {
    uVar7 = *param_1;
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        uVar8 = uVar6 + 1;
        if (*(int *)((int)param_1 + uVar6 * 0x12 + 8) == 0x207) {
          iVar3 = uVar6 * 0x12 + 8 + (int)param_1;
          goto LAB_0c79b680;
        }
        uVar6 = uVar8;
      } while (uVar8 != uVar7);
    }
    if (uVar7 < uVar10) {
      iVar5 = uVar7 * 0x12;
      iVar3 = iVar5 + 8 + (int)param_1;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined2 *)(iVar3 + 0x10) = 0;
      *(undefined1 *)((int)param_1 + iVar5 + 8) = 7;
      *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
      *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
      *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
      *param_1 = *param_1 + 1;
LAB_0c79b680:
      *(uint *)(iVar3 + 6) = *(uint *)(iVar3 + 6) | 1;
    }
    else {
      uStack_38 = 0x2cde2664;
      uStack_2c = 0x207;
      uStack_34 = uVar7;
      uStack_30 = uVar10;
      FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
    }
  }
  uStack_20 = uStack_20 & 0xffffff00;
  iVar3 = FUN_0c54c674(0x2cc97774,&uStack_20);
  if ((iVar3 == 0) && ((byte)uStack_20 != '\0')) {
    uVar7 = *param_1;
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        uVar8 = uVar6 + 1;
        if (*(int *)((int)param_1 + uVar6 * 0x12 + 8) == 0x207) {
          iVar3 = uVar6 * 0x12 + 8 + (int)param_1;
          goto LAB_0c79b6ba;
        }
        uVar6 = uVar8;
      } while (uVar8 != uVar7);
    }
    if (uVar7 < uVar10) {
      iVar5 = uVar7 * 0x12;
      iVar3 = iVar5 + 8 + (int)param_1;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined2 *)(iVar3 + 0x10) = 0;
      *(undefined1 *)((int)param_1 + iVar5 + 8) = 7;
      *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
      *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
      *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
      *param_1 = *param_1 + 1;
LAB_0c79b6ba:
      *(uint *)(iVar3 + 6) = *(uint *)(iVar3 + 6) | 2;
    }
    else {
      uStack_38 = 0x2cde2664;
      uStack_2c = 0x207;
      uStack_34 = uVar7;
      uStack_30 = uVar10;
      FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
    }
  }
  FUN_0c54c4dc(0x2cc9778c,0x2ccef414);
  iVar3 = FUN_0ca4eea8(param_2,0x2cc5cc48,3);
  if ((iVar3 == 0) || (iVar3 = FUN_0ca4eea8(param_2,0x2cc92eac,3), iVar3 == 0)) {
    uStack_20 = 0;
    iVar3 = FUN_0c54c8ac(0x2cc977b0,&uStack_20);
    if (iVar3 == 0) {
      uVar6 = *param_1;
      uVar7 = 0;
      if (uVar6 != 0) {
        do {
          uVar8 = uVar7 + 1;
          if (*(int *)((int)param_1 + uVar7 * 0x12 + 8) == 0x204) {
            iVar3 = uVar7 * 0x12 + 8 + (int)param_1;
            goto LAB_0c79b438;
          }
          uVar7 = uVar8;
        } while (uVar6 != uVar8);
      }
      if (uVar6 < uVar10) {
        iVar5 = uVar6 * 0x12;
        iVar3 = iVar5 + 8 + (int)param_1;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined2 *)(iVar3 + 0x10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 8) = 4;
        *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
        *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
        *param_1 = *param_1 + 1;
LAB_0c79b438:
        *(uint *)(iVar3 + 6) = uStack_20;
      }
      else {
        uStack_38 = 0x2cde2664;
        uStack_2c = 0x204;
        uStack_34 = uVar6;
        uStack_30 = uVar10;
        FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
      }
    }
    uStack_21 = 0;
    iVar3 = FUN_0c54c674(0x2cc534f0,&uStack_21);
    if (iVar3 == 0) {
      uVar7 = *param_1;
      if (uVar7 != 0) {
        uVar6 = 0;
        do {
          uVar8 = uVar6 + 1;
          if (*(int *)((int)param_1 + uVar6 * 0x12 + 8) == 0x201) {
            iVar3 = uVar6 * 0x12 + 8 + (int)param_1;
            goto LAB_0c79b514;
          }
          uVar6 = uVar8;
        } while (uVar8 != uVar7);
      }
      if (uVar7 < uVar10) {
        iVar5 = uVar7 * 0x12;
        iVar3 = iVar5 + 8 + (int)param_1;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined2 *)(iVar3 + 0x10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 8) = 1;
        *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
        *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
        *param_1 = *param_1 + 1;
LAB_0c79b514:
        *(undefined1 *)(iVar3 + 5) = uStack_21;
      }
      else {
        uStack_38 = 0x2cde2664;
        uStack_2c = 0x201;
        uStack_34 = uVar7;
        uStack_30 = uVar10;
        FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
      }
    }
    uStack_20 = uStack_20 & 0xffffff00;
    iVar3 = FUN_0c54c674(0x2cc97714,&uStack_20);
    if (iVar3 == 0) {
      uVar7 = *param_1;
      if (uVar7 != 0) {
        uVar6 = 0;
        do {
          uVar8 = uVar6 + 1;
          if (*(int *)((int)param_1 + uVar6 * 0x12 + 8) == 0x202) {
            iVar3 = uVar6 * 0x12 + 8 + (int)param_1;
            goto LAB_0c79b4e2;
          }
          uVar6 = uVar8;
        } while (uVar8 != uVar7);
      }
      if (uVar7 < uVar10) {
        iVar5 = uVar7 * 0x12;
        iVar3 = iVar5 + 8 + (int)param_1;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined2 *)(iVar3 + 0x10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 8) = 2;
        *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
        *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
        *param_1 = *param_1 + 1;
LAB_0c79b4e2:
        *(byte *)(iVar3 + 5) = (byte)uStack_20;
      }
      else {
        uStack_38 = 0x2cde2664;
        uStack_2c = 0x202;
        uStack_34 = uVar7;
        uStack_30 = uVar10;
        FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
      }
    }
    uStack_20 = uStack_20 & 0xffffff00;
    iVar3 = FUN_0ca4eea8(param_2,0x2cc58d4c,3);
    if (iVar3 == 0) {
      uVar4 = 0x2cc97690;
    }
    else {
      uVar4 = 0x2cc976a8;
    }
    iVar3 = FUN_0c54c674(uVar4,&uStack_20);
    if (iVar3 == 0) {
      uVar6 = *param_1;
      uVar7 = 0;
      if (uVar6 != 0) {
        do {
          uVar8 = uVar7 + 1;
          if (*(int *)((int)param_1 + uVar7 * 0x12 + 8) == 0x205) {
            iVar3 = uVar7 * 0x12 + 8 + (int)param_1;
            goto LAB_0c79b40e;
          }
          uVar7 = uVar8;
        } while (uVar8 != uVar6);
      }
      if (uVar6 < uVar10) {
        iVar5 = uVar6 * 0x12;
        iVar3 = (int)param_1 + iVar5 + 8;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined2 *)(iVar3 + 0x10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 8) = 5;
        *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
        *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
        *param_1 = *param_1 + 1;
LAB_0c79b40e:
        *(byte *)(iVar3 + 5) = (byte)uStack_20;
      }
      else {
        uStack_38 = 0x2cde2664;
        uStack_2c = 0x205;
        uStack_34 = uVar6;
        uStack_30 = uVar10;
        FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
      }
    }
    uStack_20 = 0;
    uStack_1c = 0;
    iVar3 = FUN_0ca284b8(0x2cc97734,1);
    if (-1 < iVar3) {
      iVar5 = FUN_0ca28e80(iVar3,&uStack_20);
      FUN_0ca2661c(iVar3);
      if (iVar5 == 8) {
        uVar7 = *param_1;
        if (uVar7 != 0) {
          uVar6 = 0;
          do {
            uVar8 = uVar6 + 1;
            if (*(int *)((int)param_1 + uVar6 * 0x12 + 8) == 0x209) {
              iVar3 = (int)param_1 + uVar6 * 0x12 + 8;
              goto LAB_0c79b778;
            }
            uVar6 = uVar8;
          } while (uVar8 != uVar7);
        }
        if (uVar7 < uVar10) {
          iVar5 = uVar7 * 0x12;
          iVar3 = iVar5 + 8 + (int)param_1;
          *(undefined4 *)(iVar3 + 4) = 0;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          *(undefined2 *)(iVar3 + 0x10) = 0;
          *(undefined1 *)((int)param_1 + iVar5 + 8) = 9;
          *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
          *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
          *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
          *param_1 = *param_1 + 1;
LAB_0c79b778:
          *(uint *)(iVar3 + 6) = uStack_20;
          *(undefined4 *)(iVar3 + 10) = uStack_1c;
        }
        else {
          uStack_38 = 0x2cde2664;
          uStack_2c = 0x209;
          uStack_34 = uVar7;
          uStack_30 = uVar10;
          FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
        }
      }
    }
    uStack_20 = uStack_20 & 0xffffff00;
    uVar11 = FUN_0c54c674(0x2cc977cc,&uStack_20);
    uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) {
      uVar7 = *param_1;
      uVar6 = 0;
      if (uVar7 != 0) {
        do {
          uVar8 = uVar6 + 1;
          if (*(int *)((int)param_1 + uVar6 * 0x12 + 8) == 0x206) {
            iVar3 = uVar6 * 0x12 + 8 + (int)param_1;
            goto LAB_0c79b49e;
          }
          uVar6 = uVar8;
        } while (uVar8 != uVar7);
      }
      if (uVar7 < uVar10) {
        iVar5 = uVar7 * 0x12;
        uVar7 = iVar5 + 8;
        iVar3 = (int)param_1 + uVar7;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined2 *)(iVar3 + 0x10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 8) = 6;
        *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
        *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
        *param_1 = *param_1 + 1;
LAB_0c79b49e:
        if ((byte)uStack_20 != '\0') {
          *(uint *)(iVar3 + 6) = *(uint *)(iVar3 + 6) | 1;
        }
      }
      else {
        uStack_38 = 0x2cde2664;
        uStack_2c = 0x206;
        uStack_34 = uVar7;
        uStack_30 = uVar10;
        FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
        uVar7 = extraout_r1;
      }
    }
    lVar12 = FUN_0c54ca70(0x2cc977e8,uVar7,0,0);
    if (lVar12 != 0) {
      uVar7 = *param_1;
      if (uVar7 != 0) {
        uVar6 = 0;
        do {
          uVar8 = uVar6 + 1;
          if (*(int *)((int)param_1 + uVar6 * 0x12 + 8) == 0x208) {
            iVar3 = uVar6 * 0x12 + 8 + (int)param_1;
            goto LAB_0c79b46c;
          }
          uVar6 = uVar8;
        } while (uVar8 != uVar7);
      }
      if (uVar7 < uVar10) {
        iVar5 = uVar7 * 0x12;
        iVar3 = (int)param_1 + iVar5 + 8;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined2 *)(iVar3 + 0x10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 8) = 8;
        *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
        *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
        *param_1 = *param_1 + 1;
LAB_0c79b46c:
        *(longlong *)(iVar3 + 6) = lVar12;
      }
      else {
        uStack_2c = 0x208;
LAB_0c79bac0:
        uStack_38 = 0x2cde2664;
        uStack_34 = uVar7;
        uStack_30 = uVar10;
        FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
      }
    }
  }
  else {
    uVar7 = FUN_0ca4eea8(param_2,0x2cc58d50,3);
    if (uVar7 == 0) {
      FUN_0c79b038(param_1,uVar10);
      FUN_0c79af68(param_1,uVar10,param_2);
      FUN_0c79b184(param_1,uVar10);
      uStack_20 = uVar7;
      iVar3 = FUN_0c54c8ac(0x2cc97808,&uStack_20);
      if ((iVar3 == 0) && (uStack_20 != 0)) {
        uVar7 = *param_1;
        if (uVar7 != 0) {
          uVar6 = 0;
          do {
            iVar5 = uVar6 * 0x12;
            iVar3 = uVar6 * 0x12;
            uVar6 = uVar6 + 1;
            if (*(int *)((int)param_1 + iVar3 + 8) == 0x206) {
              iVar3 = (int)param_1 + iVar5 + 8;
              goto LAB_0c79b73c;
            }
          } while (uVar7 != uVar6);
        }
        if (uVar10 <= uVar7) {
LAB_0c79bc68:
          uStack_2c = 0x206;
          goto LAB_0c79bac0;
        }
        iVar5 = uVar7 * 0x12;
        iVar3 = iVar5 + 8 + (int)param_1;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined2 *)(iVar3 + 0x10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 8) = 6;
        *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
        *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
        *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
        *param_1 = *param_1 + 1;
LAB_0c79b73c:
        *(uint *)(iVar3 + 6) = *(uint *)(iVar3 + 6) | 0xe;
      }
    }
    else {
      iVar3 = FUN_0ca4eea8(param_2,0x2cc58d4c,3);
      if (iVar3 == 0) {
        uStack_20 = uStack_20 & 0xffffff00;
        iVar3 = FUN_0c54cb34(0x2cc9782c,&uStack_20,1);
        if (-1 < iVar3) {
          uVar7 = uStack_20 & 3;
          if (uVar7 != 3) {
            if ((int)(uStack_20 << 0x1f) < 0) {
              uVar7 = 1;
            }
            else {
              uVar7 = uStack_20 & 2;
            }
          }
          uVar6 = *param_1;
          if (uVar6 != 0) {
            uVar8 = 0;
            do {
              uVar9 = uVar8 + 1;
              if (*(int *)((int)param_1 + uVar8 * 0x12 + 8) == 0x204) {
                iVar3 = (int)param_1 + uVar8 * 0x12 + 8;
                goto LAB_0c79b9ba;
              }
              uVar8 = uVar9;
            } while (uVar6 != uVar9);
          }
          if (uVar6 < uVar10) {
            iVar5 = uVar6 * 0x12;
            iVar3 = iVar5 + 8 + (int)param_1;
            *(undefined4 *)(iVar3 + 4) = 0;
            *(undefined4 *)(iVar3 + 8) = 0;
            *(undefined4 *)(iVar3 + 0xc) = 0;
            *(undefined2 *)(iVar3 + 0x10) = 0;
            *(undefined1 *)((int)param_1 + iVar5 + 8) = 4;
            *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
            *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
            *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
            *param_1 = *param_1 + 1;
LAB_0c79b9ba:
            *(uint *)(iVar3 + 6) = uVar7;
          }
          else {
            uStack_38 = 0x2cde2664;
            uStack_2c = 0x204;
            uStack_34 = uVar6;
            uStack_30 = uVar10;
            FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
          }
        }
        FUN_0c79b038(param_1,uVar10);
        FUN_0c79af68(param_1,uVar10,param_2);
        FUN_0c79b184(param_1,uVar10);
        uStack_20 = uStack_20 & 0xfffffffe;
        iVar3 = FUN_0c54cb34(0x2cc97840,&uStack_20,1);
        if (-1 < iVar3) {
          uVar6 = *param_1;
          uVar7 = 0;
          if (uVar6 != 0) {
            do {
              uVar8 = uVar7 + 1;
              if (*(int *)((int)param_1 + uVar7 * 0x12 + 8) == 0x200) {
                iVar3 = (int)param_1 + uVar7 * 0x12 + 8;
                goto LAB_0c79ba44;
              }
              uVar7 = uVar8;
            } while (uVar6 != uVar8);
          }
          if (uVar6 < uVar10) {
            iVar5 = uVar6 * 0x12;
            iVar3 = iVar5 + 8 + (int)param_1;
            *(undefined4 *)(iVar3 + 4) = 0;
            *(undefined4 *)(iVar3 + 8) = 0;
            *(undefined4 *)(iVar3 + 0xc) = 0;
            *(undefined2 *)(iVar3 + 0x10) = 0;
            *(undefined1 *)((int)param_1 + iVar5 + 8) = 0;
            *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
            *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
            *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
            *param_1 = *param_1 + 1;
LAB_0c79ba44:
            *(byte *)(iVar3 + 5) = (byte)uStack_20 & 1;
          }
          else {
            uStack_38 = 0x2cde2664;
            uStack_2c = 0x200;
            uStack_34 = uVar6;
            uStack_30 = uVar10;
            FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
          }
        }
        uStack_20 = 0;
        iVar3 = FUN_0c54c8ac(0x2cc9785c,&uStack_20);
        if (iVar3 == 0) {
          uVar7 = *param_1;
          if (uVar7 != 0) {
            uVar6 = 0;
            do {
              iVar5 = uVar6 * 0x12;
              iVar3 = uVar6 * 0x12;
              uVar6 = uVar6 + 1;
              if (*(int *)((int)param_1 + iVar3 + 8) == 0x206) {
                iVar3 = (int)param_1 + iVar5 + 8;
                goto LAB_0c79ba8c;
              }
            } while (uVar6 != uVar7);
          }
          if (uVar10 <= uVar7) goto LAB_0c79bc68;
          iVar5 = uVar7 * 0x12;
          iVar3 = iVar5 + 8 + (int)param_1;
          *(undefined4 *)(iVar3 + 4) = 0;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          *(undefined2 *)(iVar3 + 0x10) = 0;
          *(undefined1 *)((int)param_1 + iVar5 + 8) = 6;
          *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
          *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
          *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
          *param_1 = *param_1 + 1;
LAB_0c79ba8c:
          *(uint *)(iVar3 + 6) = (uStack_20 & 7) << 1 | *(uint *)(iVar3 + 6);
        }
      }
      else {
        iVar3 = FUN_0ca4eea8(param_2,0x2cc58e34,3);
        if ((iVar3 == 0) || (iVar3 = FUN_0ca4eea8(param_2,0x2cc58e38,3), iVar3 == 0)) {
          FUN_0c79b038(param_1,uVar10);
          FUN_0c79af68(param_1,uVar10,param_2);
          uStack_20 = 0;
          iVar3 = FUN_0ca284b8(0x2cc9787c,1);
          if (-1 < iVar3) {
            iVar5 = FUN_0ca28e80(iVar3,&uStack_20,4);
            FUN_0ca2661c(iVar3);
            FUN_0ca2a488(0x2cc9787c);
            if ((iVar5 == 4) && (uStack_20 == 0x55)) {
              uVar7 = *param_1;
              if (uVar7 != 0) {
                uVar6 = 0;
                do {
                  if (*(int *)((int)param_1 + uVar6 * 0x12 + 8) == 0x206) {
                    iVar3 = (int)param_1 + uVar6 * 0x12 + 8;
                    goto LAB_0c79b912;
                  }
                  uVar6 = uVar6 + 1;
                } while (uVar7 != uVar6);
              }
              if (uVar7 < uVar10) {
                iVar5 = uVar7 * 0x12;
                iVar3 = iVar5 + 8 + (int)param_1;
                *(undefined4 *)(iVar3 + 4) = 0;
                *(undefined4 *)(iVar3 + 8) = 0;
                *(undefined4 *)(iVar3 + 0xc) = 0;
                *(undefined2 *)(iVar3 + 0x10) = 0;
                *(undefined1 *)((int)param_1 + iVar5 + 8) = 6;
                *(undefined1 *)((int)param_1 + iVar5 + 9) = 2;
                *(undefined1 *)((int)param_1 + iVar5 + 10) = 0;
                *(undefined1 *)((int)param_1 + iVar5 + 0xb) = 0;
                *param_1 = *param_1 + 1;
LAB_0c79b912:
                *(uint *)(iVar3 + 6) = *(uint *)(iVar3 + 6) | 2;
              }
              else {
                uStack_38 = 0x2cde2664;
                uStack_2c = 0x206;
                uStack_34 = uVar7;
                uStack_30 = uVar10;
                FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904);
              }
              uStack_38 = 0x2cde2608;
              FUN_0ca4ef40(6,0,0x2cc9789c,0x2cca1904);
            }
          }
        }
      }
    }
  }
  FUN_0c54bedc(0x2cc977b0);
  FUN_0c54bedc(0x2cc9782c);
  FUN_0c54bedc(0x2cc534f0);
  FUN_0c54bedc(0x2cc97714);
  FUN_0c54bedc(0x2cc976a8);
  FUN_0c54bedc(0x2cc97690);
  FUN_0c54bedc(0x2cc97840);
  FUN_0c54bedc(0x2cc977cc);
  FUN_0c54bedc(0x2cc9785c);
  FUN_0c54bedc(0x2cc97808);
  FUN_0c54bedc(0x2cc9775c);
  FUN_0c54bedc(0x2cc97774);
  FUN_0c54bedc(0x2cc97514);
  FUN_0c54bedc(0x2cc97538);
  FUN_0c54bedc(0x2cc9755c);
  iVar3 = func_0x0c5975d8();
  uVar10 = iVar3 + 1;
  if (0x7f < uVar10) {
    return -7;
  }
  iVar3 = FUN_0ca3ffd0(0x2cc978d0);
  if (iVar3 != 0) {
    iVar3 = FUN_0ca40198(0x2cc978d0);
    if (-1 < iVar3) {
      return iVar3;
    }
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  while( true ) {
    func_0x0c595e30(&uStack_90,0x2cdbc134,0x6e);
    iVar3 = FUN_0ca21698(1,0x80001,0);
    if (iVar3 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      iVar5 = *piVar2;
    }
    else {
      iVar5 = FUN_0ca5cb7c(iVar3,&uStack_90,0x6e);
      if (-1 < iVar5) goto LAB_0c54bf32;
      piVar2 = (int *)FUN_0ca40254();
      iVar5 = *piVar2;
      FUN_0ca2661c(iVar3);
    }
    iVar3 = -iVar5;
    if (iVar3 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar5) {
    return iVar3;
  }
LAB_0c54bf32:
  ppuStack_88 = &puStack_a0;
  uStack_a8 = 0x44;
  uStack_9c = 2;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_98 = 0x2cc978d0;
  uStack_a7 = (undefined1)uVar10;
  uStack_78 = 0;
  uStack_84 = 2;
  puStack_a0 = &uStack_a8;
  uStack_94 = uVar10;
  iVar5 = FUN_0ca5d2b0(iVar3,&uStack_90,0);
  if (-1 < iVar5) {
    iVar1 = FUN_0ca5ce20(iVar3,&iStack_a4,4,0);
    iVar5 = iStack_a4;
    if (3 < iVar1) goto LAB_0c54bf7e;
    if (-1 < iVar1) {
      iVar5 = -0x16;
      goto LAB_0c54bf7e;
    }
  }
  piVar2 = (int *)FUN_0ca40254();
  iVar5 = -*piVar2;
LAB_0c54bf7e:
  FUN_0ca2661c(iVar3);
  return iVar5;
}


