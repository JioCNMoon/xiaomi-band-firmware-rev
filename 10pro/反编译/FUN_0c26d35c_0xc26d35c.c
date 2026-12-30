// FUN_0c26d35c @ 0xc26d35c  (thumb)

undefined4 FUN_0c26d35c(int param_1,uint param_2,byte *param_3,byte *param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  char acStack_7c [20];
  undefined8 uStack_68;
  
  iVar7 = iRam20103a50;
  iVar11 = *(int *)(param_5 + 0x2c0);
  if (*(char *)(iVar11 + 0xe) == '\0') {
    acStack_7c[0] = '\0';
  }
  else {
    FUN_0c27bb54(&uStack_90);
    if (iStack_8c != iRam20103694 || uStack_90 != uRam20103690) {
      if (iRam20103688 == 0) {
        uStack_68 = FUN_0c131664();
        iRam20103688 = 1;
        lRam20103680 = uStack_68 - CONCAT44(iStack_8c,uStack_90);
      }
      else {
        uStack_68 = CONCAT44(iStack_8c +
                             lRam20103680._4_4_ + (uint)CARRY4(uStack_90,(uint)lRam20103680),
                             uStack_90 + (uint)lRam20103680);
      }
      puVar3 = (undefined4 *)FUN_0c134990(&uStack_68);
      wakeup_next_send(0x20103674,0xc,0x2cb2a444,puVar3[2],puVar3[1],*puVar3);
      uRam20103690 = uStack_90;
      iRam20103694 = iStack_8c;
    }
    wakeup_next_send(acStack_7c,0x14,0x2cb47db0,0x20103674,uStack_88);
  }
  if ((param_1 == 0) || (*(char *)(iVar11 + 0xf) == '\0')) {
LAB_0c26d39a:
    uStack_68 = uStack_68 & 0xffffffffffffff00;
  }
  else {
    iVar2 = FUN_0c241658(param_1,0x60003f,&uStack_a0);
    if ((iVar2 != 0) || (iStack_9c < 0)) goto LAB_0c26d39a;
    iVar2 = FUN_0c241658(param_1,0x600040,&uStack_98);
    if ((iVar2 == 0) && (-1 < iStack_94)) {
      wakeup_next_send(&uStack_68,0x3c,0x2cb47dbc,iStack_94,CONCAT44(iStack_9c,uStack_a0),uStack_98,
                       iStack_94);
    }
    else {
      wakeup_next_send(&uStack_68,0x3c,0x2cb47dcc);
    }
  }
  iVar5 = iRam20103a50;
  iVar2 = *(int *)(iVar11 + 8);
  if (*(int *)(iVar11 + 8) == 0) {
    pcVar4 = *(char **)(iVar11 + 4);
    if ((*pcVar4 == '-') && (pcVar4[1] == '\0')) {
      iVar5 = FUN_0c12bc8c(1);
      *(int *)(iVar11 + 8) = iVar5;
    }
    else if ((*pcVar4 == '%') && (pcVar4[1] == '\0')) {
      *(int *)(iVar11 + 8) = iRam20103a50;
    }
    else {
      iVar5 = aKz(pcVar4,0x2ccba568);
      *(undefined1 *)(iVar11 + 0xc) = 1;
      *(int *)(iVar11 + 8) = iVar5;
    }
    iVar2 = iVar5;
    if (iVar5 != 0) goto LAB_0c26d3ac;
    if (iVar7 == 0) {
      FUN_0c2747fc(iVar11,0x2cb47dd8);
      lVar1 = lRam20103680;
      goto LAB_0c26d478;
    }
    cVar10 = *(char *)(iVar11 + 0xd);
    iVar2 = iVar7;
  }
  else {
LAB_0c26d3ac:
    cVar10 = *(char *)(iVar11 + 0xd);
  }
  lVar1 = lRam20103680;
  if (cVar10 == '\x03') {
    if (param_2 == 2) {
      if (param_4 != (byte *)0x0) {
        pbVar16 = param_4 + -1;
        cVar10 = cRam20103699;
        if (pbVar16 == (byte *)0x0) {
          iVar7 = 1;
          pbVar16 = param_3;
        }
        else {
          pbVar13 = (byte *)0x0;
          pbVar14 = (byte *)0x0;
          do {
            pbVar6 = param_3 + (int)pbVar13;
            pbVar13 = pbVar13 + 1;
            if (*pbVar6 == 10) {
              if (cVar10 == '\0') {
                if (acStack_7c[0] == '\0' && (char)uStack_68 == '\0') {
                  FUN_0c12b54c(0x2cb2e448,1,2,iVar2);
                }
                else {
                  FUN_0c254ea8(iVar2,0x2cb43480,acStack_7c,&uStack_68,0x2cb2e448);
                }
              }
              FUN_0c12b54c(param_3 + (int)pbVar14,(int)pbVar13 - (int)pbVar14,1,iVar2);
              cVar10 = '\0';
              cRam20103699 = '\0';
              pbVar14 = pbVar13;
            }
          } while (pbVar16 != pbVar13);
          iVar7 = (int)param_4 - (int)pbVar14;
          pbVar16 = param_3 + (int)pbVar16;
          param_3 = param_3 + (int)pbVar14;
        }
        if (cVar10 == '\0') {
          if (acStack_7c[0] == '\0' && (char)uStack_68 == '\0') {
            FUN_0c12b54c(0x2cb2e448,1,2,iVar2);
          }
          else {
            FUN_0c254ea8(iVar2,0x2cb43480,acStack_7c,&uStack_68,0x2cb2e448);
          }
        }
        FUN_0c12b54c(param_3,iVar7,1,iVar2);
        param_4 = (byte *)(*pbVar16 - 10);
        if (param_4 != (byte *)0x0) {
          param_4 = (byte *)0x1;
        }
      }
    }
    else {
      if (2 < param_2) {
        if (param_2 - 3 < 4) {
          if (cRam20103698 == '\0') {
            if (*(char *)(iVar11 + 3) != '\0') {
              if (iRam20103a50 == iVar2) goto LAB_0c26d478;
              iVar7 = FUN_0c12bc8c(1);
              lVar1 = lRam20103680;
              if (iVar2 == iVar7) goto LAB_0c26d478;
            }
            if (cRam20103699 == '\0') {
              uVar8 = *(undefined4 *)(param_2 * 4 + 0x2ccf6cc0);
              if (acStack_7c[0] == '\0' && (char)uStack_68 == '\0') {
                FUN_0c12b954(uVar8,iVar2);
              }
              else {
                FUN_0c254ea8(iVar2,0x2cb43480,acStack_7c,&uStack_68,uVar8);
              }
            }
            FUN_0c254ea8(iVar2,0x2cb47df8,param_4);
            cRam20103699 = '\0';
            cRam20103698 = '\x01';
            lVar1 = lRam20103680;
          }
        }
        else {
          cRam20103699 = '\0';
          cRam20103698 = '\0';
        }
        goto LAB_0c26d478;
      }
      if (cRam20103699 == '\0') {
        uVar8 = *(undefined4 *)(param_2 * 4 + 0x2ccf6cc0);
        if (acStack_7c[0] == '\0' && (char)uStack_68 == '\0') {
          FUN_0c12b954(uVar8,iVar2);
        }
        else {
          FUN_0c254ea8(iVar2,0x2cb43480,acStack_7c,&uStack_68,uVar8);
        }
      }
      FUN_0c12b54c(param_3,param_4,1,iVar2);
      if ((param_4 != (byte *)0x0) &&
         (param_4 = (byte *)(param_3[(int)(param_4 + -1)] - 10), param_4 != (byte *)0x0)) {
        param_4 = (byte *)0x1;
      }
    }
    cRam20103699 = (char)param_4;
    cRam20103698 = '\0';
    lVar1 = lRam20103680;
    goto LAB_0c26d478;
  }
  switch(param_2) {
  case 0:
    FUN_0c254ea8(iVar2,0x2cb47e0c,acStack_7c,&uStack_68,param_4,param_3);
    lVar1 = lRam20103680;
    goto LAB_0c26d478;
  case 1:
    uVar8 = 0x2cb47d68;
    break;
  case 2:
    uVar8 = 0x2cb47d48;
    break;
  case 3:
    uVar8 = 0x2cb47d78;
    break;
  case 4:
    uVar8 = 0x2cb47d58;
    break;
  case 5:
    uVar8 = 0x2cb47d88;
    break;
  case 6:
    uVar8 = 0x2cb47d9c;
    break;
  default:
    goto LAB_0c26d478;
  }
  if (cVar10 == '\x02') {
    iVar7 = 0x40;
  }
  else {
    iVar7 = 0x10;
  }
  FUN_0c254ea8(iVar2,0x2cb47e20,acStack_7c,&uStack_68,uVar8,param_4,param_4);
  if (param_4 != (byte *)0x0) {
    pbVar16 = (byte *)0x0;
    do {
      FUN_0c254ea8(iVar2,0x2cb47e3c);
      if (cVar10 == '\x01') {
        pbVar13 = pbVar16 + iVar7;
        pbVar14 = pbVar16;
        do {
          while (pbVar14 < param_4) {
            pbVar6 = param_3 + (int)pbVar14;
            pbVar14 = pbVar14 + 1;
            FUN_0c254ea8(iVar2,0x2cb24b50,*pbVar6);
            if (pbVar13 == pbVar14) goto LAB_0c26d768;
          }
          pbVar14 = pbVar14 + 1;
          FUN_0c12b54c(0x2cb5104c,1,3,iVar2);
        } while (pbVar13 != pbVar14);
LAB_0c26d768:
        if (pbVar16 < param_4) {
LAB_0c26d424:
          pbVar14 = param_3 + (int)(pbVar16 + -1);
          do {
            pbVar6 = pbVar14 + 1;
            uVar9 = (uint)*pbVar6;
            if (0x5e < uVar9 - 0x20) {
              uVar9 = 0x2e;
            }
            FUN_0c254ea8(iVar2,0x2cb2e5bc,uVar9);
            pbVar12 = pbVar14 + (2 - (int)param_3);
            pbVar13 = pbVar16 + iVar7;
          } while ((pbVar6 != param_3 + (int)(pbVar16 + iVar7 + -1)) &&
                  (pbVar14 = pbVar6, pbVar12 < param_4));
        }
      }
      else {
        if (pbVar16 < param_4) {
          if (cVar10 != '\x02') goto LAB_0c26d424;
          pbVar6 = param_3 + (int)pbVar16;
          pbVar14 = pbVar16;
          pbVar13 = pbVar6;
          do {
            pbVar12 = pbVar14 + 1;
            pbVar15 = pbVar13 + 1;
            uVar9 = (uint)*pbVar13;
            if ((pbVar12 < param_4) && (uVar9 == 0xd)) {
              if (*pbVar15 == 10) {
                pbVar13 = pbVar13 + (int)(pbVar16 + (2 - (int)pbVar6));
                goto LAB_0c26d464;
              }
LAB_0c26d68c:
              uVar9 = 0x2e;
            }
            else if (0x5e < uVar9 - 0x20) goto LAB_0c26d68c;
            FUN_0c254ea8(iVar2,0x2cb2e5bc,uVar9);
            if (((pbVar14 + 2 < param_4) && (*pbVar15 == 0xd)) && (pbVar13[2] == 10)) {
              pbVar13 = pbVar13 + (int)(pbVar16 + (3 - (int)pbVar6));
              goto LAB_0c26d464;
            }
          } while ((pbVar15 != param_3 + (int)(pbVar16 + iVar7)) &&
                  (pbVar14 = pbVar12, pbVar13 = pbVar15, pbVar12 < param_4));
        }
        pbVar13 = pbVar16 + iVar7;
      }
LAB_0c26d464:
      pbVar16 = pbVar13;
      FUN_0c12b8a4(10,iVar2);
    } while (pbVar16 < param_4);
  }
  FUN_0c12b678(iVar2);
  lVar1 = lRam20103680;
LAB_0c26d478:
  lRam20103680._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  lRam20103680._0_4_ = (uint)lVar1;
  return 0;
}


