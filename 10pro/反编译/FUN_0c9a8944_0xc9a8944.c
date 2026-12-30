// FUN_0c9a8944 @ 0xc9a8944  (thumb)

void FUN_0c9a8944(int *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  int iStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == (int *)0x0) || (puVar8 = (undefined4 *)*param_1, puVar8 == (undefined4 *)0x0)) {
    FUN_0c130d20(3,0x2ccaba68,0x2ccab8d0,0x2cdba9f8);
    return;
  }
  puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x4a4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb86a0c,0x2ccab8d0,0x2cdba9f8);
    return;
  }
  *(undefined1 *)(puVar2 + 2) = 0x3e;
  *puVar2 = *puVar8;
  iStack_78 = iRam2013eb94;
  puVar2[0x127] = puVar8[0x126];
  if (iStack_78 != 0) {
    if (iRam2013ebbc == 0) {
      iStack_78 = 1;
    }
    else if (iRam2013ebe4 == 0) {
      iStack_78 = 2;
    }
    else if (iRam2013ec0c == 0) {
      iStack_78 = 3;
    }
    else if (iRam2013ec34 == 0) {
      iStack_78 = 4;
    }
    else if (iRam2013ec5c == 0) {
      iStack_78 = 5;
    }
    else if (iRam2013ec84 == 0) {
      iStack_78 = 6;
    }
    else if (iRam2013ecac == 0) {
      iStack_78 = 7;
    }
    else if (iRam2013ecd4 == 0) {
      iStack_78 = 8;
    }
    else {
      if (iRam2013ecfc != 0) goto LAB_0c9a89d8;
      iStack_78 = 9;
    }
  }
  if (puRam2013eb88 == (undefined1 *)0x0) {
    if (*(char *)((int)puVar8 + 0x15) == '\0') {
      iVar6 = (int)puVar8 + 0x415;
      iVar4 = iVar6;
      FUN_0c130d20(6,0x2ccabae4,0x2ccab8d0,0x2cdba9f8,iVar6);
      iVar3 = FUN_0c13083c(iVar6,0x2ccaba60);
      if (iVar3 == 0) {
        puRam2013eb88 = (undefined1 *)async_complete_screen_state_change(1,0xc);
        if (puRam2013eb88 != (undefined1 *)0x0) {
          uVar7 = 0x2cca7b90;
          uVar9 = 0;
          goto LAB_0c9a8a5e;
        }
      }
      else {
        puRam2013eb88 = (undefined1 *)async_complete_screen_state_change(1,0xc);
        if (puRam2013eb88 != (undefined1 *)0x0) {
          uVar9 = 1;
          uVar7 = 0x2ccaba60;
LAB_0c9a8a5e:
          FUN_0c130d20(6,0x2ccabb04,0x2ccab8d0,0x2cdba9f8,uVar7,puRam2013eb88);
          puVar1 = puRam2013eb88;
          iStack_78 = iStack_78 * 0x28;
          *puRam2013eb88 = uVar9;
          *(undefined **)(puVar1 + 4) = &UNK_0ca68859;
          *(undefined4 *)(puVar1 + 8) = *puVar8;
          puVar2[1] = puVar1;
          puVar2[3] = 0;
          *(undefined4 *)(iStack_78 + 0x2013ebb4) = puVar8[0x126];
          uVar7 = FUN_0c1306b4(puVar8[3]);
          *(undefined4 *)(iStack_78 + 0x2013eba4) = 0;
          *(undefined1 **)(iStack_78 + 0x2013eb94) = puVar1;
          *(undefined4 *)(iStack_78 + 0x2013eb98) = uVar7;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_64 = 0;
          uStack_50 = 0;
          uStack_3c = 0;
          FUN_0c9a88d8(iVar6,0x2ccabb1c,&uStack_64);
          FUN_0c9a88d8(iVar6,0x2ccabb20,&uStack_50);
          FUN_0c9a88d8(iVar6,0x2ccabb28,&uStack_3c);
          uVar7 = FUN_0c12bcd8(&uStack_64);
          FUN_0c130d20(6,0x2ccabb38,0x2ccab8d0,0x2cdba9f8,&uStack_64,uVar7);
          uVar7 = FUN_0c12bcd8(&uStack_50);
          FUN_0c130d20(6,0x2ccabb50,0x2ccab8d0,0x2cdba9f8,&uStack_50,uVar7);
          FUN_0c130d20(6,0x2ccabb68,0x2ccab8d0,0x2cdba9f8,&uStack_3c);
          uStack_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          iVar4 = FUN_0c12bcd8(&uStack_50);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          uStack_70 = CONCAT31(uStack_70._1_3_,(char)iVar4);
          iVar4 = FUN_0c12bcd8(&uStack_64);
          if (iVar4 == 16000) {
            uVar5 = 16000;
          }
          else {
            uVar5 = 32000;
          }
          uStack_70 = CONCAT22(uVar5,(undefined2)uStack_70);
          iVar4 = FUN_0c130c48(&uStack_3c,0x2cba56ec,5);
          uVar5 = 0x803;
          if (iVar4 == 0) {
            uVar5 = 0x801;
          }
          uStack_6c = CONCAT22(uStack_6c._2_2_,uVar5);
          uStack_68 = uRam2013eb84;
          FUN_0c160a28(&uStack_70);
          FUN_0c160a68(uVar9,&UNK_0ca68859,16000,0x14);
          aod_alarm_cb(*param_1);
          *param_1 = (int)puVar2;
          return;
        }
      }
      FUN_0c130d20(3,0x2cb86a0c,0x2ccab8d0,0x2cdba9f8,iVar4);
      puVar8 = (undefined4 *)*param_1;
    }
    else {
      FUN_0c130d20(3,0x2ccabac4,0x2ccab8d0,0x2cdba9f8);
      puVar8 = (undefined4 *)*param_1;
    }
  }
  else {
    FUN_0c130d20(3,0x2ccaba9c,0x2ccab8d0,0x2cdba9f8,puRam2013eb88);
    puVar8 = (undefined4 *)*param_1;
  }
LAB_0c9a89d8:
  aod_alarm_cb(puVar8);
  *param_1 = (int)puVar2;
  puVar2[1] = 0;
  puVar2[3] = 0xffffffff;
  return;
}


