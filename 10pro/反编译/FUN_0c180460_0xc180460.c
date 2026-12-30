// FUN_0c180460 @ 0xc180460  (thumb)

int FUN_0c180460(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == (undefined4 *)0x0) || (param_1[2] == 0)) {
    return -0x16;
  }
  if (param_1[3] == 0) {
    iVar3 = async_complete_screen_state_change(1,0x405);
  }
  else {
    iVar3 = async_complete_screen_state_change(1,param_1[3] + 5);
  }
  param_1[0x4b] = iVar3;
  if (iVar3 == 0) {
    return -0xc;
  }
  param_1[7] = iVar3 + 3;
  all_proxy(*param_1,&uStack_48);
  uStack_68 = uStack_48;
  uStack_64 = uStack_44;
  uStack_60 = uStack_40;
  uStack_5c = uStack_3c;
  uStack_58 = uStack_38;
  uStack_54 = uStack_34;
  uStack_50 = uStack_30;
  uStack_4c = uStack_2c;
  lv_obj_move_foreground(&uStack_48);
  uVar8 = uStack_34;
  iVar3 = 0;
  uStack_34._3_1_ = SUB41(uVar8,3);
  uStack_34._0_3_ = CONCAT12(0xff,CONCAT11(*(undefined1 *)(param_1 + 5),(undefined1)uStack_34));
  ALL_PROXY(*param_1,0,&uStack_48);
  uVar10 = 0;
  pcVar11 = (char *)0x0;
  *(undefined1 *)param_1[0x4b] = 0x43;
LAB_0c1804e2:
  do {
    uVar8 = param_1[0x4b];
    do {
      iVar4 = FUN_0c112640(param_1[1],uVar8,1);
      if (iVar4 < 0) {
        FUN_0c1245bc();
        break;
      }
    } while (iVar4 == 0);
    uVar8 = param_1[0x4b];
    do {
      iVar4 = FUN_0c11129c(*param_1,uVar8);
      if (iVar4 < 0) {
        piVar5 = (int *)FUN_0c1245bc();
        iVar4 = *piVar5;
        if (0 < iVar4) goto code_r0x0c18051c;
        break;
      }
    } while (iVar4 == 0);
    puVar13 = (undefined1 *)param_1[0x4b];
    switch(*puVar13) {
    case 1:
      uVar12 = 0x84;
      param_1[8] = 0x80;
      goto code_r0x0c180610;
    case 2:
      uVar12 = 0x404;
      param_1[8] = 0x400;
code_r0x0c180610:
      uVar9 = 0;
      do {
        iVar4 = FUN_0c11129c(*param_1,puVar13 + uVar9 + 1);
        uVar9 = uVar9 + iVar4;
        if (iVar4 < 0) {
          piVar5 = (int *)FUN_0c1245bc();
          iVar4 = *piVar5;
          if (0 < iVar4) goto code_r0x0c18051c;
          break;
        }
      } while (uVar9 < uVar12);
      puVar13 = (undefined1 *)param_1[0x4b];
code_r0x0c18063c:
      if ((uint)(byte)puVar13[1] + (uint)(byte)puVar13[2] != 0xff) {
        iVar4 = -0x54;
        goto LAB_0c18052a;
      }
      bVar2 = *(byte *)(param_1[7] + param_1[8]);
      bVar1 = *(byte *)(param_1[7] + param_1[8] + 1);
      uVar12 = FUN_0c127080();
      if (((uint)bVar1 + (uint)bVar2 * 0x100 & 0xffff) != uVar12) goto LAB_0c180600;
      puVar13 = (undefined1 *)param_1[0x4b];
      if ((uVar10 & 0xff) - 1 == (uint)(byte)puVar13[1]) {
        *puVar13 = 6;
      }
      else if ((uVar10 & 0xff) == (uint)(byte)puVar13[1]) {
        if (uVar10 == 0) {
          pcVar11 = (char *)param_1[7];
          if (*pcVar11 == '\0') {
            *puVar13 = 6;
            uVar8 = param_1[0x4b];
            goto code_r0x0c18077e;
          }
          param_1[9] = 0;
          FUN_0c130ab8(param_1 + 10,pcVar11,0x100);
          iVar4 = func_0x0c4c85b0(pcVar11);
          pcVar11 = pcVar11 + iVar4 + 1;
          uVar8 = FUN_0c12bcd8(pcVar11);
          param_1[0x4a] = uVar8;
          iVar4 = (*(code *)param_1[2])(param_1);
          pcVar7 = (char *)param_1[0x4b];
          if (iVar4 < 0) goto LAB_0c1805ac;
          *pcVar7 = '\x06';
          uVar8 = param_1[0x4b];
          do {
            iVar4 = FUN_0c112640(param_1[1],uVar8,1);
            if (iVar4 < 0) {
              FUN_0c1245bc();
              break;
            }
          } while (iVar4 == 0);
          uVar10 = 1;
          *(undefined1 *)param_1[0x4b] = 0x43;
        }
        else {
          param_1[9] = 1;
          iVar4 = (*(code *)param_1[2])(param_1);
          pcVar7 = (char *)param_1[0x4b];
          if (iVar4 < 0) goto LAB_0c1805ac;
          iVar3 = 0;
          *pcVar7 = '\x06';
          uVar10 = uVar10 + 1;
        }
      }
      else {
        *puVar13 = 0x43;
      }
      break;
    case 3:
      uVar12 = param_1[3] + 4;
      param_1[8] = param_1[3];
      if (uVar12 != 0) goto code_r0x0c180610;
      goto code_r0x0c18063c;
    case 4:
      goto code_r0x0c1806f6;
    case 0x18:
      do {
        iVar4 = FUN_0c11129c(*param_1,puVar13);
        if (iVar4 < 0) {
          piVar5 = (int *)FUN_0c1245bc();
          iVar4 = *piVar5;
          if (0 < iVar4) goto code_r0x0c18051c;
          break;
        }
      } while (iVar4 == 0);
      pcVar7 = (char *)param_1[0x4b];
      if (*pcVar7 == '\x18') {
        iVar4 = -0x7d;
        goto LAB_0c1805ac;
      }
    default:
LAB_0c180600:
      iVar4 = -0x4a;
      goto LAB_0c18052a;
    }
  } while( true );
  while (iVar3 == 0) {
code_r0x0c18077e:
    iVar3 = FUN_0c112640(param_1[1],uVar8,1);
    if (iVar3 < 0) {
      FUN_0c1245bc();
      break;
    }
  }
  iVar4 = 0;
  goto LAB_0c1805e4;
