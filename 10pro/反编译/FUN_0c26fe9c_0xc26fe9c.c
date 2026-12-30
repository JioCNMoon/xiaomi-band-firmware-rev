// FUN_0c26fe9c @ 0xc26fe9c  (thumb)

char * FUN_0c26fe9c(int param_1,char *param_2,char param_3,undefined1 *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  uint uStack_98;
  int iStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  uint uStack_70;
  int iStack_6c;
  
  *param_4 = 0x1b;
  if ((*param_2 == '-') && (bVar1 = param_2[1], bVar1 == 0)) {
    FUN_0c12bc8c(0);
    iVar2 = FUN_0c12a7f0();
    uStack_98 = (uint)bVar1;
    FUN_0c12bc8c(0);
    uVar3 = location();
    if ((((iVar2 < 0) || (iVar5 = (int)uVar3 >> 0x1f, iVar5 < 0)) ||
        (iVar2 = FUN_0c10ff2c(iVar2,auStack_90), iVar2 != 0)) || ((uStack_88 & 0xf000) != 0x8000)) {
      uVar8 = 0;
      iStack_94 = 0;
      uVar4 = FUN_0c12bc8c(0);
      iVar5 = FUN_0c278f74(&uStack_98,&iStack_94,uVar4);
      iVar2 = iStack_94;
      if (iVar5 == 0xe) {
        return (char *)0x0;
      }
      if (iVar5 == 0x15) {
        uVar8 = 0x1a;
      }
      else if (iStack_94 == 0) {
        uStack_98 = FUN_0c1306b4(0x2cb31d9c);
        if (uStack_98 == 0) {
          return (char *)0x0;
        }
        uVar8 = 0;
      }
      uVar9 = FUN_0c26d298(iVar2);
      uVar3 = 0;
      iVar5 = 0;
    }
    else {
      iVar2 = uStack_70 - uVar3;
      iVar7 = (iStack_6c - iVar5) - (uint)(uStack_70 < uVar3);
      if (iVar7 < 0) {
        iVar2 = 0;
        iVar7 = 0;
      }
      uVar9 = CONCAT44(iVar7,iVar2);
      uVar8 = 0;
    }
    pcVar6 = (char *)async_complete_screen_state_change(1,0x48);
    if (pcVar6 != (char *)0x0) {
      *(int *)(pcVar6 + 4) = param_1;
      *pcVar6 = '\x05';
      if (param_1 != 0) {
        uVar4 = *(undefined4 *)(param_1 + 0x24);
        *(char **)(param_1 + 0x24) = pcVar6;
        *(undefined4 *)(pcVar6 + 8) = uVar4;
      }
      pcVar6[0x38] = '\0';
      pcVar6[0x39] = '\0';
      pcVar6[0x3a] = '\0';
      pcVar6[0x3b] = '\0';
      pcVar6[0x3c] = '\0';
      pcVar6[0x3d] = '\0';
      pcVar6[0x3e] = '\0';
      pcVar6[0x3f] = '\0';
      *(uint *)(pcVar6 + 0xc) = uStack_98;
      *(uint *)(pcVar6 + 0x28) = uVar3;
      *(int *)(pcVar6 + 0x2c) = iVar5;
      *(undefined8 *)(pcVar6 + 0x30) = uVar9;
      *param_4 = uVar8;
      *pcVar6 = '\x06' - param_3;
      return pcVar6;
    }
    aod_alarm_cb(uStack_98);
  }
  else {
    iVar2 = FUN_0c1306b4(param_2);
    if (iVar2 != 0) {
      pcVar6 = (char *)async_complete_screen_state_change(1,0x48);
      if (pcVar6 != (char *)0x0) {
        *(int *)(pcVar6 + 4) = param_1;
        *pcVar6 = '\x03';
        if (param_1 != 0) {
          uVar4 = *(undefined4 *)(param_1 + 0x24);
          *(char **)(param_1 + 0x24) = pcVar6;
          *(undefined4 *)(pcVar6 + 8) = uVar4;
        }
        *(int *)(pcVar6 + 0xc) = iVar2;
        *pcVar6 = '\x04' - param_3;
        *param_4 = 0;
        return pcVar6;
      }
      aod_alarm_cb(iVar2);
    }
  }
  return (char *)0x0;
}


