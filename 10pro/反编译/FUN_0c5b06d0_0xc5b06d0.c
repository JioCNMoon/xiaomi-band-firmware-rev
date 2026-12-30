// FUN_0c5b06d0 @ 0xc5b06d0  (thumb)

undefined4 FUN_0c5b06d0(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  int iStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined1 auStack_6c [52];
  int iStack_38;
  byte abStack_34 [16];
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3ef58);
  iStack_ac = 0;
  func_0x0c4c8980(auStack_6c,0,0x44);
  iRam2011ff70 = get_preview_image_resource(0x20);
  if (iRam2011ff70 == 0) {
    uVar8 = 0x2cbe9a6c;
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ef58,0x2cbe9a6c);
  }
  else {
    iVar3 = FUN_0c5b1b38(&iStack_ac);
    if (-1 < iVar3) {
      if (0 < iStack_ac) {
        iVar3 = 0;
        do {
          iVar4 = FUN_0c5b2130(iVar3);
          while (iVar4 != 0) {
            iVar6 = iVar4;
            FUN_0c130d20(4,0x2cbe9abc,0x2cbe9948,0x2cd3ef58,iVar3,iVar4);
            iVar5 = FUN_0c5b1744(iVar4,auStack_6c);
            if (iVar5 < 0) {
              iVar5 = 0x2cbe9ae8;
              uVar8 = 0x2cbe9a80;
LAB_0c5b0770:
              FUN_0c130d20(3,uVar8,0x2cbe9948,0x2cd3ef58,iVar5,iVar6);
              if (iStack_ac <= iVar3 + 1) {
LAB_0c5b085a:
                if (iVar4 != 0) {
                  aod_alarm_cb(iVar4);
                }
                goto LAB_0c5b07aa;
              }
            }
            else {
              FUN_0c130d20(4,0x2cbe9b10,0x2cbe9948,0x2cd3ef58,iStack_38,iVar6);
              iVar5 = iStack_38;
              if (5 < iStack_38) {
                uVar8 = 0x2cbe9b34;
                goto LAB_0c5b0770;
              }
              iVar6 = async_complete_screen_state_change(1,0x28);
              if (0 < iVar5) {
                iVar5 = 0;
                puVar9 = auStack_6c;
                puVar10 = (undefined8 *)(iVar6 + -8);
                do {
                  FUN_0c130d20(4,0x2cbe9b60,0x2cbe9948,0x2cd3ef58,iVar5,puVar9[0x38],puVar9[0x39]);
                  bVar1 = puVar9[0x38];
                  bVar2 = puVar9[0x39];
                  uStack_74 = FUN_0c1306b4(iVar4);
                  puStack_70 = &UNK_0c670409;
                  puStack_a8 = &uStack_a0;
                  uStack_a4 = 0x101;
                  uStack_a0 = 0;
                  uStack_9c = (uint)bVar2;
                  uStack_98 = (uint)bVar1;
                  uVar11 = FUN_0c9806b8(&puStack_a8);
                  iVar5 = iVar5 + 1;
                  puVar10 = puVar10 + 1;
                  *puVar10 = uVar11;
                  puVar9 = puVar9 + 2;
                } while (iVar5 < iStack_38);
              }
              iVar5 = FUN_0c9fe090(iRam2011ff70,iVar4,iVar6);
              if (iVar5 < 0) {
                puVar7 = (undefined4 *)FUN_0c1245bc();
                uVar8 = *puVar7;
                FUN_0c130d20(3,0x2cbe9b9c,0x2cbe9948,0x2cd3ef58,uVar8);
                if (iVar6 != 0) {
                  aod_alarm_cb(iVar6);
                }
                aod_alarm_cb(iVar4);
                goto LAB_0c5b089a;
              }
              if (iStack_ac <= iVar3 + 1) goto LAB_0c5b085a;
            }
            iVar3 = iVar3 + 1;
            aod_alarm_cb(iVar4);
            iVar4 = FUN_0c5b2130(iVar3);
          }
          FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ef58,0x2cbee8b0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iStack_ac);
      }
LAB_0c5b07aa:
      FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3ef58);
      return 0;
    }
    uVar8 = 0x2cbe9a9c;
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3ef58,0x2cbe9a9c);
  }
LAB_0c5b089a:
  FUN_0c130d20(3,0x2cbe9bc4,0x2cbe9948,0x2cd3ef58,uVar8);
  FUN_0c9fe03c(iRam2011ff70);
  return 0xffffffff;
}


