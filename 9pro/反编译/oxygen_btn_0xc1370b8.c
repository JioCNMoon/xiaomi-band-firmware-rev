// oxygen_btn @ 0xc1370b8  (thumb)

undefined4 oxygen_btn(int *param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [8];
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  uVar10 = (param_4 << 0x19) >> 0x1f;
  *param_3 = 0;
  switch(param_2) {
  case 1:
    uVar3 = 0;
    uVar8 = 10;
    uVar10 = 0;
    puVar7 = (undefined1 *)*param_1;
    break;
  case 2:
    uVar3 = 0;
    uVar8 = 0xb;
    puVar7 = (undefined1 *)param_1[1];
    break;
  case 3:
    uVar3 = 0;
    uVar8 = 0xc;
    puVar7 = (undefined1 *)param_1[2];
    break;
  case 4:
    uVar3 = 0;
    uVar8 = 0xd;
    puVar7 = (undefined1 *)param_1[3];
    break;
  case 5:
    uVar3 = 0;
    uVar8 = 0xe;
    puVar7 = (undefined1 *)param_1[4];
    break;
  case 6:
    puVar7 = (undefined1 *)param_1[6];
    if (puVar7 == (undefined1 *)0x0) {
      if ((((param_4 & 1) == 0) || (*param_1 == 0)) ||
         (iVar5 = alarm_page_msgbox_set_content(), iVar5 == 0)) {
        return 0xf;
      }
      FUN_0c13665c(auStack_40,7,0x2c77f1f0,*(undefined4 *)(iVar5 + 0x40));
      puVar7 = auStack_40;
      uVar3 = 0;
      uVar10 = 0;
    }
    else if (((*param_1 == 0) || (iVar5 = alarm_page_msgbox_set_content(), iVar5 == 0)) ||
            (*(int *)(iVar5 + 0x40) != param_1[10])) {
      uVar3 = 0;
      uVar10 = uVar3;
    }
    else {
      uVar3 = param_4 & 2;
      uVar10 = uVar3;
      if (uVar3 != 0) {
        return 0xf;
      }
    }
    goto LAB_0c137158;
  case 7:
    puVar7 = (undefined1 *)param_1[7];
    if (puVar7 == (undefined1 *)0x0) {
      puVar7 = (undefined1 *)(*pcRam200a1a04)(0x2c65f041);
      param_1[7] = (int)puVar7;
      if (puVar7 == (undefined1 *)0x0) {
        return 7;
      }
    }
    uVar3 = 0;
    goto LAB_0c137158;
  case 8:
    uVar8 = 0x10;
    puVar7 = (undefined1 *)param_1[8];
    uVar3 = uVar10;
    break;
  default:
    iVar9 = *param_1;
    iVar5 = param_1[6];
    if ((iVar9 != 0) && (iVar2 = free_incoming_data(0x2c62547a,iVar9), iVar2 != 0)) {
      if (param_1[9] == 0) {
        iVar9 = 0x2c62996e;
        iVar5 = iVar9;
      }
      else {
        iVar9 = 0x2c65c396;
        iVar5 = param_1[9];
      }
      uVar3 = FUN_0c137094(0x2c656b0a,param_1[7],iVar9,iVar5);
      goto LAB_0c137230;
    }
    if (param_1[4] == 0) {
      return 0xe;
    }
    if (iVar9 == 0) {
      if ((param_4 & 4) == 0) {
        return 10;
      }
      iVar9 = 0x2c655fe9;
    }
    iVar2 = alarm_page_msgbox_set_content(iVar9);
    if (((iVar5 == 0) && ((param_4 & 1) != 0)) && (iVar2 != 0)) {
      FUN_0c13665c(auStack_40,7,0x2c77f1f0,*(undefined4 *)(iVar2 + 0x40));
    }
    pcVar4 = (char *)param_1[4];
    if (*pcVar4 == '[') {
      uVar10 = param_1[5];
      if (uVar10 != 0) {
        iVar5 = func_0x0c434888();
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 8000000;
        uVar3 = func_0x0c13c7d0(&uStack_38,0x2c656b18,iVar5 + -1,param_1[4],param_1[5]);
        uVar10 = uStack_38;
        goto joined_r0x0c1372ec;
      }
    }
    else if ((int)(param_4 << 0x18) < 0) {
      uVar10 = func_0x0c451f24(pcVar4,0);
      uVar3 = uVar10;
joined_r0x0c1372ec:
      if (uVar3 != 0) {
        return 7;
      }
    }
    else {
      pbVar6 = (byte *)(pcVar4 + -1);
      do {
        pbVar6 = pbVar6 + 1;
        uVar10 = (uint)*pbVar6;
        if (uVar10 == 0) goto LAB_0c1372f0;
      } while (uVar10 != 0x25);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 8000000;
      while( true ) {
        pcVar11 = pcVar4 + 1;
        if (*pcVar4 == '\0') break;
        if (*pcVar4 == '%') {
          pcVar4 = (char *)0x2c656b24;
        }
        iVar5 = func_0x0c13bfb4(&uStack_38,pcVar4);
        pcVar4 = pcVar11;
        if (iVar5 != 0) {
          return 7;
        }
      }
      (*pcRam200a19cc)(param_1[4]);
      param_1[4] = uStack_38;
      uVar10 = 0;
    }
LAB_0c1372f0:
    uVar3 = FUN_0c137094(0x2c656b28,iVar9);
    (*pcRam200a19cc)(uVar10);
LAB_0c137230:
    if (uVar3 == 0) {
      return 7;
    }
    *param_3 = uVar3;
    return 0;
  }
  if (puVar7 == (undefined1 *)0x0) {
    return uVar8;
  }
LAB_0c137158:
  uVar1 = (*pcRam200a1a04)(puVar7);
  *param_3 = uVar1;
  if (uVar1 != 0) {
    if (uVar3 != 0) {
      pcVar4 = (char *)(uVar1 - 1);
      while( true ) {
        pcVar4 = pcVar4 + 1;
        if (*pcVar4 == '\0') break;
        if (*pcVar4 == '+') {
          *pcVar4 = ' ';
        }
      }
    }
    if (uVar10 != 0) {
      iVar5 = func_0x0c4578ac(*param_3,&uStack_38,auStack_44,3);
      (*pcRam200a19cc)(*param_3);
      if (iVar5 != 0) {
        *param_3 = 0;
        return 6;
      }
      *param_3 = uStack_38;
    }
    if (-1 < (int)(param_4 << 0x18)) {
      return 0;
    }
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 8000000;
    iVar5 = list_update_item_content(&uStack_38,*param_3,1);
    if (iVar5 == 0) {
      (*pcRam200a19cc)(*param_3);
      *param_3 = uStack_38;
      return 0;
    }
  }
  return 7;
}


