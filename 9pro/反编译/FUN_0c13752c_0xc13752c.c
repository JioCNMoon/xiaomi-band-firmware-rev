//  @ 0xc13752c  (thumb)

undefined4 FUN_0c13752c(int *param_1,int param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  char *pcStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_3 == (byte *)0x0) {
    piVar9 = param_1;
    switch(param_2) {
    case 1:
      break;
    case 2:
      piVar9 = param_1 + 1;
      break;
    case 3:
      piVar9 = param_1 + 2;
      break;
    case 4:
      piVar9 = param_1 + 3;
      break;
    case 5:
      piVar9 = param_1 + 4;
      break;
    case 6:
      piVar9 = param_1 + 6;
      param_1[10] = 0;
      break;
    case 7:
      piVar9 = param_1 + 7;
      break;
    case 8:
      piVar9 = param_1 + 8;
      break;
    case 9:
      piVar9 = param_1 + 9;
      break;
    default:
      FUN_0c12dab8();
      func_0x0c4349c0(param_1,0,0x2c);
      return 0;
    }
    if (*piVar9 == 0) {
      return 0;
    }
    (*pcRam200a19cc)();
    *piVar9 = 0;
    return 0;
  }
  uVar12 = (param_4 << 0x18) >> 0x1f;
  switch(param_2) {
  case 1:
    uVar12 = func_0x0c434888(param_3);
    if (0x28 < uVar12) {
      return 0x1b;
    }
    if (((param_4 & 8) == 0) && (iVar2 = alarm_page_msgbox_set_content(param_3), iVar2 == 0)) {
      return 5;
    }
    uVar8 = 0;
    uVar12 = 0;
    piVar9 = param_1;
    goto code_r0x0c1375dc;
  case 2:
    piVar9 = param_1 + 1;
    break;
  case 3:
    piVar9 = param_1 + 2;
    break;
  case 4:
    piVar9 = param_1 + 3;
    break;
  case 5:
    iVar2 = func_0x0c0667be(param_3,0x2c5dd9eb);
    iVar10 = func_0x0c434888(param_3);
    if (iVar10 != iVar2) {
      return 0x15;
    }
    (*pcRam200a19cc)(param_1[5]);
    piVar9 = param_1 + 4;
    param_1[5] = 0;
    break;
  case 6:
    iVar10 = func_0x0c065a9c(param_3,&pcStack_38,10);
    if ((0xfffe < iVar10 - 1U) || (*pcStack_38 != '\0')) {
      return 4;
    }
    piVar9 = param_1 + 6;
    iVar2 = 0;
    uVar8 = 0;
    uVar12 = 0;
    goto LAB_0c1375de;
  case 7:
    uVar8 = 0;
    iVar2 = 1;
    iVar10 = 0;
    piVar9 = param_1 + 7;
    goto LAB_0c1375de;
  case 8:
    piVar9 = param_1 + 8;
    uVar8 = uVar12;
    goto code_r0x0c1375dc;
  case 9:
    piVar9 = param_1 + 9;
    break;
  default:
    iVar2 = func_0x0c451eac(param_3,0);
    if ((iVar2 != 0) || (iVar2 = oxygen_btn(param_1,0,&pcStack_3c,param_4), iVar2 != 0)) {
      uVar3 = FUN_0c136680(param_3,param_1,param_4);
      return uVar3;
    }
    iVar2 = func_0x0c06683a(pcStack_3c,0x2c6580a2);
    pcVar5 = pcStack_3c;
    if (iVar2 != 0) {
      pcVar5 = (char *)(iVar2 + 2);
    }
    if (*param_3 == 0x2f) {
      if (param_3[1] == 0x2f) {
        puVar11 = (undefined1 *)0x1;
        *pcVar5 = '\0';
        param_3 = param_3 + 2;
      }
      else {
        puVar4 = (undefined1 *)func_0x0c0667a4(pcVar5);
        if (puVar4 == (undefined1 *)0x0) {
          puVar11 = (undefined1 *)func_0x0c0667a4(pcVar5,0x3f);
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = 0;
            goto LAB_0c137770;
          }
        }
        else {
          puVar11 = (undefined1 *)func_0x0c0667a4(pcVar5,0x3f);
          if ((puVar11 != (undefined1 *)0x0) && (puVar11 <= puVar4)) {
            puVar4 = puVar11;
          }
          puVar11 = (undefined1 *)0x0;
          *puVar4 = 0;
        }
      }
    }
    else {
      puVar4 = (undefined1 *)func_0x0c0667a4(pcVar5,0x3f);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
      }
      if ((*param_3 != 0x3f) &&
         (puVar4 = (undefined1 *)func_0x0c066682(pcVar5,0x2f), puVar4 != (undefined1 *)0x0)) {
        *puVar4 = 0;
      }
      pcVar5 = (char *)func_0x0c0667a4(pcVar5,0x2f);
      if (pcVar5 != (char *)0x0) {
        pcVar5 = pcVar5 + 1;
      }
      if (*param_3 == 0x2e) {
        iVar2 = 0;
        if (param_3[1] == 0x2f) {
          param_3 = param_3 + 2;
        }
        for (; ((*param_3 == 0x2e && (param_3[1] == 0x2e)) && (param_3[2] == 0x2f));
            param_3 = param_3 + 3) {
          iVar2 = iVar2 + 1;
        }
      }
      else {
        iVar2 = 0;
      }
      if (pcVar5 != (char *)0x0) {
        while (bVar13 = iVar2 != 0, iVar2 = iVar2 + -1, bVar13) {
          puVar4 = (undefined1 *)func_0x0c066682(pcVar5,0x2f);
          if (puVar4 == (undefined1 *)0x0) {
            *pcVar5 = '\0';
            puVar11 = (undefined1 *)0x0;
            goto LAB_0c137774;
          }
          *puVar4 = 0;
        }
      }
