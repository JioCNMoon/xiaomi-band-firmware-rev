// FUN_0c64f7c0 @ 0xc64f7c0  (thumb)

undefined4 FUN_0c64f7c0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined2 *puStack_14;
  
  FUN_0c130d20(6,0x2cc15804,0x2cb9da58,0x2cd4b2a8);
  iStack_24 = iRam20126b40;
  if (iRam20126b40 == 0) {
    uVar1 = FUN_0c64b180();
    iRam20126b40 = CHILD_CREATED(uVar1,0x2cd4b2dc);
    if (iRam20126b40 == 0) {
      FUN_0c130d20(3,0x2cc15828,0x2cc10980,0x2cd4b2a8);
    }
    else {
      uStack_34 = 0x2cc1586c;
      uStack_38 = 0x2cc15850;
      uStack_30 = 0x2cc1589c;
      iStack_20 = iStack_24;
      iStack_18 = iStack_24;
      uStack_2c = 0x103;
      uStack_28 = 0x40;
      uStack_1c = 0x370000;
      puStack_14 = (undefined2 *)report_screen_on_count_power_event();
      if (puStack_14 == (undefined2 *)0x0) {
        FUN_0c130d20(3,0x2cb95de8,0x2cb9da58,0x2cd4b2a8);
      }
      else {
        puVar6 = (undefined4 *)0x2cd4b300;
        *(undefined1 *)(puStack_14 + 1) = 0;
        *puStack_14 = 0x3422;
        puVar7 = (undefined4 *)((int)puStack_14 + 3);
        do {
          puVar8 = puVar7 + 4;
          uVar1 = *puVar6;
          uVar3 = puVar6[1];
          uVar4 = puVar6[2];
          uVar5 = puVar6[3];
          bVar9 = puVar6 != (undefined4 *)0x2cd4b320;
          puVar6 = puVar6 + 4;
          *puVar7 = uVar1;
          puVar7[1] = uVar3;
          puVar7[2] = uVar4;
          puVar7[3] = uVar5;
          puVar7 = puVar8;
        } while (bVar9);
        *puVar8 = *puVar6;
        uVar1 = FUN_0c64b180();
        iVar2 = FUN_0c2f0ecc(uVar1,&uStack_38,0);
        if (puStack_14 != (undefined2 *)0x0) {
          aod_alarm_cb(puStack_14);
        }
        if (iVar2 == 0) goto LAB_0c64f7d8;
        FUN_0c130d20(3,0x2cc157d4,0x2cb9da58,0x2cd4b2a8,iVar2);
      }
    }
    uVar1 = 0xffffffff;
  }
  else {
LAB_0c64f7d8:
    uVar1 = 0;
  }
  return uVar1;
}


