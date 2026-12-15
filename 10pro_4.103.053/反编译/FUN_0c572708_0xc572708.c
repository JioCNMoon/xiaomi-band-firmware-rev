// FUN_0c572708 @ 0xc572708  (thumb)

int FUN_0c572708(int *param_1,byte param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_4 + 1) = 0;
  *(undefined4 *)(param_4 + 3) = 0;
  *(undefined4 *)(param_4 + 5) = 0;
  *(undefined4 *)(param_4 + 7) = 0;
  *(undefined4 *)(param_4 + 9) = 0;
  param_4[0xb] = 0;
  *param_4 = 0x4955;
  uVar10 = (uint)param_2;
  if (*(code **)(*param_1 + 0x34) != (code *)0xc570c11) {
    uVar2 = (**(code **)(*param_1 + 0x34))(param_1,uVar10);
    goto LAB_0c572752;
  }
  if (uVar10 < 7) {
    if (3 < uVar10) {
      uVar2 = 3;
LAB_0c572752:
      *(undefined1 *)(param_4 + 1) = uVar2;
      *(byte *)((int)param_4 + 3) = param_2;
      param_4[7] = param_3;
      *(undefined1 *)(param_4 + 8) = 0;
      *(undefined1 *)((int)param_4 + 0x11) = 0;
      *(undefined1 *)(param_4 + 9) = 0;
      *(undefined1 *)((int)param_4 + 0x13) = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0ca61a5c(1,&uStack_28);
      *(undefined4 *)(param_4 + 2) = uStack_28;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      iVar3 = FUN_0ca61a5c(1,&uStack_28);
      *(undefined4 *)(param_4 + 4) = uStack_28;
      return iVar3;
    }
    uVar7 = uVar10 - 1;
    if (uVar7 < 3) {
      uVar2 = 2;
      goto LAB_0c572752;
    }
  }
  else {
    if (uVar10 == 7) {
      param_1 = (int *)0x1;
    }
    uVar2 = SUB41(param_1,0);
    uVar7 = 0xc570c11;
    if (uVar10 == 7) goto LAB_0c572752;
  }
  uVar10 = 0;
  FUN_0ca3dfe4(0x2cc326b0,0x4f4);
  uVar1 = uRam2ce08064;
  if (uVar10 - 1 < 7) {
    iVar3 = *(int *)((uVar10 - 1) * 4 + 0x2cdbc978);
  }
  else {
    iVar3 = 0;
  }
  iVar4 = FUN_0ca284b8(uRam2ce08064,0x407,0x1b6);
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3289c,0x2cc32858,uVar1);
    FUN_0ca4ef40(3,0,0x2cc328b0,0x2cc32858);
  }
  else {
    FUN_0ca2a76c(iVar4,uVar7,0x18);
    uVar15 = FUN_0ca57fd4(iVar3);
    iVar6 = (int)((ulonglong)uVar15 >> 0x20);
    iVar5 = (int)uVar15;
    if (iVar5 != 0) {
      iVar8 = *(int *)(uVar7 + 0x10);
      if (iVar8 < 1) {
        iVar11 = 0;
      }
      else {
        iVar12 = 0;
        iVar11 = 0;
        if (uVar10 - 4 < 3) {
          do {
            while( true ) {
              uVar15 = FUN_0ca28e80(uVar10 >> 0x10,iVar5,iVar3);
              iVar6 = (int)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != iVar3) goto LAB_0c5729c4;
              lVar16 = FUN_0c9150b4(*(undefined4 *)(iVar5 + 4),0,(int)*(char *)(iVar5 + 8));
              iVar8 = (int)((ulonglong)lVar16 >> 0x20);
              FUN_0ca4fa14(0);
              uVar15 = FUN_0c915068();
              iVar6 = (int)((ulonglong)uVar15 >> 0x20);
              uVar9 = (uint)uVar15;
              iVar13 = (int)((ulonglong)(lVar16 + 0x72b280) >> 0x20);
              bVar14 = (uint)(lVar16 + 0x72b280) < uVar9;
              if ((int)((iVar13 - iVar6) - (uint)bVar14) < 0 ==
                  (SBORROW4(iVar13,iVar6) != SBORROW4(iVar13 - iVar6,(uint)bVar14))) break;
              FUN_0ca4ef40(4,0,0x2cc32864,0x2cc32858,uVar15,lVar16);
LAB_0c572944:
              FUN_0ca2a76c(iVar4,iVar5,iVar3);
              iVar8 = *(int *)(uVar7 + 0x10);
              iVar12 = iVar12 + 1;
              iVar6 = extraout_r1;
              if (iVar8 <= iVar12) goto LAB_0c572958;
            }
            if (iVar6 < (int)(uint)(uVar9 < 0x2a300)) {
              uVar15 = 0x2a300;
            }
            iVar13 = (int)((ulonglong)uVar15 >> 0x20) - (uint)((uint)uVar15 < 0x2a300);
            bVar14 = (uint)lVar16 < (uint)uVar15 - 0x2a300;
            iVar6 = (iVar8 - iVar13) - (uint)bVar14;
            if (iVar6 < 0 == (SBORROW4(iVar8,iVar13) != SBORROW4(iVar8 - iVar13,(uint)bVar14)))
            goto LAB_0c572944;
            iVar11 = iVar11 + 1;
            iVar8 = *(int *)(uVar7 + 0x10);
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar8);
LAB_0c572958:
          iVar8 = iVar8 - iVar11;
        }
        else {
          do {
            while( true ) {
              uVar15 = FUN_0ca28e80(uVar10 >> 0x10,iVar5,iVar3);
              iVar6 = (int)((ulonglong)uVar15 >> 0x20);
              if (iVar3 != (int)uVar15) goto LAB_0c5729c4;
              lVar16 = FUN_0c9150b4(*(undefined4 *)(iVar5 + 4),0,(int)*(char *)(iVar5 + 8));
              iVar8 = (int)((ulonglong)lVar16 >> 0x20);
              FUN_0ca4fa14(0);
              uVar15 = FUN_0c915068();
              iVar6 = (int)((ulonglong)uVar15 >> 0x20);
              uVar9 = (uint)uVar15;
              iVar13 = (int)((ulonglong)(lVar16 + 0x72b280) >> 0x20);
              bVar14 = (uint)(lVar16 + 0x72b280) < uVar9;
              if ((int)((iVar13 - iVar6) - (uint)bVar14) < 0 ==
                  (SBORROW4(iVar13,iVar6) != SBORROW4(iVar13 - iVar6,(uint)bVar14))) break;
              FUN_0ca4ef40(4,0,0x2cc32864,0x2cc32858,uVar15,lVar16);
LAB_0c5729a2:
              FUN_0ca2a76c(iVar4,iVar5,iVar3);
              iVar12 = iVar12 + 1;
              iVar8 = *(int *)(uVar7 + 0x10);
              iVar6 = extraout_r1_00;
              if (iVar8 <= iVar12) goto LAB_0c5729ba;
            }
            if ((int)uVar10 < 3) {
              if (0 < (int)uVar10) {
                if (iVar6 < (int)(uint)(uVar9 < 0x2a300)) {
                  uVar15 = 0x2a300;
                }
                uVar9 = 0xfffd5d00;
                goto LAB_0c57284a;
              }
              goto LAB_0c5729a2;
            }
            if (uVar10 != 3) goto LAB_0c5729a2;
            if (iVar6 < (int)(uint)(uVar9 < 0x263b80)) {
              uVar15 = 0x263b80;
            }
            uVar9 = 0xffd9c480;
LAB_0c57284a:
            iVar13 = (int)((ulonglong)uVar15 >> 0x20) - (uint)!CARRY4((uint)uVar15,uVar9);
            bVar14 = (uint)lVar16 < (uint)uVar15 + uVar9;
            iVar6 = (iVar8 - iVar13) - (uint)bVar14;
            if (iVar6 < 0 == (SBORROW4(iVar8,iVar13) != SBORROW4(iVar8 - iVar13,(uint)bVar14)))
            goto LAB_0c5729a2;
            iVar11 = iVar11 + 1;
            iVar12 = iVar12 + 1;
            iVar8 = *(int *)(uVar7 + 0x10);
          } while (iVar12 < iVar8);
LAB_0c5729ba:
          iVar8 = iVar8 - iVar11;
        }
      }
      goto LAB_0c57295c;
    }
    FUN_0ca4ef40(3,0,0x2cc328c4,0x2cc32858,iVar3);
    FUN_0ca2661c(iVar4);
  }
  return -1;
LAB_0c5729c4:
  iVar8 = *(int *)(uVar7 + 0x10) - iVar11;
LAB_0c57295c:
  *(int *)(uVar7 + 0x10) = iVar8;
  FUN_0ca27eb8(iVar4,iVar6,0,0,0);
  FUN_0ca2a76c(iVar4,uVar7,0x18);
  FUN_0ca2661c(iVar4);
  FUN_0ca57f88(iVar5);
  return iVar11;
}


