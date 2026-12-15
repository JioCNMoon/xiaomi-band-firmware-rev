// lv_label @ 0xc7747a8  (thumb)

void lv_label(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  
  puVar6 = *(undefined4 **)(param_1 + 8);
  if (puVar6 != (undefined4 *)0x0) {
    uVar8 = puVar6[4];
    uVar9 = puVar6[5];
    uVar1 = *(undefined1 *)(puVar6 + 2);
    uVar7 = *puVar6;
    uStack_60 = *puVar6;
    uStack_5c = puVar6[1];
    uStack_58 = puVar6[2];
    uStack_54 = puVar6[3];
    uStack_50 = puVar6[4];
    uStack_4c = puVar6[5];
    uStack_48 = puVar6[6];
    uStack_44 = puVar6[7];
    uStack_40 = puVar6[8];
    uStack_3c = puVar6[9];
    uStack_38 = puVar6[10];
    uStack_34 = puVar6[0xb];
    uStack_30 = puVar6[0xc];
    uStack_2c = puVar6[0xd];
    FUN_0ca4ef40(6,0,0x2cc8e3fc,0x2cca1904,0x2cddcdec,uVar1,uVar8,uVar9);
    iVar4 = FUN_0c76b72c();
    if (iVar4 != 0) {
      uVar5 = FUN_0c76ba24(8);
      uVar2 = FUN_0c76ba24(1);
      uVar3 = FUN_0c76ba24(2);
      uVar10 = FUN_0c76ba24(3);
      func_0x0c596e18(&uStack_88,0,0x28);
      uStack_88 = CONCAT31(uStack_88._1_3_,uVar3);
      uRam200e3608 = 0;
      uStack_80 = uVar10;
      FUN_0c76c528(0xf,uVar5,uStack_88,uStack_84,uVar10,uStack_78,uStack_74,uStack_70,uStack_6c,
                   uStack_68,uStack_64,uVar2);
      uRam200e3608 = 1;
    }
    FUN_0c76bbf8(4,uVar7,uVar1,0,2);
    FUN_0c76bbf8(4,uVar7,uVar8,uVar9,3);
    FUN_0c76c528(10,uVar7,uStack_58,uStack_54,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,
                 uStack_3c,uStack_38,uStack_34,4);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc8e3dc,0x2cca1904,0x2cddcdec);
  return;
}


