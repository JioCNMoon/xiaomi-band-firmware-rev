//  @ 0xc391c74  (thumb)

undefined4 FUN_0c391c74(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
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
  iVar1 = miwear_media_session_player_control(param_1 + 0x36,&uStack_48);
  if (iVar1 == 0) {
    uVar4 = 1;
  }
  else {
    uVar2 = FUN_0c38661e(*(undefined4 *)(*param_1 + 0x14),0);
    iVar3 = FUN_0c38662a(*(undefined4 *)(*param_1 + 0x14),0);
    uVar2 = uVar2 & 0xffffff | iVar3 << 0x18;
    uStack_34 = func_0x0c3b4d30(param_2);
    if (uVar2 != uStack_34) {
      func_0x0c468fc0(&uStack_48);
      iStack_3c = iVar1 + 0x18;
      puStack_44 = &UNK_0c40dc6b;
      piStack_40 = param_1;
      uStack_48 = func_0x0c468e40(*(undefined1 *)(iVar1 + 0x18));
      uStack_28 = 1;
      uStack_30 = *(undefined4 *)(iVar1 + 0x10);
      uStack_2c = *(undefined4 *)(iVar1 + 0x14);
      puVar5 = (undefined4 *)param_1[0x3f];
      if (puVar5 == (undefined4 *)param_1[0x40]) {
        iVar1 = param_1[0x3e];
        iVar3 = ((int)puVar5 - iVar1 >> 3) * -0x33333333;
        uVar6 = CONCAT44(0x6666666,iVar3 + 1U);
        uStack_38 = uVar2;
        if (0x6666666 < iVar3 + 1U) {
          uVar6 = func_0x0c064b80();
        }
        uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
        if (((uint)((int)puVar5 - iVar1) < 0x7fffffd1) &&
           (uVar2 = iVar3 << 1, (uint)(iVar3 << 1) < (uint)uVar6)) {
          uVar2 = (uint)uVar6;
        }
        func_0x0c470e98(auStack_5c,uVar2);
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
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = uStack_48;
          puVar5[1] = puStack_44;
          puVar5[2] = piStack_40;
          puVar5[3] = iStack_3c;
          puVar5[4] = uVar2;
          puVar5[5] = uStack_34;
          puVar5[6] = uStack_30;
          puVar5[7] = uStack_2c;
          puVar5[8] = 1;
          puVar5[9] = uStack_24;
        }
        param_1[0x3f] = (int)(puVar5 + 10);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


