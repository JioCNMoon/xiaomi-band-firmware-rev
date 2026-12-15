// lv_label @ 0xc7747a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_label(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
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
  
  puVar7 = *(undefined4 **)(param_1 + 8);
  if (puVar7 == (undefined4 *)0x0) {
    func_0x0ca4ef40(4,0,_DAT_0c7748e8,_DAT_0c7748dc,_DAT_0c7748e4);
    return;
  }
  uVar9 = puVar7[4];
  uVar10 = puVar7[5];
  uVar1 = *(undefined1 *)(puVar7 + 2);
  uVar8 = *puVar7;
  uStack_60 = *puVar7;
  uStack_5c = puVar7[1];
  uStack_58 = puVar7[2];
  uStack_54 = puVar7[3];
  uStack_50 = puVar7[4];
  uStack_4c = puVar7[5];
  uStack_48 = puVar7[6];
  uStack_44 = puVar7[7];
  uStack_40 = puVar7[8];
  uStack_3c = puVar7[9];
  uStack_38 = puVar7[10];
  uStack_34 = puVar7[0xb];
  uStack_30 = puVar7[0xc];
  uStack_2c = puVar7[0xd];
  func_0x0ca4ef40(6,0,_DAT_0c7748e0,_DAT_0c7748dc,_DAT_0c7748e4,uVar1,uVar9,uVar10);
  iVar5 = func_0x0c76b72c();
  if (iVar5 != 0) {
    uVar6 = func_0x0c76ba24(8);
    uVar3 = func_0x0c76ba24(1);
    uVar4 = func_0x0c76ba24(2);
    uVar11 = func_0x0c76ba24(3);
    func_0x0c596e18(&uStack_88,0,0x28);
    puVar2 = _DAT_0c7748ec;
    uStack_88 = CONCAT31(uStack_88._1_3_,uVar4);
    *_DAT_0c7748ec = 0;
    uStack_80 = uVar11;
    func_0x0c76c528(0xf,uVar6,uStack_88,uStack_84,uVar11,uStack_78,uStack_74,uStack_70,uStack_6c,
                    uStack_68,uStack_64,uVar3);
    *puVar2 = 1;
  }
  func_0x0c76bbf8(4,uVar8,uVar1,0,2);
  func_0x0c76bbf8(4,uVar8,uVar9,uVar10,3);
  func_0x0c76c528(10,uVar8,uStack_58,uStack_54,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,
                  uStack_3c,uStack_38,uStack_34,4);
  return;
}


