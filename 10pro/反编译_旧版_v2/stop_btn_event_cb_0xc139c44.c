// stop_btn_event_cb @ 0xc139c44  (FUN_0c3a2658)

int stop_btn_event_cb(byte *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  char *pcVar7;
  undefined8 uVar8;
  
  if (*param_2 == 0) {
LAB_0c139c58:
    bVar1 = param_1[1];
    if (bVar1 == 2) {
      iVar2 = func_0x0c140c10();
      return iVar2;
    }
    if (bVar1 == 6) {
      return -0x5f;
    }
    if (bVar1 != 1) {
      return -0x26;
    }
    iVar2 = func_0x0c13e228();
    return iVar2;
  }
  pcVar7 = (char *)(uint)*param_1;
  if (pcVar7 == (char *)0x2) {
    if ((uint)param_2[1] < 0x10) {
      return -0x16;
    }
    goto LAB_0c139c58;
  }
  puVar4 = (uint *)0x2cb22bec;
  uVar8 = func_0x0c124180(0x2cb2ac78,0x902);
  pcVar3 = (char *)uVar8;
  if (pcVar3[1] == '\x01') {
    if ((int)((ulonglong)uVar8 >> 0x20) == 0) {
      cVar6 = *pcVar3;
    }
    else {
      if (*puVar4 == 0) {
        func_0x0c124180(0x2cb2ac78,0x5db,0);
        goto LAB_0c139cf0;
      }
      if (*pcVar3 != '\x02') {
        uVar5 = 0x2cb22bec;
        uVar8 = func_0x0c124180(0x2cb2ac78,0x5f8);
        iVar2 = (int)uVar8;
        if (*(short *)((ulonglong)uVar8 >> 0x20) != 2) {
          return -0x61;
        }
        if (uVar5 < 0x10) {
          return -0x16;
        }
        cVar6 = *(char *)(iVar2 + 1);
        if (cVar6 == '\x02') {
          iVar2 = func_0x0c1412a4(*(undefined4 *)(iVar2 + 4));
          return iVar2;
        }
        if (cVar6 == '\x06') {
          return -0x5f;
        }
        if (cVar6 != '\x01') {
          return -9;
        }
        iVar2 = func_0x0c13ec1c(*(undefined4 *)(iVar2 + 4));
        return iVar2;
      }
      cVar6 = '\x02';
      if (*puVar4 < 0x10) {
        return -0x16;
      }
    }
    *pcVar7 = cVar6;
    pcVar7[1] = '\x01';
    *(undefined4 *)(pcVar7 + 8) = *(undefined4 *)(pcVar3 + 8);
    iVar2 = func_0x0c13e048();
    if ((-1 < iVar2) && (iVar2 = func_0x0c1403a8(pcVar7), iVar2 < 0)) {
      func_0x0c13d7ac(pcVar7);
      return iVar2;
    }
  }
  else {
LAB_0c139cf0:
    iVar2 = -0x5f;
  }
  return iVar2;
}


