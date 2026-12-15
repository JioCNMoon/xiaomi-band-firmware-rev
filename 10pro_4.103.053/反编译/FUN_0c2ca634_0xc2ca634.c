// FUN_0c2ca634 @ 0xc2ca634  (thumb)

undefined4 FUN_0c2ca634(int param_1,uint param_2,byte *param_3,byte *param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  char acStack_7c [20];
  undefined8 uStack_68;
  
  iVar8 = *(int *)(param_5 + 0x2c0);
  iVar2 = FUN_0ca47eb0(2);
  if (*(char *)(iVar8 + 0xe) == '\0') {
    acStack_7c[0] = '\0';
  }
  else {
    FUN_0c2d8f30(&uStack_90);
    if (iStack_8c != iRam2010185c || uStack_90 != uRam20101858) {
      if (iRam20101850 == 0) {
        uStack_68 = FUN_0ca4fa14();
        iRam20101850 = 1;
        lRam20101848 = uStack_68 - CONCAT44(iStack_8c,uStack_90);
      }
      else {
        uStack_68 = CONCAT44(iStack_8c +
                             lRam20101848._4_4_ + (uint)CARRY4(uStack_90,(uint)lRam20101848),
                             uStack_90 + (uint)lRam20101848);
      }
      puVar3 = (undefined4 *)FUN_0ca52f6c(&uStack_68);
      FUN_0c2b0b2c(0x20101838,0xc,0x2cbef4ac,puVar3[2],puVar3[1],*puVar3);
      uRam20101858 = uStack_90;
      iRam2010185c = iStack_8c;
    }
    FUN_0c2b0b2c(acStack_7c,0x14,0x2cbef4bc,0x20101838,uStack_88);
  }
  if ((param_1 == 0) || (*(char *)(iVar8 + 0xf) == '\0')) {
LAB_0c2ca66c:
    uStack_68 = uStack_68 & 0xffffffffffffff00;
  }
  else {
    iVar4 = FUN_0c29ec84(param_1,0x60003f,&uStack_a0);
    if ((iVar4 != 0) || (iStack_9c < 0)) goto LAB_0c2ca66c;
    iVar4 = FUN_0c29ec84(param_1,0x600040,&uStack_98);
    if ((iVar4 == 0) && (-1 < iStack_94)) {
      FUN_0c2b0b2c(&uStack_68,0x3c,0x2cbef4c8,iStack_9c,uStack_a0,iStack_9c,uStack_98,iStack_94);
    }
    else {
      FUN_0c2b0b2c(&uStack_68,0x3c,0x2cbef4d8,iStack_9c,uStack_a0,iStack_9c);
    }
  }
  iVar4 = *(int *)(iVar8 + 8);
  if (*(int *)(iVar8 + 8) == 0) {
    iVar4 = func_0x0c597140(0x2cc47d74,*(undefined4 *)(iVar8 + 4));
    if (iVar4 == 0) {
      iVar4 = FUN_0ca47eb0(1);
      *(int *)(iVar8 + 8) = iVar4;
    }
    else {
      iVar4 = func_0x0c597140(0x2cc5ff28,*(undefined4 *)(iVar8 + 4));
      if (iVar4 == 0) {
        iVar4 = FUN_0ca47eb0(2);
        *(int *)(iVar8 + 8) = iVar4;
      }
      else {
        iVar4 = FUN_0ca46f2c(*(undefined4 *)(iVar8 + 4),0x2ccd822c);
        *(undefined1 *)(iVar8 + 0xc) = 1;
        *(int *)(iVar8 + 8) = iVar4;
      }
    }
    if ((iVar4 == 0) && (iVar4 = iVar2, iVar2 == 0)) {
      FUN_0c2d1c04(iVar8,0x2cbef4e4);
      lVar1 = lRam20101848;
      goto LAB_0c2ca74a;
    }
  }
  cVar7 = *(char *)(iVar8 + 0xd);
  lVar1 = lRam20101848;
  if (cVar7 == '\x03') {
    if (param_2 == 2) {
      if (param_4 != (byte *)0x0) {
        pbVar15 = param_4 + -1;
        cVar7 = cRam20101861;
        if (pbVar15 == (byte *)0x0) {
          iVar2 = 1;
          pbVar15 = param_3;
        }
        else {
          pbVar12 = (byte *)0x0;
          pbVar14 = (byte *)0x0;
          do {
            pbVar11 = param_3 + (int)pbVar12;
            pbVar12 = pbVar12 + 1;
            if (*pbVar11 == 10) {
              if (cVar7 == '\0') {
                if (acStack_7c[0] == '\0' && (char)uStack_68 == '\0') {
                  FUN_0ca47704(0x2cbc54c8,1,2,iVar4);
                }
                else {
                  FUN_0c2b221c(iVar4,0x2cbeaa9c,acStack_7c,&uStack_68,0x2cbc54c8);
                }
              }
              FUN_0ca47704(param_3 + (int)pbVar14,(int)pbVar12 - (int)pbVar14,1,iVar4);
              cVar7 = '\0';
              cRam20101861 = '\0';
              pbVar14 = pbVar12;
            }
          } while (pbVar15 != pbVar12);
          iVar2 = (int)param_4 - (int)pbVar14;
          pbVar15 = param_3 + (int)pbVar15;
          param_3 = param_3 + (int)pbVar14;
        }
        if (cVar7 == '\0') {
          if (acStack_7c[0] == '\0' && (char)uStack_68 == '\0') {
            FUN_0ca47704(0x2cbc54c8,1,2,iVar4);
          }
          else {
            FUN_0c2b221c(iVar4,0x2cbeaa9c,acStack_7c,&uStack_68,0x2cbc54c8);
          }
        }
        FUN_0ca47704(param_3,iVar2,1,iVar4);
        param_4 = (byte *)(*pbVar15 - 10);
        if (param_4 != (byte *)0x0) {
          param_4 = (byte *)0x1;
        }
      }
    }
    else {
      if (2 < param_2) {
        if (param_2 - 3 < 4) {
          if (cRam20101860 == '\0') {
            if (*(char *)(iVar8 + 3) != '\0') {
              iVar2 = FUN_0ca47eb0(2);
              lVar1 = lRam20101848;
              if (iVar4 == iVar2) goto LAB_0c2ca74a;
              iVar2 = FUN_0ca47eb0(1);
              lVar1 = lRam20101848;
              if (iVar4 == iVar2) goto LAB_0c2ca74a;
            }
            if (cRam20101861 == '\0') {
              uVar5 = *(undefined4 *)(param_2 * 4 + 0x2cd97ca4);
              if (acStack_7c[0] == '\0' && (char)uStack_68 == '\0') {
                FUN_0ca47b3c(uVar5,iVar4);
              }
              else {
                FUN_0c2b221c(iVar4,0x2cbeaa9c,acStack_7c,&uStack_68,uVar5);
              }
            }
            FUN_0c2b221c(iVar4,0x2cbef504,param_4);
            cRam20101861 = '\0';
            cRam20101860 = '\x01';
            lVar1 = lRam20101848;
          }
        }
        else {
          cRam20101861 = '\0';
          cRam20101860 = '\0';
        }
        goto LAB_0c2ca74a;
      }
      if (cRam20101861 == '\0') {
        uVar5 = *(undefined4 *)(param_2 * 4 + 0x2cd97ca4);
        if (acStack_7c[0] == '\0' && (char)uStack_68 == '\0') {
          FUN_0ca47b3c(uVar5,iVar4);
        }
        else {
          FUN_0c2b221c(iVar4,0x2cbeaa9c,acStack_7c,&uStack_68,uVar5);
        }
      }
      FUN_0ca47704(param_3,param_4,1,iVar4);
      if ((param_4 != (byte *)0x0) &&
         (param_4 = (byte *)(param_3[(int)(param_4 + -1)] - 10), param_4 != (byte *)0x0)) {
        param_4 = (byte *)0x1;
      }
    }
    cRam20101861 = (char)param_4;
    cRam20101860 = '\0';
    lVar1 = lRam20101848;
    goto LAB_0c2ca74a;
  }
  switch(param_2) {
  case 0:
    FUN_0c2b221c(iVar4,0x2cbef518,acStack_7c,&uStack_68,param_4,param_3);
    lVar1 = lRam20101848;
    goto LAB_0c2ca74a;
  case 1:
    uVar5 = 0x2cbef464;
    break;
  case 2:
    uVar5 = 0x2cbef444;
    break;
  case 3:
    uVar5 = 0x2cbef474;
    break;
  case 4:
    uVar5 = 0x2cbef454;
    break;
  case 5:
    uVar5 = 0x2cbef484;
    break;
  case 6:
    uVar5 = 0x2cbef498;
    break;
  default:
    goto LAB_0c2ca74a;
  }
  if (cVar7 == '\x02') {
    iVar2 = 0x40;
  }
  else {
    iVar2 = 0x10;
  }
  pbVar15 = param_4;
  pbVar14 = param_4;
  FUN_0c2b221c(iVar4,0x2cbef52c,acStack_7c,&uStack_68,uVar5,param_4,param_4);
  if (param_4 != (byte *)0x0) {
    pbVar12 = (byte *)0x0;
    do {
      FUN_0c2b221c(iVar4,0x2cbef548);
      if (cVar7 == '\x01') {
        pbVar13 = pbVar12 + iVar2;
        pbVar11 = pbVar12;
        do {
          while (param_4 <= pbVar11) {
            pbVar11 = pbVar11 + 1;
            FUN_0ca47704(0x2cbd8b08,1,3,iVar4);
            if (pbVar13 == pbVar11) goto LAB_0c2ca94a;
          }
          pbVar10 = param_3 + (int)pbVar11;
          pbVar11 = pbVar11 + 1;
          FUN_0c2b221c(iVar4,0x2cbbfd4c,*pbVar10);
        } while (pbVar13 != pbVar11);
LAB_0c2ca94a:
        if (pbVar12 < param_4) {
LAB_0c2ca6f6:
          pbVar11 = param_3 + (int)(pbVar12 + -1);
          do {
            pbVar10 = pbVar11 + 1;
            uVar6 = (uint)*pbVar10;
            if (0x5e < uVar6 - 0x20) {
              uVar6 = 0x2e;
            }
            FUN_0c2b221c(iVar4,0x2cbcd460,uVar6);
            pbVar9 = pbVar11 + (2 - (int)param_3);
            pbVar13 = pbVar12 + iVar2;
          } while ((pbVar10 != param_3 + (int)(pbVar12 + iVar2 + -1)) &&
                  (pbVar11 = pbVar10, pbVar9 < param_4));
        }
      }
      else {
        if (pbVar12 < param_4) {
          if (cVar7 != '\x02') goto LAB_0c2ca6f6;
          pbVar11 = pbVar12;
          pbVar13 = param_3 + (int)pbVar12;
          do {
            pbVar10 = pbVar11 + 1;
            iVar8 = (int)pbVar13 - (int)(param_3 + (int)pbVar12);
            pbVar9 = pbVar13 + 1;
            uVar6 = (uint)*pbVar13;
            if ((pbVar10 < param_4) && (uVar6 == 0xd)) {
              if (*pbVar9 == 10) {
                pbVar13 = pbVar12 + iVar8 + 2;
                goto LAB_0c2ca736;
              }
LAB_0c2ca8ca:
              uVar6 = 0x2e;
            }
            else if (0x5e < uVar6 - 0x20) goto LAB_0c2ca8ca;
            FUN_0c2b221c(iVar4,0x2cbcd460,uVar6,iVar8,uVar5,pbVar15,pbVar14);
            if (((pbVar11 + 2 < param_4) && (*pbVar9 == 0xd)) && (pbVar13[2] == 10)) {
              pbVar13 = pbVar12 + iVar8 + 3;
              goto LAB_0c2ca736;
            }
          } while ((pbVar9 != param_3 + (int)(pbVar12 + iVar2)) &&
                  (pbVar11 = pbVar10, pbVar13 = pbVar9, pbVar10 < param_4));
        }
        pbVar13 = pbVar12 + iVar2;
      }
LAB_0c2ca736:
      pbVar12 = pbVar13;
      FUN_0ca47a88(10,iVar4);
    } while (pbVar12 < param_4);
  }
  FUN_0ca47870(iVar4);
  lVar1 = lRam20101848;
LAB_0c2ca74a:
  lRam20101848._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  lRam20101848._0_4_ = (uint)lVar1;
  return 0;
}


