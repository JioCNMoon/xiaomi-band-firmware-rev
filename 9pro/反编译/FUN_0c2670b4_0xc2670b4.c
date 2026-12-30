// FUN_0c2670b4 @ 0xc2670b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2670b4(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  longlong lVar6;
  undefined1 auStack_b8 [128];
  undefined8 uStack_38;
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  coprocessor_store(0xc,in_cr0,auStack_b8);
  bg_img_opa(_FUN_0c26714c,0);
  iVar2 = FUN_0c2606ac(0xc);
  uVar3 = FUN_0c2606ac(1);
  uVar1 = FUN_0c2606ac(2);
  uStack_20 = FUN_0c2606ac(3);
  uStack_28 = CONCAT31(uStack_28._1_3_,uVar1);
  if (iVar2 == 0) {
    uVar5 = 0x2c6b2ba1;
  }
  else {
    lVar6 = FUN_0c2606ac(0);
    if (lVar6 != 7) {
      iVar4 = FUN_0c258b74();
      if (iVar4 != 0) {
        FUN_0c06b0e8(6,0x2c6b4c22,0x2c6bf31a,0x2c6b6ce6);
        uStack_30 = uVar3 & 0xff;
        uStack_38 = uStack_20;
        FUN_0c266104(0xc,iVar2,uStack_28,uStack_24);
        return;
      }
      FUN_0c26700c();
      return;
    }
    uVar5 = 0x2c6b4bfa;
  }
  FUN_0c06b0e8(4,uVar5,0x2c6bf31a,0x2c6b6ce6);
  return;
}


