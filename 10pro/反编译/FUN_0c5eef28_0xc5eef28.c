// FUN_0c5eef28 @ 0xc5eef28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5eef28(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined1 *puVar4;
  uint *puVar5;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined2 uStack_fc;
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  undefined1 auStack_f8 [32];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined1 uStack_b5;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint auStack_48 [2];
  uint *puVar6;
  
  *(undefined4 *)(param_3 + 0x50) = unaff_r4;
  func_0x0c4c8980(&uStack_84,0,0x40);
  func_0x0c4c8980(&uStack_b4,0,0x30);
  iVar2 = FUN_0c31adb0(0x2cb87f70,&uStack_b4,0);
  if (iVar2 < 1) {
    FUN_0c5ed29c(_FUN_0c5ef114);
  }
  else {
    uStack_80 = (uint)CONCAT12(uStack_ac._1_1_,uStack_b0._2_2_) | (uStack_ac >> 0x10) << 0x18;
    uStack_7c = CONCAT13(uStack_a4,CONCAT12(uStack_a8._3_1_,(undefined2)uStack_a8));
    uStack_84 = (uint)CONCAT12(uStack_b4._3_1_,(short)uStack_b4) | uStack_b0 << 0x18;
    func_0x0c4c8980(&uStack_b4,0,0x30);
    iVar2 = FUN_0c31adb0(0x2cb5d3e8,&uStack_b4,0);
    if (iVar2 < 1) {
      FUN_0c5ed29c(_FUN_0c5ef10c);
    }
    else {
      uVar8 = FUN_0c12c240(&uStack_b4,0,10);
      FUN_0c12a8bc(&uStack_b4,0x30,_FUN_0c5ef100);
      uStack_78 = uStack_b4;
      iStack_74 = uStack_b0;
      uStack_70 = uStack_ac;
      uStack_6c = uStack_a8;
      func_0x0c4c8980(&uStack_b4,0,0x30,uStack_a8,uVar8);
      iVar2 = FUN_0c31adb0(0x2cbfa9dc,&uStack_b4,0);
      if (iVar2 < 1) {
        FUN_0c5ed29c(0x2cbfb604);
      }
      else {
        puVar7 = &uStack_d8;
        puVar4 = &uStack_b5;
        do {
          puVar4 = puVar4 + 1;
          FUN_0c12a8bc(puVar7,3,0x2cc1736c,*puVar4);
          puVar7 = (undefined4 *)((int)puVar7 + 2);
        } while (puVar4 != (undefined1 *)((int)&uStack_a8 + 3));
        uStack_b8 = 0;
        uStack_68 = uStack_d8;
        uStack_64 = uStack_d4;
        uStack_60 = uStack_d0;
        uStack_5c = uStack_cc;
        uStack_58 = uStack_c8;
        uStack_54 = uStack_c4;
        uStack_50 = uStack_c0;
        uStack_4c = uStack_bc;
        iVar2 = func_0x0c4c85b0(&uStack_84);
        if (iVar2 < 0x3c) {
          FUN_0c5ed29c(0x2cbfb618,&uStack_84,0);
        }
        else {
          puVar4 = &uStack_f9;
          puVar6 = &uStack_84;
          do {
            puVar5 = (uint *)((int)puVar6 + 2);
            uStack_fc = (undefined2)*puVar6;
            uStack_fa = 0;
            uVar1 = sgateway(&uStack_fc,0,0x10);
            puVar4 = puVar4 + 1;
            *puVar4 = uVar1;
            puVar6 = puVar5;
          } while (puVar5 != auStack_48);
          iVar2 = FUN_0c31afe0(_FUN_0c5ef108,0);
          iVar3 = FUN_0c127048(auStack_f8,0x1e);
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


