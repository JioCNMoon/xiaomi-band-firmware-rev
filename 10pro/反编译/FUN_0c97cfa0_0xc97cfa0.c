// FUN_0c97cfa0 @ 0xc97cfa0  (thumb)

void FUN_0c97cfa0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 auStack_58 [2];
  undefined2 uStack_50;
  int iStack_4c;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 < 1)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb916c);
    return;
  }
  iVar8 = 0;
  iVar1 = async_complete_screen_state_change(param_3,0x20);
  if (param_4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 2000;
  }
  iVar10 = 0;
  puVar11 = (undefined4 *)(param_2 + -4);
  do {
    puVar11 = puVar11 + 1;
    pcVar6 = (char *)*puVar11;
    if (*pcVar6 == '\0') {
      FUN_0c130d20(7,0x2cca914c,*(undefined4 *)(pcVar6 + 4),*(undefined4 *)(pcVar6 + 8),
                   *(undefined4 *)(pcVar6 + 0xc));
    }
    else {
      pcVar6[0x18] = '\0';
      pcVar6[0x19] = '\0';
      pcVar6[0x1a] = '\0';
      pcVar6[0x1b] = '\0';
      *(undefined4 *)(pcVar6 + 0x14) = uVar4;
      uVar2 = (**(code **)(param_1 + 0x34))(param_1);
      iVar9 = iVar1 + iVar8 * 0x20;
      *(undefined4 *)(iVar1 + iVar8 * 0x20) = uVar2;
      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(pcVar6 + 4);
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(pcVar6 + 8);
      *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pcVar6 + 0xc);
      switch(pcVar6[0x20]) {
      case '\x01':
        *(undefined2 *)(iVar9 + 0x10) = 0xc;
        *(char *)(iVar9 + 0x18) = pcVar6[0x28];
        break;
      case '\x02':
        *(undefined2 *)(iVar9 + 0x10) = 0xb;
        uVar2 = *(undefined4 *)(pcVar6 + 0x2c);
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(pcVar6 + 0x28);
        *(undefined4 *)(iVar9 + 0x1c) = uVar2;
        break;
      case '\x03':
        *(undefined2 *)(iVar9 + 0x10) = 10;
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(pcVar6 + 0x28);
        break;
      case '\x04':
        *(undefined2 *)(iVar9 + 0x10) = 8;
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(pcVar6 + 0x28);
        break;
      case '\x05':
        *(undefined2 *)(iVar9 + 0x10) = 9;
        uVar2 = *(undefined4 *)(pcVar6 + 0x2c);
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(pcVar6 + 0x28);
        *(undefined4 *)(iVar9 + 0x1c) = uVar2;
        break;
      default:
        FUN_0c130d20(4,0x2cca916c,0x2cdb916c,pcVar6[0x20]);
        break;
      case '\a':
        *(undefined2 *)(iVar9 + 0x10) = 0xd;
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(pcVar6 + 0x28);
        break;
      case '\b':
        uVar5 = *(uint *)(pcVar6 + 0x28);
        puVar3 = (undefined2 *)async_complete_screen_state_change(1,uVar5 + 2);
        *puVar3 = (short)uVar5;
        func_0x0ca01220(puVar3 + 1,*(undefined4 *)(pcVar6 + 0x2c),uVar5 & 0xffff);
        *(undefined2 *)(iVar9 + 0x10) = 0xe;
        *(undefined2 **)(iVar9 + 0x18) = puVar3;
      }
      iVar8 = iVar8 + 1;
    }
    iVar10 = iVar10 + 1;
  } while (param_3 != iVar10);
  pcVar7 = *(code **)(param_1 + 0x84);
  uStack_50 = (short)iVar8;
  iStack_4c = iVar1;
  if (param_4 == 0) {
    func_0x0ca00c08(auStack_58,0,0x30);
    auStack_58[0] = 0x80007;
    (*pcVar7)(param_1,auStack_58,7);
  }
  else {
    func_0x0ca00c08(auStack_58,0,0x30);
    auStack_58[0] = 0x70006;
    (*pcVar7)(param_1,auStack_58,6);
  }
  if (0 < iVar8) {
    iVar10 = iVar1 + iVar8 * 0x20;
    iVar8 = iVar1;
    do {
      while (*(short *)(iVar8 + 0x10) == 0xe) {
        puVar11 = (undefined4 *)(iVar8 + 0x18);
        iVar8 = iVar8 + 0x20;
        aod_alarm_cb(*puVar11);
        if (iVar10 == iVar8) goto LAB_0c97d0c2;
      }
      iVar8 = iVar8 + 0x20;
    } while (iVar10 != iVar8);
  }
LAB_0c97d0c2:
  aod_alarm_cb(iVar1);
  return;
}