LAB_0c137770:
      puVar11 = (undefined1 *)0x0;
    }
LAB_0c137774:
    pcStack_38 = (char *)0x0;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 8000000;
    iVar2 = func_0x0c13c7b0(&pcStack_38,pcStack_3c);
    if ((iVar2 == 0) &&
       ((((*param_3 == 0x2f || ((pcVar5 != (char *)0x0 && (*pcVar5 == '\0')))) || (*param_3 == 0x3f)
         ) || (iVar2 = func_0x0c13bfb4(&pcStack_38,0x2c65f041,1), iVar2 == 0)))) {
      list_update_item_content(&pcStack_38,param_3,(uint)puVar11 ^ 1);
      pcVar5 = pcStack_38;
    }
    else {
      pcVar5 = (char *)0x0;
    }
    (*pcRam200a19cc)(pcStack_3c);
    if (pcVar5 != (char *)0x0) {
      uVar3 = FUN_0c136680(pcVar5,param_1,param_4);
      (*pcRam200a19cc)(pcVar5);
      return uVar3;
    }
    goto LAB_0c137886;
  }
  uVar8 = 0;
code_r0x0c1375dc:
  iVar2 = 0;
  iVar10 = iVar2;
LAB_0c1375de:
  uVar1 = func_0x0c434888(param_3);
  if (uVar1 < 0x7a1201) {
    if (uVar12 == 0) {
      pcVar7 = (char *)(*pcRam200a1a04)(param_3);
      pcVar5 = pcVar7;
      if (pcVar7 != (char *)0x0) {
        while (*pcVar5 != '\0') {
          if ((((*pcVar5 == '%') &&
               ((uVar12 = (uint)(byte)pcVar5[1], uVar12 - 0x30 < 10 ||
                ((uVar12 & 0xffffffdf) - 0x41 < 6)))) &&
              ((uVar8 = (uint)(byte)pcVar5[2], uVar8 - 0x30 < 10 ||
               ((uVar8 & 0xffffffdf) - 0x41 < 6)))) &&
             ((uVar12 - 0x41 < 0x1a || (uVar8 - 0x41 < 0x1a)))) {
            pcVar5[1] = *(char *)(uVar12 + 0x2c6567e9);
            pcVar5[2] = *(char *)(uVar8 + 0x2c6567e9);
            pcVar5 = pcVar5 + 3;
          }
          else {
            pcVar5 = pcVar5 + 1;
          }
        }
LAB_0c137616:
        if (param_2 == 5) {
          uVar3 = func_0x0c434888(pcVar7);
          iVar2 = FUN_0c131510(param_1,pcVar7,uVar3);
          if (iVar2 != 0) {
            (*pcRam200a19cc)(pcVar7);
            return 0x15;
          }
        }
        (*pcRam200a19cc)(*piVar9);
        *piVar9 = (int)pcVar7;
        if (iVar10 != 0) {
          param_1[10] = iVar10;
        }
        return 0;
      }
    }
    else {
      pcStack_38 = (char *)0x0;
      uStack_34 = 0;
      iStack_2c = uVar1 * 3 + 1;
      uStack_30 = 0;
      do {
        uVar12 = (uint)*param_3;
        pcVar7 = pcStack_38;
        if (uVar12 == 0) goto LAB_0c137616;
        if ((uVar12 == 0x20) && (uVar8 != 0)) {
          uVar3 = 0x2c62afaa;
LAB_0c137878:
          iVar6 = func_0x0c13bfb4(&pcStack_38,uVar3,1);
        }
        else {
          uVar14 = on_create(uVar12,param_3);
          uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
          if (((int)uVar14 != 0) || ((uVar12 == 0x2f && (iVar2 != 0)))) goto LAB_0c137878;
          iVar6 = func_0x0c13c7d0(&pcStack_38,0x2c656491);
        }
        param_3 = param_3 + 1;
      } while (iVar6 == 0);
    }
LAB_0c137886:
    uVar3 = 7;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}


