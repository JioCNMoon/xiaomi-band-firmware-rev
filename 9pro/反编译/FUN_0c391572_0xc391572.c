//  @ 0xc391572  (thumb)

undefined4 FUN_0c391572(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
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
    uVar3 = 1;
  }
  else {
    uVar5 = *(uint *)(*(int *)(*param_1 + 0x14) + 0x1c);
    iVar2 = func_0x0c434c78(param_2,0x2c6a7faa);
    uStack_38 = uVar5 & 1;
    uStack_34 = (uint)(iVar2 == 0);
    if (uStack_34 != uStack_38) {
      func_0x0c468fc0(&uStack_48);
      iStack_3c = iVar1 + 0x18;
      puStack_44 = &UNK_0c40c4e5;
      piStack_40 = param_1;
      uStack_48 = func_0x0c468e40(*(undefined1 *)(iVar1 + 0x18));
      uStack_28 = 1;
      uStack_30 = *(undefined4 *)(iVar1 + 0x10);
      uStack_2c = *(undefined4 *)(iVar1 + 0x14);
      puVar4 = (undefined4 *)param_1[0x3f];
      if (puVar4 == (undefined4 *)param_1[0x40]) {
        iVar1 = param_1[0x3e];
        iVar2 = ((int)puVar4 - iVar1 >> 3) * -0x33333333;
        uVar6 = CONCAT44(0x6666666,iVar2 + 1U);
        if (0x6666666 < iVar2 + 1U) {
          uVar6 = func_0x0c064b80();
        }
        uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
        if (((uint)((int)puVar4 - iVar1) < 0x7fffffd1) &&
           (uVar5 = iVar2 << 1, (uint)(iVar2 << 1) < (uint)uVar6)) {
          uVar5 = (uint)uVar6;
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
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uStack_48;
          puVar4[1] = puStack_44;
          puVar4[2] = piStack_40;
          puVar4[3] = iStack_3c;
          puVar4[4] = uStack_38;
          puVar4[5] = uStack_34;
          puVar4[6] = uStack_30;
          puVar4[7] = uStack_2c;
          puVar4[8] = 1;
          puVar4[9] = uStack_24;
        }
        param_1[0x3f] = (int)(puVar4 + 10);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


