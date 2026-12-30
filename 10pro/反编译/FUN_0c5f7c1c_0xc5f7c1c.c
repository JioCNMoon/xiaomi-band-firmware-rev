// FUN_0c5f7c1c @ 0xc5f7c1c  (thumb)

undefined4 FUN_0c5f7c1c(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int aiStack_68 [6];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(0x204);
  puVar2 = (undefined1 *)report_screen_on_count_power_event(0x418);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = puVar1;
    if (puVar1 == (undefined1 *)0x0) goto LAB_0c5f7ce2;
  }
  else if (puVar1 != (undefined1 *)0x0) {
    FUN_0c130d20(4,0x2cc00210);
    iVar3 = FUN_0c2297ac(0x2cd45188,0);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cc00240);
      aod_alarm_cb(puVar2);
      puVar2 = puVar1;
    }
    else {
      uStack_50 = uRam200de774;
      aiStack_68[1] = 1;
      uStack_4c = 1;
      aiStack_68[0] = iVar3;
LAB_0c5f7c6e:
      if (cRam20125310 != '\0') {
        while (iVar4 = FUN_0c110d1c(aiStack_68,2,0xffffffff), 0 < iVar4) {
          if (aiStack_68[2] << 0x1f < 0) {
            func_0x0c4c8980(puVar1,0,0x204);
            iVar4 = FUN_0c2297c4(aiStack_68[0],puVar1,0x204);
            if (iVar4 != 0x204) break;
            if (pcRam2012530c != (code *)0x0) {
              (*pcRam2012530c)(*puVar1,puVar1 + 1,*(undefined2 *)(puVar1 + 0x202));
            }
          }
          if (-1 < iStack_48 << 0x1f) break;
          func_0x0c4c8980(puVar2,0,0x418);
          uVar5 = FUN_0c11129c(uStack_50,puVar2,0x418);
          if (0x417 < uVar5) {
            puVar6 = (undefined4 *)FUN_0c1245bc(uVar5,uVar5 & 0xffff);
            uVar7 = FUN_0c1306fc(*puVar6);
            FUN_0c130d20(3,0x2cc00270,uVar5,uVar7);
            break;
          }
          puVar2[uVar5] = 0x30;
          FUN_0c5f91cc(puVar2);
          if (cRam20125310 == '\0') goto LAB_0c5f7cc2;
        }
        goto LAB_0c5f7c6e;
      }
LAB_0c5f7cc2:
      if (iVar3 != 0) {
        FUN_0c229650(iVar3);
        FUN_0c130d20(3,0x2cc0028c);
      }
      aod_alarm_cb(puVar2);
      puVar2 = puVar1;
    }
  }
  aod_alarm_cb(puVar2);
LAB_0c5f7ce2:
  FUN_0c130d20(4,0x2cc002b8);
  return 0;
}


