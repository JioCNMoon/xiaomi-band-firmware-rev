// FUN_0c5eef30 @ 0xc5eef30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5eef30(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint *puVar5;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined2 uStack_f0;
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  undefined1 auStack_ec [32];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_a9;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint auStack_3c [2];
  uint *puVar6;
  
  func_0x0c4c8980(&uStack_78,0,0x40);
  func_0x0c4c8980(&uStack_a8,0,0x30);
  iVar2 = FUN_0c31adb0(0x2cb87f70,&uStack_a8,0);
  if (iVar2 < 1) {
    FUN_0c5ed29c(_FUN_0c5ef114);
  }
  else {
    uStack_74 = (uint)CONCAT12(uStack_a0._1_1_,uStack_a4._2_2_) | (uStack_a0 >> 0x10) << 0x18;
    uStack_70 = CONCAT13(uStack_98,CONCAT12(uStack_9c._3_1_,(undefined2)uStack_9c));
    uStack_78 = (uint)CONCAT12(uStack_a8._3_1_,(short)uStack_a8) | uStack_a4 << 0x18;
    func_0x0c4c8980(&uStack_a8,0,0x30);
    iVar2 = FUN_0c31adb0(0x2cb5d3e8,&uStack_a8,0);
    if (iVar2 < 1) {
      FUN_0c5ed29c(_FUN_0c5ef10c);
    }
    else {
      uVar8 = FUN_0c12c240(&uStack_a8,0,10);
      FUN_0c12a8bc(&uStack_a8,0x30,_FUN_0c5ef100);
      uStack_6c = uStack_a8;
      iStack_68 = uStack_a4;
      uStack_64 = uStack_a0;
      uStack_60 = uStack_9c;
      func_0x0c4c8980(&uStack_a8,0,0x30,uStack_9c,uVar8);
      iVar2 = FUN_0c31adb0(0x2cbfa9dc,&uStack_a8,0);
      if (iVar2 < 1) {
        FUN_0c5ed29c(0x2cbfb604);
      }
      else {
        puVar7 = &uStack_cc;
        puVar4 = &uStack_a9;
        do {
          puVar4 = puVar4 + 1;
          FUN_0c12a8bc(puVar7,3,0x2cc1736c,*puVar4);
          puVar7 = (undefined4 *)((int)puVar7 + 2);
        } while (puVar4 != (undefined1 *)((int)&uStack_9c + 3));
        uStack_ac = 0;
        uStack_5c = uStack_cc;
        uStack_58 = uStack_c8;
        uStack_54 = uStack_c4;
        uStack_50 = uStack_c0;
        uStack_4c = uStack_bc;
        uStack_48 = uStack_b8;
        uStack_44 = uStack_b4;
        uStack_40 = uStack_b0;
        iVar2 = func_0x0c4c85b0(&uStack_78);
        if (iVar2 < 0x3c) {
          FUN_0c5ed29c(0x2cbfb618,&uStack_78,0);
        }
        else {
          puVar4 = &uStack_ed;
          puVar6 = &uStack_78;
          do {
            puVar5 = (uint *)((int)puVar6 + 2);
            uStack_f0 = (undefined2)*puVar6;
            uStack_ee = 0;
            uVar1 = sgateway(&uStack_f0,0,0x10);
            puVar4 = puVar4 + 1;
            *puVar4 = uVar1;
            puVar6 = puVar5;
          } while (puVar5 != auStack_3c);
          iVar2 = FUN_0c31afe0(_FUN_0c5ef108,0);
          iVar3 = FUN_0c127048(auStack_ec,0x1e);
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


