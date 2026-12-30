// FUN_0c410016 @ 0xc410016  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c410016(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 auStack_48 [4];
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puVar6;
  
  uStack_4c = 0;
  iVar3 = FUN_0c568018(auStack_50 + param_2);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb8d130,0x2cb8ce58,0x2cd1b694);
    return;
  }
  cRam200ceda0 = uStack_4c._3_1_;
  if (uStack_4c._3_1_ != '\0') {
    cRam200ceda0 = '\x01';
  }
  uRam200cee0d = uStack_4c._1_1_;
  uRam200ceda5 = (undefined1)uStack_4c;
  uRam200cee75 = uStack_4c._2_1_;
  cRam200ceedd = uStack_4c._3_1_;
  array_null_wrap_set_books(0x2010dae0,0xc);
  FUN_0c568088(0x2010dadc,2);
  iVar3 = FUN_0c3ff4a4();
  if (iVar3 == 0) {
    FUN_0c40f6a8();
    iVar3 = FUN_0c3ff4a4();
  }
  else {
    uRam2010daf0 = FUN_0c131664(0);
    FUN_0c40f48c();
    iVar3 = FUN_0c3ff4a4();
  }
  if (iVar3 != 0) {
    FUN_0c40f48c();
  }
  uStack_38 = 0xd0c2b2a;
  auStack_34._0_2_ = 0x1615;
  puVar5 = &uStack_38;
  do {
    while( true ) {
      puVar7 = (undefined4 *)((int)puVar5 + 1);
      uVar1 = *(undefined1 *)puVar5;
      iVar3 = FUN_0c9e5158(8,uVar1,&UNK_0c4cf75d,0);
      puVar5 = puVar7;
      if (iVar3 != 0) break;
      FUN_0c130d20(3,0x2cb8d15c,0x2cb8ce58,_FUN_0c4101dc,uVar1);
      if (puVar7 == (undefined4 *)(auStack_34 + 2)) goto LAB_0c4100d6;
    }
    piVar4 = (int *)func_0x0c4c91a0(0x200cef5c);
    if (piVar4 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb8d17c,0x2cb8ce58,_FUN_0c4101dc);
      FUN_0c9e5184(iVar3);
      break;
    }
    *piVar4 = iVar3;
  } while (puVar7 != (undefined4 *)(auStack_34 + 2));
LAB_0c4100d6:
  auStack_48[0] = uRam2cd1b6b0;
  auStack_48[1] = uRam2cd1b6b4;
  auStack_48[2] = uRam2cd1b6b8;
  auStack_48[3] = uRam2cd1b6bc;
  uStack_38 = 1;
  auStack_34 = (undefined1  [4])0x0;
  uStack_30 = 0;
  uStack_2c = 0;
  puVar5 = auStack_48;
  puVar7 = &uStack_38;
  do {
    puVar6 = puVar5 + 1;
    uVar8 = *puVar5;
    iVar3 = FUN_0c9e5078(uVar8,*puVar7,&UNK_0c4cfc65,0);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb8d198,0x2cb8ce58,0x2cd1b4c4,uVar8);
    }
    else {
      piVar4 = (int *)func_0x0c4c91a0(0x200cef50);
      if (piVar4 == (int *)0x0) {
        FUN_0c130d20(3,0x2cb8d17c,0x2cb8ce58,0x2cd1b4c4);
        FUN_0c9e5108(iVar3);
        uVar2 = uRam2010daf0;
        break;
      }
      *piVar4 = iVar3;
    }
    puVar5 = puVar6;
    puVar7 = puVar7 + 1;
    uVar2 = uRam2010daf0;
  } while (&uStack_38 != puVar6);
  uRam2010daf0._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam2010daf0._0_4_ = (undefined4)uVar2;
  if (iRam200ced9c < 0) {
    uStack_38 = 0;
    uRam2010daf0 = uVar2;
    iRam200ced9c = FUN_0c22965c(0x2cd464a4,0,&uStack_38,6,0);
    if (iRam200ced9c < 0) {
      FUN_0c130d20(3,0x2cb8d1bc,0x2cb8ce58,0x2cd1b49c);
    }
    FUN_0c135d0c(10000);
    return;
  }
  return;
}


