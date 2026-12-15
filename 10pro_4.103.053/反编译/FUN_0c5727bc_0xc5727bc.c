// FUN_0c5727bc @ 0xc5727bc  (thumb)

int FUN_0c5727bc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  
  uVar1 = uRam2ce08064;
  if (param_3 - 1U < 7) {
    iVar7 = *(int *)((param_3 - 1U) * 4 + 0x2cdbc978);
  }
  else {
    iVar7 = 0;
  }
  iVar2 = FUN_0ca284b8(uRam2ce08064,0x407,0x1b6);
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3289c,0x2cc32858,uVar1);
    FUN_0ca4ef40(3,0,0x2cc328b0,0x2cc32858);
  }
  else {
    FUN_0ca2a76c(iVar2,param_4,0x18);
    uVar12 = FUN_0ca57fd4(iVar7);
    iVar4 = (int)((ulonglong)uVar12 >> 0x20);
    iVar3 = (int)uVar12;
    if (iVar3 != 0) {
      iVar5 = *(int *)(param_4 + 0x10);
      if (iVar5 < 1) {
        iVar8 = 0;
      }
      else {
        iVar9 = 0;
        iVar8 = 0;
        if (param_3 - 4U < 3) {
          do {
            while( true ) {
              uVar12 = FUN_0ca28e80(param_2,iVar3,iVar7);
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              if ((int)uVar12 != iVar7) goto LAB_0c5729c4;
              lVar13 = FUN_0c9150b4(*(undefined4 *)(iVar3 + 4),0,(int)*(char *)(iVar3 + 8));
              iVar5 = (int)((ulonglong)lVar13 >> 0x20);
              FUN_0ca4fa14(0);
              uVar12 = FUN_0c915068();
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              uVar6 = (uint)uVar12;
              iVar10 = (int)((ulonglong)(lVar13 + 0x72b280) >> 0x20);
              bVar11 = (uint)(lVar13 + 0x72b280) < uVar6;
              if ((int)((iVar10 - iVar4) - (uint)bVar11) < 0 ==
                  (SBORROW4(iVar10,iVar4) != SBORROW4(iVar10 - iVar4,(uint)bVar11))) break;
              FUN_0ca4ef40(4,0,0x2cc32864,0x2cc32858,uVar12,lVar13);
LAB_0c572944:
              FUN_0ca2a76c(iVar2,iVar3,iVar7);
              iVar5 = *(int *)(param_4 + 0x10);
              iVar9 = iVar9 + 1;
              iVar4 = extraout_r1;
              if (iVar5 <= iVar9) goto LAB_0c572958;
            }
            if (iVar4 < (int)(uint)(uVar6 < 0x2a300)) {
              uVar12 = 0x2a300;
            }
            iVar10 = (int)((ulonglong)uVar12 >> 0x20) - (uint)((uint)uVar12 < 0x2a300);
            bVar11 = (uint)lVar13 < (uint)uVar12 - 0x2a300;
            iVar4 = (iVar5 - iVar10) - (uint)bVar11;
            if (iVar4 < 0 == (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)bVar11)))
            goto LAB_0c572944;
            iVar8 = iVar8 + 1;
            iVar5 = *(int *)(param_4 + 0x10);
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar5);
LAB_0c572958:
          iVar5 = iVar5 - iVar8;
        }
        else {
          do {
            while( true ) {
              uVar12 = FUN_0ca28e80(param_2,iVar3,iVar7);
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              if (iVar7 != (int)uVar12) goto LAB_0c5729c4;
              lVar13 = FUN_0c9150b4(*(undefined4 *)(iVar3 + 4),0,(int)*(char *)(iVar3 + 8));
              iVar5 = (int)((ulonglong)lVar13 >> 0x20);
              FUN_0ca4fa14(0);
              uVar12 = FUN_0c915068();
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              uVar6 = (uint)uVar12;
              iVar10 = (int)((ulonglong)(lVar13 + 0x72b280) >> 0x20);
              bVar11 = (uint)(lVar13 + 0x72b280) < uVar6;
              if ((int)((iVar10 - iVar4) - (uint)bVar11) < 0 ==
                  (SBORROW4(iVar10,iVar4) != SBORROW4(iVar10 - iVar4,(uint)bVar11))) break;
              FUN_0ca4ef40(4,0,0x2cc32864,0x2cc32858,uVar12,lVar13);
LAB_0c5729a2:
              FUN_0ca2a76c(iVar2,iVar3,iVar7);
              iVar9 = iVar9 + 1;
              iVar5 = *(int *)(param_4 + 0x10);
              iVar4 = extraout_r1_00;
              if (iVar5 <= iVar9) goto LAB_0c5729ba;
            }
            if (param_3 < 3) {
              if (0 < param_3) {
                if (iVar4 < (int)(uint)(uVar6 < 0x2a300)) {
                  uVar12 = 0x2a300;
                }
                uVar6 = 0xfffd5d00;
                goto LAB_0c57284a;
              }
              goto LAB_0c5729a2;
            }
            if (param_3 != 3) goto LAB_0c5729a2;
            if (iVar4 < (int)(uint)(uVar6 < 0x263b80)) {
              uVar12 = 0x263b80;
            }
            uVar6 = 0xffd9c480;
LAB_0c57284a:
            iVar10 = (int)((ulonglong)uVar12 >> 0x20) - (uint)!CARRY4((uint)uVar12,uVar6);
            bVar11 = (uint)lVar13 < (uint)uVar12 + uVar6;
            iVar4 = (iVar5 - iVar10) - (uint)bVar11;
            if (iVar4 < 0 == (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)bVar11)))
            goto LAB_0c5729a2;
            iVar8 = iVar8 + 1;
            iVar9 = iVar9 + 1;
            iVar5 = *(int *)(param_4 + 0x10);
          } while (iVar9 < iVar5);
LAB_0c5729ba:
          iVar5 = iVar5 - iVar8;
        }
      }
      goto LAB_0c57295c;
    }
    FUN_0ca4ef40(3,0,0x2cc328c4,0x2cc32858,iVar7);
    FUN_0ca2661c(iVar2);
  }
  return -1;
LAB_0c5729c4:
  iVar5 = *(int *)(param_4 + 0x10) - iVar8;
LAB_0c57295c:
  *(int *)(param_4 + 0x10) = iVar5;
  FUN_0ca27eb8(iVar2,iVar4,0,0,0);
  FUN_0ca2a76c(iVar2,param_4,0x18);
  FUN_0ca2661c(iVar2);
  FUN_0ca57f88(iVar3);
  return iVar8;
}


