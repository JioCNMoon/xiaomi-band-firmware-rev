//  @ 0xc0651ec  (thumb)

char * FUN_0c0651ec(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  bool bVar13;
  undefined1 auStack_288 [8];
  uint uStack_280;
  char acStack_228 [516];
  
  if (param_1 == (char *)0x0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0x16;
    return (char *)0x0;
  }
  if (*param_1 == '\0') {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar7 = 2;
LAB_0c065212:
    *puVar2 = uVar7;
    return (char *)0x0;
  }
  if (param_2 == (char *)0x0) {
    param_2 = (char *)func_0x0c071170(0x100);
    pcVar9 = param_2;
    if (param_2 == (char *)0x0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar7 = 0xc;
      goto LAB_0c065212;
    }
  }
  else {
    pcVar9 = (char *)0x0;
  }
  pcVar8 = param_2;
  if (*param_1 != '/') {
    iVar3 = func_0x0c071184(param_2,0x100);
    if (iVar3 == 0) goto LAB_0c065336;
    uVar4 = func_0x0c434888(param_2);
    if (1 < uVar4) {
      pcVar8 = param_2 + uVar4;
    }
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_0c065260:
  while (pcVar10 = param_1, cVar1 = *pcVar10, cVar1 == '/') {
    param_1 = pcVar10 + 1;
  }
  param_1 = pcVar10;
  if (cVar1 == '\0') {
    if (param_2 == pcVar8) {
      pcVar8 = param_2 + 1;
      *param_2 = '/';
    }
    *pcVar8 = '\0';
    return param_2;
  }
  do {
    pcVar11 = param_1;
    param_1 = pcVar11 + 1;
    if (*param_1 == '/') break;
  } while (*param_1 != '\0');
  if (cVar1 == '.') {
    if ((int)param_1 - (int)pcVar10 == 1) goto LAB_0c065260;
    if ((pcVar10[1] == '.') && ((int)param_1 - (int)pcVar10 == 2)) {
      bVar13 = param_2 == pcVar8;
      while (!bVar13) {
        pcVar8 = pcVar8 + -1;
        bVar13 = *pcVar8 == '/';
      }
      goto LAB_0c065260;
    }
  }
  if (0xff < (int)(param_1 + (int)(pcVar8 + ((1 - (int)param_2) - (int)pcVar10)))) {
LAB_0c0652d4:
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar7 = 0x24;
    goto LAB_0c065334;
  }
  *pcVar8 = '/';
  func_0x0c4349f0(pcVar8 + 1,pcVar10,(int)param_1 - (int)pcVar10);
  pcVar11 = pcVar11 + (2 - (int)pcVar10);
  pcVar8[(int)pcVar11] = '\0';
  iVar5 = func_0x0c2ffc56(param_2,auStack_288);
  pcVar11 = pcVar8 + (int)pcVar11;
  if (iVar5 == -1) goto LAB_0c065336;
  if ((uStack_280 & 0xf000) == 0xa000) {
    iVar5 = iVar3 + 1;
    if (7 < iVar3) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar7 = 0x28;
      goto LAB_0c065334;
    }
    pcVar10 = acStack_228 + uVar4 * 0x100;
    iVar3 = func_0x0c2fff50(param_2,pcVar10,0xff);
    iVar12 = uVar4 * 0x100;
    if (iVar3 < 1) {
      if (iVar3 != 0) goto LAB_0c065336;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar7 = 2;
      goto LAB_0c065334;
    }
    iVar6 = func_0x0c434888(param_1);
    if (0x100 < (uint)(iVar3 + 1 + iVar6)) goto LAB_0c0652d4;
    func_0x0c4349f0(acStack_228 + iVar3 + iVar12,param_1,iVar6 + 1);
    uVar4 = uVar4 ^ 1;
    iVar3 = iVar5;
    param_1 = pcVar10;
    if (acStack_228[iVar12] == '/') {
      pcVar8 = param_2;
    }
    goto LAB_0c065260;
  }
  pcVar8 = pcVar11;
  if ((*param_1 != '/') || ((uStack_280 & 0xf000) == 0x4000)) goto LAB_0c065260;
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar7 = 0x14;
LAB_0c065334:
  *puVar2 = uVar7;
LAB_0c065336:
  func_0x0c070790(pcVar9);
  return (char *)0x0;
}


