// FUN_0c5eef34 @ 0xc5eef34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5eef34(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint *puVar5;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined2 uStack_d8;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined1 auStack_d4 [32];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined1 uStack_91;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [2];
  uint *puVar6;
  
  func_0x0c4c8980(&uStack_60,0,0x40);
  func_0x0c4c8980(&uStack_90,0,0x30);
  iVar2 = FUN_0c31adb0(0x2cb87f70,&uStack_90,0);
  if (iVar2 < 1) {
    FUN_0c5ed29c(_FUN_0c5ef114);
  }
  else {
    uStack_5c = (uint)CONCAT12(uStack_88._1_1_,uStack_8c._2_2_) | (uStack_88 >> 0x10) << 0x18;
    uStack_58 = CONCAT13(uStack_80,CONCAT12(uStack_84._3_1_,(undefined2)uStack_84));
    uStack_60 = (uint)CONCAT12(uStack_90._3_1_,(short)uStack_90) | uStack_8c << 0x18;
    func_0x0c4c8980(&uStack_90,0,0x30);
    iVar2 = FUN_0c31adb0(0x2cb5d3e8,&uStack_90,0);
    if (iVar2 < 1) {
      FUN_0c5ed29c(_FUN_0c5ef10c);
    }
    else {
      uVar8 = FUN_0c12c240(&uStack_90,0,10);
      FUN_0c12a8bc(&uStack_90,0x30,_FUN_0c5ef100);
      uStack_54 = uStack_90;
      iStack_50 = uStack_8c;
      uStack_4c = uStack_88;
      uStack_48 = uStack_84;
      func_0x0c4c8980(&uStack_90,0,0x30,uStack_84,uVar8);
      iVar2 = FUN_0c31adb0(0x2cbfa9dc,&uStack_90,0);
      if (iVar2 < 1) {
        FUN_0c5ed29c(0x2cbfb604);
      }
      else {
        puVar7 = &uStack_b4;
        puVar4 = &uStack_91;
        do {
          puVar4 = puVar4 + 1;
          FUN_0c12a8bc(puVar7,3,0x2cc1736c,*puVar4);
          puVar7 = (undefined4 *)((int)puVar7 + 2);
        } while (puVar4 != (undefined1 *)((int)&uStack_84 + 3));
        uStack_94 = 0;
        uStack_44 = uStack_b4;
        uStack_40 = uStack_b0;
        uStack_3c = uStack_ac;
        uStack_38 = uStack_a8;
        uStack_34 = uStack_a4;
        uStack_30 = uStack_a0;
        uStack_2c = uStack_9c;
        uStack_28 = uStack_98;
        iVar2 = func_0x0c4c85b0(&uStack_60);
        if (iVar2 < 0x3c) {
          FUN_0c5ed29c(0x2cbfb618,&uStack_60,0);
        }
        else {
          puVar4 = &uStack_d5;
          puVar6 = &uStack_60;
          do {
            puVar5 = (uint *)((int)puVar6 + 2);
            uStack_d8 = (undefined2)*puVar6;
            uStack_d6 = 0;
            uVar1 = sgateway(&uStack_d8,0,0x10);
            puVar4 = puVar4 + 1;
            *puVar4 = uVar1;
            puVar6 = puVar5;
          } while (puVar5 != auStack_24);
          iVar2 = FUN_0c31afe0(_FUN_0c5ef108,0);
          iVar3 = FUN_0c127048(auStack_d4,0x1e);
          if (iVar2 == iVar3) {
            return 1;
          }
          FUN_0c5ed29c(0x2cbfb644,iVar2,iVar3);
        }
      }
    }
  }
  return 0;
}


