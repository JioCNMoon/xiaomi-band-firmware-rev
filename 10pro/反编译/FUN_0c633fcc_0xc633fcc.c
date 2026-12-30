// FUN_0c633fcc @ 0xc633fcc  (thumb)

void FUN_0c633fcc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [128];
  
  iVar7 = 0;
  iVar6 = *(int *)(param_1 + 0x94);
  uStack_ac = 0;
  func_0x0c4c8980(&iStack_a8,0,0x80);
  uVar3 = param_2;
  piVar8 = &iStack_a8;
  while (iVar1 = FUN_0c13098c(uVar3,0x2cc124d0,&uStack_ac), uVar3 = uRam20125660, iVar1 != 0) {
    uVar3 = 0;
    iVar7 = iVar7 + 1;
    *piVar8 = iVar1;
    piVar8 = piVar8 + 1;
  }
  if (iVar7 != 0) {
    if (*(char *)(iVar6 + 800) == '\0') {
      puVar10 = (undefined4 *)0x2cd486b4;
      iVar2 = func_0x0c4c85b0(iStack_a8);
      iVar4 = 6;
      iVar1 = 0;
      while( true ) {
        if (((iVar2 == iVar4) && (iVar4 = FUN_0c130c48(*puVar10,iStack_a8,iVar2), iVar4 == 0)) &&
           (pcVar5 = (code *)puVar10[1], pcVar5 != (code *)0x0)) {
          if (*(int *)(iVar1 * 0x10 + 0x2cd486bc) == 0) {
            iVar7 = (*pcVar5)(uVar3,iVar7 + -1,auStack_a4);
          }
          else {
            iVar7 = (*pcVar5)(uVar3,iVar7,&iStack_a8);
          }
          uVar3 = uRam20125660;
          if (pcVar5 != (code *)&UNK_0c6f25c1) {
            if (iVar7 == 0) goto LAB_0c634062;
            if (iVar7 != -2) {
              if (iVar7 == -1) {
                iVar6 = 1;
                goto LAB_0c634054;
              }
              if (iVar7 == -4) goto LAB_0c63401a;
              if (iVar7 == -5) {
                iVar6 = 3;
                goto LAB_0c634054;
              }
              if (iVar7 == -6) {
                iVar6 = 4;
                goto LAB_0c634054;
              }
              if (iVar7 == -7) goto LAB_0c634052;
              if (iVar7 == -8) {
                iVar6 = 6;
                goto LAB_0c634054;
              }
              if (iVar7 != -9) {
                uVar3 = 0x2cc09fa4;
                goto LAB_0c63405c;
              }
              iVar6 = 7;
              goto LAB_0c634054;
            }
          }
          if (*(char *)(iVar6 + 800) == '\0') {
            if (cRam20125659 != '\0') {
              FUN_0c305334(uRam20125660);
              FUN_0c307838(uVar3);
              FUN_0c308014(uVar3);
              step_detector(uVar3);
              FUN_0c306e10(uVar3);
              cRam20125659 = '\0';
            }
            set_map_gnss_type(uRam20125660,uRam2012565c);
            FUN_0c2ef24c(uRam20125660);
            uRam20125660 = 0;
            uRam2012565c = 0;
          }
          FUN_0c2243e4(param_1,&UNK_0c6f3cc5);
          aod_alarm_cb(param_2);
          return;
        }
        iVar1 = iVar1 + 1;
        if (iVar1 == 0x22) break;
        puVar10 = puVar10 + 4;
        iVar4 = func_0x0c4c85b0(*puVar10);
      }
      FUN_0c12a810(0x2cc09fb4,iStack_a8);
      FUN_0c12ab30(0x2cc09fd0);
      FUN_0c12ab30(0x2cc0a008);
      FUN_0c12ab30(0x2cb57b54);
      puVar10 = (undefined4 *)0x2cd486b4;
      do {
        puVar9 = puVar10 + 4;
        FUN_0c12a810(0x2cb57b60,*puVar10,puVar10[3]);
        puVar10 = puVar9;
      } while (puVar9 != (undefined4 *)0x2cd488d4);
      FUN_0c12ab30(0x2cc0a028);
LAB_0c634052:
      iVar6 = 5;
    }
    else {
LAB_0c63401a:
      iVar6 = 2;
    }
LAB_0c634054:
    uVar3 = *(undefined4 *)(iVar6 * 8 + 0x2cd488d8);
LAB_0c63405c:
    FUN_0c12a810(0x2cc0a07c,uVar3);
  }
LAB_0c634062:
  aod_alarm_cb(param_2);
  return;
}


