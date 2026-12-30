// FUN_0c488ef8 @ 0xc488ef8  (thumb)

void FUN_0c488ef8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_128 [260];
  
  iVar8 = *param_1;
  iVar1 = FUN_0c175e18(iVar8);
  if (iVar1 == 0) {
    iRam20111b74 = 0xffffffff;
    aod_alarm_cb(iVar8);
    return;
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cba77dc);
  if (iVar2 == 0) {
    uVar6 = 0x2cb3adfc;
  }
  else {
    iVar3 = FUN_0c17607c();
    if (iVar3 < 1) {
      FUN_0c130d20(6,0x2cba7ad8,0x2cba699c,0x2cd23fa8);
      goto LAB_0c488ff4;
    }
    iVar11 = iVar3;
    FUN_0c130d20(6,0x2cba7af0,0x2cba699c,0x2cd23fa8,iVar3);
    puVar4 = (undefined4 *)screen_init(iVar3 * 0xc);
    if (puVar4 != (undefined4 *)0x0) {
      iVar10 = 0;
      puVar9 = puVar4;
      while( true ) {
        iVar7 = FUN_0c17609c(iVar2,iVar10);
        if (iVar7 == 0) {
          FUN_0c130d20(3,0x2cba7b18,0x2cba699c,0x2cd23fa8,iVar11);
          goto LAB_0c488ff4;
        }
        iVar5 = FUN_0c1760c8(iVar7,0x2cb3d838);
        if (iVar5 == 0) break;
        FUN_0c12a8bc(auStack_128,0x100,0x2cba7b4c,*(undefined4 *)(iVar5 + 0x10));
        uVar6 = FUN_0c1306b4(auStack_128);
        *puVar9 = uVar6;
        iVar5 = FUN_0c1760c8(iVar7,0x2cb61ac8);
        if (iVar5 == 0) {
          FUN_0c130d20(3,0x2cba7b5c,0x2cba699c,0x2cd23fa8);
          goto LAB_0c488ff4;
        }
        uVar6 = FUN_0c1306b4(*(undefined4 *)(iVar5 + 0x10));
        puVar9[1] = uVar6;
        iVar7 = FUN_0c1760c8(iVar7,0x2cba77a8);
        iVar10 = iVar10 + 1;
        if (iVar7 == 0) {
          FUN_0c130d20(3,0x2cba7b78,0x2cba699c,0x2cd23fa8);
          goto LAB_0c488ff4;
        }
        puVar9[2] = *(undefined4 *)(iVar7 + 0x18);
        puVar9 = puVar9 + 3;
        if (iVar3 == iVar10) {
          aod_alarm_cb(iVar8);
          png_set_keep_unknown_chunks(iVar1);
          *param_1 = (int)puVar4;
          iRam20111b74 = iVar3;
          puRam20111b78 = puVar4;
          return;
        }
      }
      FUN_0c130d20(3,0x2cba7b30,0x2cba699c,0x2cd23fa8);
      goto LAB_0c488ff4;
    }
    uVar6 = 0x2cba7b10;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba699c,0x2cd23fa8,uVar6);
LAB_0c488ff4:
  iRam20111b74 = 0xffffffff;
  aod_alarm_cb(iVar8);
  png_set_keep_unknown_chunks(iVar1);
  return;
}


