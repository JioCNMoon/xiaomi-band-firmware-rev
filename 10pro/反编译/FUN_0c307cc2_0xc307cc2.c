// FUN_0c307cc2 @ 0xc307cc2  (thumb)

undefined4 FUN_0c307cc2(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  char cVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined1 auStack_30 [8];
  char acStack_28 [12];
  
  FUN_0c12a810(0x2cb5a7e0,0x2cd00484,*param_3);
  iVar4 = FUN_0c2e8fd4(*param_3,auStack_30);
  if (iVar4 < 0) {
    uVar12 = 0xfffffffb;
  }
  else {
    uVar3 = FUN_0c12bcd8(param_3[1]);
    uVar12 = param_3[2];
    iVar4 = func_0x0c4c85b0(uVar12);
    iVar4 = iVar4 + 1;
    pbVar5 = (byte *)report_screen_on_count_power_event(iVar4);
    if (pbVar5 != (byte *)0x0) {
      func_0x0c4c8db0(pbVar5,uVar12,iVar4);
      uVar9 = iVar4 >> 1;
      uVar13 = uVar9;
      if (7 < (int)uVar9) {
        uVar13 = 8;
      }
      acStack_28[0] = '\0';
      acStack_28[1] = '\0';
      acStack_28[2] = '\0';
      acStack_28[3] = '\0';
      acStack_28[4] = '\0';
      acStack_28[5] = '\0';
      acStack_28[6] = '\0';
      acStack_28[7] = '\0';
      if (uVar9 != 0) {
        pcVar6 = acStack_28;
        pbVar7 = pbVar5;
        do {
          while( true ) {
            bVar1 = *pbVar7;
            uVar9 = (uint)bVar1;
            bVar2 = pbVar7[1];
            uVar11 = (uint)bVar2;
            if ((uVar9 - 0x30 & 0xff) < 10) break;
            if (5 < uVar9 - 0x41) {
              if (uVar9 - 0x61 < 6) {
                cVar8 = (bVar1 + 0xa9) * '\x10';
              }
              else {
                cVar8 = '\0';
              }
              goto LAB_0c307d46;
            }
            cVar10 = (char)(uVar11 - 0x30);
            cVar8 = (bVar1 - 0x37) * '\x10';
            if (9 < (uVar11 - 0x30 & 0xff)) goto LAB_0c307d86;
LAB_0c307d50:
            *pcVar6 = cVar10 + cVar8;
LAB_0c307d54:
            pbVar7 = pbVar7 + 2;
            pcVar6 = pcVar6 + 1;
            if (pbVar5 + ((uVar13 & 0xff) - 1 & 0xff) * 2 + 2 == pbVar7) goto LAB_0c307da2;
          }
          cVar8 = (char)((uVar9 - 0x30 & 0xf) << 4);
LAB_0c307d46:
          cVar10 = (char)(uVar11 - 0x30);
          if ((uVar11 - 0x30 & 0xff) < 10) goto LAB_0c307d50;
LAB_0c307d86:
          if (5 < uVar11 - 0x41) {
            if (uVar11 - 0x61 < 6) {
              cVar8 = cVar8 + bVar2 + 0xa9;
            }
            *pcVar6 = cVar8;
            goto LAB_0c307d54;
          }
          pbVar7 = pbVar7 + 2;
          *pcVar6 = (bVar2 - 0x37) + cVar8;
          pcVar6 = pcVar6 + 1;
        } while (pbVar5 + ((uVar13 & 0xff) - 1 & 0xff) * 2 + 2 != pbVar7);
      }
LAB_0c307da2:
      iVar4 = SCREEN_UNLOADED(param_1,auStack_30,uVar3,acStack_28,uVar13);
      aod_alarm_cb(pbVar5);
      if (iVar4 == 0) {
        return 0;
      }
    }
    uVar12 = 0xfffffff7;
  }
  return uVar12;
}


