// FUN_0c601f70 @ 0xc601f70  (thumb)

uint FUN_0c601f70(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [68];
  
  func_0x0c4c8980(auStack_68,0,0x40);
  FUN_0c12a8bc(auStack_68,0x40,0x2cc02db4,0x2cb71bbc);
  iVar2 = FUN_0c110a98(auStack_68,0x401);
  if (iVar2 < 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c1306fc(*puVar6);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02dd0,0x2cc02dc0,0x2cd4582c,uVar5,*puVar6);
    return 0;
  }
  uVar8 = 0;
  uStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 0;
  iVar3 = FUN_0c11129c(iVar2,&uStack_74,0xc);
  if (iVar3 == 0xc) {
    if (uStack_74 - iStack_70 < 0x33) {
      iVar3 = 0;
      uVar7 = uVar8;
      goto LAB_0c602068;
    }
    iVar11 = iStack_70;
    FUN_0c130d20(6,0x2cc03050,0x2cc02dc0,0x2cd4582c,uStack_74,iStack_70);
    iVar9 = uStack_74 * (uStack_6c & 0xff);
    iVar3 = report_screen_on_count_power_event(iVar9);
    if (iVar3 != 0) {
      iVar4 = FUN_0c11129c(iVar2,iVar3,iVar9);
      if (iVar4 == iVar9) {
        if (uStack_74 != 0) {
          uVar10 = 0;
          uVar7 = uStack_74;
          iVar9 = iVar3;
          do {
            bVar1 = *(byte *)(iVar9 + 8);
            if (bVar1 != 0) {
              FUN_0c130d20(6,0x2cc03078,0x2cc02dc0,0x2cd4582c,*(undefined4 *)(iVar9 + 0xc),iVar11);
              uVar7 = (uint)bVar1;
              if ((uStack_74 - 0x32) - iStack_70 <= uVar10) goto LAB_0c602068;
              FUN_0c601bb0(iVar9);
              uVar10 = uVar10 + 1;
              uVar7 = uStack_74;
            }
            uVar8 = uVar8 + 1;
            iVar9 = iVar9 + 0x40;
          } while (uVar8 < uVar7);
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc02e30,0x2cc02dc0,0x2cd4582c,*puVar6,iVar11);
      }
      uVar7 = 0;
      goto LAB_0c602068;
    }
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02e14,0x2cc02dc0,0x2cd4582c,*puVar6,iVar11);
  }
  else {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c1306fc(*puVar6);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02df0,0x2cc02dc0,0x2cd4582c,uVar5,*puVar6);
  }
  iVar3 = 0;
  uVar7 = 0;
LAB_0c602068:
  aod_alarm_cb(iVar3);
  FUN_0c0f9e48(iVar2);
  return uVar7;
}