code_r0x0c18051c:
  if (iVar4 != 0x7d) {
    if (iVar4 == 0xb) {
      puVar13 = (undefined1 *)param_1[0x4b];
code_r0x0c1806f6:
      *puVar13 = 6;
      uVar8 = param_1[0x4b];
      do {
        iVar4 = FUN_0c112640(param_1[1],uVar8,1);
        if (iVar4 < 0) {
          FUN_0c1245bc();
          break;
        }
      } while (iVar4 == 0);
      uVar10 = 0;
      *(undefined1 *)param_1[0x4b] = 0x43;
    }
    else {
      iVar4 = -iVar4;
LAB_0c18052a:
      door_blue(*param_1,2);
      iVar3 = iVar3 + 1;
      if ((int)param_1[6] < iVar3) {
        pcVar7 = (char *)param_1[0x4b];
        goto LAB_0c1805ac;
      }
      if (pcVar11 == (char *)0x0) {
        uVar6 = 0x43;
      }
      else {
        uVar6 = 0x15;
      }
      *(undefined1 *)param_1[0x4b] = uVar6;
    }
    goto LAB_0c1804e2;
  }
  iVar4 = -0x7d;
  pcVar7 = (char *)param_1[0x4b];
LAB_0c1805ac:
  *pcVar7 = '\x18';
  uVar8 = param_1[0x4b];
  do {
    iVar3 = FUN_0c112640(param_1[1],uVar8,1);
    if (iVar3 < 0) {
      FUN_0c1245bc();
      break;
    }
  } while (iVar3 == 0);
  uVar8 = param_1[0x4b];
  do {
    iVar3 = FUN_0c112640(param_1[1],uVar8,1);
    if (iVar3 < 0) {
      FUN_0c1245bc();
      break;
    }
  } while (iVar3 == 0);
LAB_0c1805e4:
  ALL_PROXY(*param_1,0,&uStack_68);
  aod_alarm_cb(param_1[0x4b]);
  return iVar4;
}


