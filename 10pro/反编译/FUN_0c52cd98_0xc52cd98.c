// FUN_0c52cd98 @ 0xc52cd98  (thumb)

void FUN_0c52cd98(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uStack_51c;
  undefined4 uStack_514;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined2 auStack_500 [4];
  undefined1 uStack_4f8;
  undefined3 uStack_4f7;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined1 auStack_478 [256];
  undefined4 auStack_378 [2];
  undefined1 auStack_370 [328];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  
  uVar6 = 0;
  uStack_50c = 0;
  uStack_508 = 0;
  uStack_504 = 0;
  func_0x0c4c8980(auStack_500,0,0x88);
  func_0x0c4c8980(auStack_378,0,0x150);
  if ((iRam201194c0 == 0) || (uRam201194bc == 0)) {
    FUN_0c130d20(3,0x2cbca5bc,0x2cbcb09c,0x2cd2e9d8);
    uVar6 = 0;
    uVar5 = 1;
    goto LAB_0c52ce62;
  }
  if (param_1[0x11] == '\x02') {
    FUN_0c130d20(3,0x2cbca5e4,0x2cbcb09c,0x2cd2e9d8);
    uVar5 = 1;
    goto LAB_0c52ce62;
  }
  if (param_1[0x11] != '\0') {
    return;
  }
  func_0x0c4c8980(auStack_478,0,0x100);
  FUN_0c12a83c(auStack_478,0x2cba00bc,0x2cb9f9a4);
  iVar8 = 0xb;
  puVar7 = param_1 + 0x10;
  do {
    param_1 = param_1 + 1;
    FUN_0c12a83c(auStack_478 + iVar8,0x2cc1736c,*param_1);
    iVar8 = iVar8 + 2;
  } while (puVar7 != param_1);
  puVar7 = auStack_478;
  FUN_0c130d20(6,0x2cbca618,0x2cbcb09c,0x2cd2e9d8,auStack_478);
  uVar6 = *(undefined4 *)(iRam201194c0 + uRam201194b8 * 4);
  iVar8 = FUN_0c9d5e50(0x20119478,auStack_478,uVar6);
  if (iVar8 < 0) {
    FUN_0c130d20(3,0x2cbca644,0x2cbcb09c,0x2cd2e9d8,puVar7);
    uVar5 = 1;
    goto LAB_0c52ce62;
  }
  uVar5 = 0;
  if (uRam201194b8 + 1 < uRam201194bc) goto LAB_0c52ce62;
  if ((1 < uRam201194c4) && (iRam201194c8 != 0)) {
    iVar8 = FUN_0c9d5c0c(0x20119478);
    uVar9 = uRam201194c4;
    if (iVar8 == 0) {
      FUN_0c130d20(3,0x2cbca38c,0x2cbcb09c,0x2cd2e9c4,puVar7);
    }
    else {
      uVar3 = *(uint *)(iVar8 + 0x24);
      if ((1 < uVar3) && (iVar4 = *(int *)(iVar8 + 0x20), iVar4 != 0)) {
        uStack_51c = uRam201194c4;
        iVar1 = async_complete_screen_state_change(uRam201194c4,4);
        if (iVar1 == 0) {
          FUN_0c130d20(3,0x2cbca27c,0x2cbcb09c,0x2cd2e9c4,puVar7);
        }
        else {
          if (uVar9 == 0) {
LAB_0c52cf92:
            uVar9 = 0;
            do {
              while (*(int *)(iVar4 + uVar9 * 4) != 0) {
                aod_alarm_cb();
                *(undefined4 *)(*(int *)(iVar8 + 0x20) + uVar9 * 4) = 0;
                uVar3 = *(uint *)(iVar8 + 0x24);
                uVar9 = uVar9 + 1;
                iVar4 = *(int *)(iVar8 + 0x20);
                if (uVar3 <= uVar9) goto LAB_0c52cfbc;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar3);
LAB_0c52cfbc:
            if (iVar4 != 0) {
LAB_0c52cfbe:
              aod_alarm_cb(iVar4);
            }
          }
          else {
            uVar9 = 0;
            uStack_51c = 0;
            do {
              while( true ) {
                func_0x0c4c8980(&uStack_228,0,0x200);
                FUN_0c9d5e38(0x20119478,&uStack_228,0x200);
                cz0J(&uStack_228,*(undefined4 *)(iRam201194c8 + uVar9 * 4));
                iVar2 = FUN_0c135784(&uStack_228,0);
                iVar4 = iRam201194c8;
                if (iVar2 != 0) break;
                *(undefined4 *)(iVar1 + uStack_51c * 4) = *(undefined4 *)(iRam201194c8 + uVar9 * 4);
                *(undefined4 *)(iVar4 + uVar9 * 4) = 0;
                uVar9 = uVar9 + 1;
                uStack_51c = uStack_51c + 1;
                if (uRam201194c4 <= uVar9) goto LAB_0c52cf84;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uRam201194c4);
LAB_0c52cf84:
            iVar4 = *(int *)(iVar8 + 0x20);
            if (iVar4 != 0) {
              uVar3 = *(uint *)(iVar8 + 0x24);
              if (uVar3 != 0) goto LAB_0c52cf92;
              goto LAB_0c52cfbe;
            }
          }
          *(int *)(iVar8 + 0x20) = iVar1;
          *(uint *)(iVar8 + 0x24) = uStack_51c;
          FUN_0c9d5c24(0x20119478,iVar8);
        }
      }
      FUN_0c9d5c18(iVar8);
    }
  }
  FUN_0c9d5db8(0x20119478);
  uStack_224 = 0;
  uStack_220 = 0;
  uStack_514 = 4;
  uStack_21c = 0;
  uStack_218 = 0;
  uStack_214 = 0;
  uStack_228 = 0x20119478;
  puStack_510 = &uStack_228;
  FUN_0c981584(0x20001,&uStack_514,1);
  circlularInOut(0x2cbca66c,0xd);
LAB_0c52ce62:
  uStack_508 = 0x20119478;
  auStack_500[0] = 0xe;
  uStack_50c = CONCAT31(uStack_50c._1_3_,uVar5);
  auStack_378[0] = 0x60c04;
  uStack_4f4 = 0x20119478;
  _uStack_4f8 = CONCAT31(uStack_50c._1_3_,uVar5);
  uStack_504 = uVar6;
  uStack_4f0 = uVar6;
  func_0x0c4c8db0(auStack_370,auStack_500,0x88);
  FUN_0c9e5204(auStack_378,0);
  if ((uRam201194bc != 0) && (uRam201194b8 = uRam201194b8 + 1, uRam201194bc <= uRam201194b8)) {
    FUN_0c52cc8c();
    return;
  }
  return;
}


