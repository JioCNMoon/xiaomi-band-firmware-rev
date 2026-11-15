//  @ 0xc39144a  (thumb)

undefined4 FUN_0c39144a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_5c [8];
  undefined4 *puStack_54;
  undefined4 uStack_48;
  undefined *puStack_44;
  int *piStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_48 = param_4;
  iVar2 = miwear_media_session_player_control(param_1 + 0x36,&uStack_48);
  if (iVar2 == 0) {
    uVar4 = 1;
  }
  else {
    iVar3 = (**(code **)(*(int *)*param_1 + 8))();
    if ((iVar3 == 0x28) && (iVar3 = *(int *)(*(int *)(*param_1 + 0x264) + 0x1c), iVar3 != 0)) {
      uVar4 = 0x46;
    }
    else {
      uVar4 = 0x60;
      iVar3 = *(int *)(*param_1 + 0x14);
    }
    bVar1 = func_0x0c1c427c(iVar3,0,uVar4);
    uVar5 = (uint)bVar1;
    uStack_34 = func_0x0c3b4be0(param_2);
    if (uVar5 != uStack_34) {
      func_0x0c468fc0(&uStack_48);
      iStack_3c = iVar2 + 0x18;
      puStack_44 = &UNK_0c40dc19;
      piStack_40 = param_1;
      uStack_48 = func_0x0c468e40(*(undefined1 *)(iVar2 + 0x18));
      uStack_28 = 1;
      uStack_30 = *(undefined4 *)(iVar2 + 0x10);
      uStack_2c = *(undefined4 *)(iVar2 + 0x14);
      puVar6 = (undefined4 *)param_1[0x3f];
      if (puVar6 == (undefined4 *)param_1[0x40]) {
        iVar2 = param_1[0x3e];
        iVar3 = ((int)puVar6 - iVar2 >> 3) * -0x33333333;
        uVar7 = CONCAT44(0x6666666,iVar3 + 1U);
        uStack_38 = uVar5;
        if (0x6666666 < iVar3 + 1U) {
          uVar7 = func_0x0c064b80();
        }
        uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
        if (((uint)((int)puVar6 - iVar2) < 0x7fffffd1) &&
           (uVar5 = iVar3 << 1, (uint)(iVar3 << 1) < (uint)uVar7)) {
          uVar5 = (uint)uVar7;
        }
        func_0x0c470e98(auStack_5c,uVar5);
        if (puStack_54 != (undefined4 *)0x0) {
          *puStack_54 = uStack_48;
          puStack_54[1] = puStack_44;
          puStack_54[2] = piStack_40;
          puStack_54[3] = iStack_3c;
          puStack_54[4] = uStack_38;
          puStack_54[5] = uStack_34;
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
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = uStack_48;
          puVar6[1] = puStack_44;
          puVar6[2] = piStack_40;
          puVar6[3] = iStack_3c;
          puVar6[4] = uVar5;
          puVar6[5] = uStack_34;
          puVar6[6] = uStack_30;
          puVar6[7] = uStack_2c;
          puVar6[8] = 1;
          puVar6[9] = uStack_24;
        }
        param_1[0x3f] = (int)(puVar6 + 10);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


