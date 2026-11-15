//  @ 0xc391332  (thumb)

undefined4 FUN_0c391332(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_5c [8];
  undefined4 *puStack_54;
  undefined4 uStack_48;
  undefined *puStack_44;
  int *piStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_48 = param_4;
  iVar3 = miwear_media_session_player_control(param_1 + 0x36,&uStack_48);
  if (iVar3 == 0) {
    uVar4 = 1;
  }
  else {
    iVar8 = *param_1;
    iVar6 = *(int *)(iVar8 + 0x14);
    sVar1 = *(short *)(iVar6 + 0x1a);
    sVar2 = *(short *)(iVar6 + 0x16);
    uVar4 = func_0x0c065b16(param_2);
    iStack_34 = FUN_0c38e5d0(iVar8,uVar4);
    iStack_38 = (int)(short)((sVar1 + 1) - sVar2);
    if (iStack_38 != iStack_34) {
      func_0x0c468fc0(&uStack_48);
      iStack_3c = iVar3 + 0x18;
      puStack_44 = &UNK_0c40d429;
      piStack_40 = param_1;
      uStack_48 = func_0x0c468e40(*(undefined1 *)(iVar3 + 0x18));
      uStack_28 = 1;
      uStack_30 = *(undefined4 *)(iVar3 + 0x10);
      uStack_2c = *(undefined4 *)(iVar3 + 0x14);
      puVar7 = (undefined4 *)param_1[0x3f];
      if (puVar7 == (undefined4 *)param_1[0x40]) {
        iVar3 = param_1[0x3e];
        iVar6 = ((int)puVar7 - iVar3 >> 3) * -0x33333333;
        uVar9 = CONCAT44(0x6666666,iVar6 + 1U);
        if (0x6666666 < iVar6 + 1U) {
          uVar9 = func_0x0c064b80();
        }
        uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
        if (((uint)((int)puVar7 - iVar3) < 0x7fffffd1) &&
           (uVar5 = iVar6 << 1, (uint)(iVar6 << 1) < (uint)uVar9)) {
          uVar5 = (uint)uVar9;
        }
        func_0x0c470e98(auStack_5c,uVar5);
        if (puStack_54 != (undefined4 *)0x0) {
          *puStack_54 = uStack_48;
          puStack_54[1] = puStack_44;
          puStack_54[2] = piStack_40;
          puStack_54[3] = iStack_3c;
          puStack_54[4] = iStack_38;
          puStack_54[5] = iStack_34;
          puStack_54[6] = uStack_30;
          puStack_54[7] = uStack_2c;
          puStack_54[8] = uStack_28;
          puStack_54[9] = uStack_24;
        }
        puStack_54 = puStack_54 + 10;
        func_0x0c187582(param_1 + 0x3e,auStack_5c);
        func_0x0c468dfa(auStack_5c);
      }
      else {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = uStack_48;
          puVar7[1] = puStack_44;
          puVar7[2] = piStack_40;
          puVar7[3] = iStack_3c;
          puVar7[4] = iStack_38;
          puVar7[5] = iStack_34;
          puVar7[6] = uStack_30;
          puVar7[7] = uStack_2c;
          puVar7[8] = 1;
          puVar7[9] = uStack_24;
        }
        param_1[0x3f] = (int)(puVar7 + 10);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


