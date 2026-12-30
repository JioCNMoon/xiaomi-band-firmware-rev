// FUN_0c5b076c @ 0xc5b076c  (thumb)

undefined4 FUN_0c5b076c(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int iVar7;
  int unaff_r7;
  undefined8 *puVar8;
  int unaff_r9;
  undefined8 uVar9;
  int iStack00000000;
  
code_r0x0c5b076c:
  uVar5 = 0x2cbe9b34;
  iStack00000000 = unaff_r4;
  while( true ) {
    FUN_0c130d20(param_1,uVar5);
    unaff_r9 = unaff_r9 + 1;
    if (*(int *)(unaff_r7 + 0x14) <= unaff_r9) break;
    while( true ) {
      aod_alarm_cb(unaff_r5);
      unaff_r5 = FUN_0c5b2130(unaff_r9);
      while (unaff_r5 == 0) {
        iStack00000000 = 0x2cbee8b0;
        FUN_0c130d20(3,0x2cb88760);
        unaff_r9 = unaff_r9 + 1;
        if (*(int *)(unaff_r7 + 0x14) <= unaff_r9) goto LAB_0c5b07aa;
        unaff_r5 = FUN_0c5b2130(unaff_r9);
      }
      iStack00000000 = unaff_r9;
      FUN_0c130d20(4,0x2cbe9abc);
      iVar3 = FUN_0c5b1744(unaff_r5,unaff_r7 + 0x54);
      if (iVar3 < 0) break;
      iStack00000000 = *(int *)(unaff_r7 + 0x88);
      FUN_0c130d20(4,0x2cbe9b10);
      unaff_r4 = *(int *)(unaff_r7 + 0x88);
      if (5 < unaff_r4) {
        param_1 = 3;
        goto code_r0x0c5b076c;
      }
      iVar3 = async_complete_screen_state_change(1,0x28);
      *(int *)(unaff_r7 + 8) = iVar3;
      if (0 < unaff_r4) {
        iVar7 = 0;
        iVar6 = unaff_r7 + 0x54;
        puVar8 = (undefined8 *)(iVar3 + -8);
        *(int *)(unaff_r7 + 0xc) = unaff_r5;
        *(int *)(unaff_r7 + 4) = unaff_r9;
        do {
          iStack00000000 = iVar7;
          FUN_0c130d20(4,0x2cbe9b60);
          bVar1 = *(byte *)(iVar6 + 0x38);
          bVar2 = *(byte *)(iVar6 + 0x39);
          uVar5 = FUN_0c1306b4(*(undefined4 *)(unaff_r7 + 0xc));
          *(undefined **)(unaff_r7 + 0x50) = &UNK_0c670409;
          *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x20;
          *(undefined4 *)(unaff_r7 + 0x4c) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x1c) = 0x101;
          *(undefined4 *)(unaff_r7 + 0x20) = 0;
          *(uint *)(unaff_r7 + 0x24) = (uint)bVar2;
          *(uint *)(unaff_r7 + 0x28) = (uint)bVar1;
          uVar9 = FUN_0c9806b8(unaff_r7 + 0x18);
          iVar3 = *(int *)(unaff_r7 + 0x88);
          iVar7 = iVar7 + 1;
          puVar8 = puVar8 + 1;
          *puVar8 = uVar9;
          iVar6 = iVar6 + 2;
        } while (iVar7 < iVar3);
        unaff_r5 = *(int *)(unaff_r7 + 0xc);
        unaff_r9 = *(int *)(unaff_r7 + 4);
      }
      iVar3 = FUN_0c9fe090(uRam2011ff70,unaff_r5,*(undefined4 *)(unaff_r7 + 8));
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        iStack00000000 = *puVar4;
        FUN_0c130d20(3,0x2cbe9b9c,0x2cbe9948,0x2cd3ef58);
        if (*(int *)(unaff_r7 + 8) != 0) {
          aod_alarm_cb(*(int *)(unaff_r7 + 8));
        }
        aod_alarm_cb(unaff_r5);
        FUN_0c130d20(3,0x2cbe9bc4,0x2cbe9948,0x2cd3ef58);
        FUN_0c9fe03c(uRam2011ff70);
        return 0xffffffff;
      }
      unaff_r9 = unaff_r9 + 1;
      if (*(int *)(unaff_r7 + 0x14) <= unaff_r9) goto LAB_0c5b085a;
    }
    iStack00000000 = 0x2cbe9ae8;
    param_1 = 3;
    uVar5 = 0x2cbe9a80;
  }
LAB_0c5b085a:
  if (unaff_r5 != 0) {
    aod_alarm_cb(unaff_r5);
  }
LAB_0c5b07aa:
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3ef58);
  return 0;
}


