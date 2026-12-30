// FUN_0c426fac @ 0xc426fac  (thumb)

char * FUN_0c426fac(int param_1,char *param_2,char *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *extraout_r1;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(4);
  *puVar1 = 0x2c76baec;
  puVar2 = (undefined4 *)FUN_0c4916d8(8);
  *puVar2 = 0x2c742654;
  puVar2[1] = puVar1;
  puVar1 = (undefined4 *)FUN_0c4916d8(0x10);
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = puVar2;
  *puVar1 = 0x2c743330;
  uStack_28 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = puVar2;
  uStack_24 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 **)(param_1 + 0x20) = puVar1;
  FUN_0c46978e(&uStack_28);
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  uVar4 = *(ushort *)(param_1 + 0xc) & 0x1f0;
  *(undefined4 *)(param_1 + 0x24) = uVar8;
  if (uVar4 != 0x40) {
    if (0x40 < uVar4) goto LAB_0c427020;
    if (uVar4 == 0x10) {
      pcVar3 = (char *)FUN_0c37b8fc(param_1,param_2,param_3);
      return pcVar3;
    }
    if (uVar4 != 0x20) {
      if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
        pcVar3 = (char *)FUN_0c37b688(param_1,param_2,param_3);
        return pcVar3;
      }
      do {
        FUN_0c064b80();
        param_2 = extraout_r1;
LAB_0c427020:
        pcVar3 = param_2;
        if (uVar4 == 0x80) goto LAB_0c4270b2;
      } while (uVar4 != 0x100);
      do {
        pcVar7 = pcVar3;
        if (pcVar7 == param_3) break;
        pcVar3 = pcVar7 + 1;
      } while (*pcVar7 != '\n');
      if (pcVar7 == param_2) {
        lvx_tileview_update(param_1);
      }
      else {
        async_apply_screen_state_change(param_1,param_2,pcVar7);
      }
      if (pcVar7 == param_3) {
        return param_3;
      }
      do {
        pcVar3 = pcVar7 + 1;
        do {
          pcVar5 = pcVar3;
          if (pcVar3 == param_3) {
            return param_3;
          }
          do {
            pcVar6 = pcVar5 + 1;
            pcVar7 = pcVar5;
            if (*pcVar5 == '\n') break;
            pcVar5 = pcVar6;
            pcVar7 = param_3;
          } while (param_3 != pcVar6);
          uVar9 = *(undefined4 *)(param_1 + 0x24);
          if (pcVar7 == pcVar3) {
            lvx_tileview_update(param_1);
          }
          else {
            async_apply_screen_state_change(param_1,pcVar3,pcVar7);
          }
          FUN_0c3754e0(param_1,uVar8,uVar9);
          pcVar3 = param_3;
        } while (pcVar7 == param_3);
      } while( true );
    }
  }
  pcVar3 = (char *)async_apply_screen_state_change(param_1,param_2,param_3);
  return pcVar3;
  while (pcVar3 = pcVar7 + 1, *pcVar7 != '\n') {
LAB_0c4270b2:
    pcVar7 = pcVar3;
    if (param_3 == pcVar7) break;
  }
  if (pcVar7 == param_2) {
    lvx_tileview_update(param_1);
  }
  else {
    FUN_0c37b8fc(param_1,param_2,pcVar7);
  }
  if (pcVar7 == param_3) {
    return param_3;
  }
  do {
    pcVar3 = pcVar7 + 1;
    do {
      pcVar5 = pcVar3;
      if (pcVar3 == param_3) {
        return param_3;
      }
      do {
        pcVar6 = pcVar5 + 1;
        pcVar7 = pcVar5;
        if (*pcVar5 == '\n') break;
        pcVar5 = pcVar6;
        pcVar7 = param_3;
      } while (param_3 != pcVar6);
      uVar9 = *(undefined4 *)(param_1 + 0x24);
      if (pcVar3 == pcVar7) {
        lvx_tileview_update(param_1);
      }
      else {
        FUN_0c37b8fc(param_1,pcVar3,pcVar7);
      }
      FUN_0c3754e0(param_1,uVar8,uVar9);
      pcVar3 = param_3;
    } while (pcVar7 == param_3);
  } while( true );
}


