// FUN_0c75d8b0 @ 0xc75d8b0  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c75d8b0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  
  if ((puRam2010d848 == (undefined4 *)0x0) &&
     (puRam2010d848 = (undefined4 *)func_0x0c596910(0x28), puRam2010d848 == (undefined4 *)0x0)) {
    uStack_38 = 0x2cc52434;
    iStack_40 = 0x2cddb2f0;
    uStack_3c = 0x2cc8a078;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  puVar6 = puRam2010d848;
  uVar3 = FUN_0c739d70(0xc75d795,0);
  puVar1 = puRam2010d848;
  puVar6[8] = uVar3;
  iVar4 = puVar1[8];
  uVar3 = (**(code **)(iVar4 + 0x44))(iVar4,0,param_2);
  puVar6 = puRam2010d848;
  puVar1[9] = uVar3;
  puVar6[2] = param_2;
  uVar3 = FUN_0c89e6c8(param_2);
  *puVar6 = uVar3;
  uRam2010d83c = FUN_0ca41974(0x2cc8a000);
  uRam2010d840 = FUN_0ca41974(0x2cc8a03c);
  uRam2010d844 = FUN_0ca41974(0x2cc8a020);
  puVar6 = puRam2010d848;
  iVar4 = 0;
  uVar7 = *puRam2010d848;
  iStack_40 = 0;
  uVar3 = FUN_0c89e6e4(uVar7,uRam2010d83c,1,0);
  puVar1 = puRam2010d848;
  puVar6[4] = uVar3;
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
  FUN_0c5f9860(puVar1[4],uStack_2c);
  puVar6 = puRam2010d848;
  uVar3 = FUN_0c88e4f4();
  puVar6[7] = uVar3;
  FUN_0c89e70c(uVar7,1);
  puVar6 = (undefined4 *)0x2010d840;
  while( true ) {
    puVar1 = puRam2010d848;
    uVar3 = FUN_0c5f6ed4(uVar7);
    puVar2 = puRam2010d848;
    puVar1[iVar4 + 5] = uVar3;
    uVar5 = puVar2[iVar4 + 5];
    uVar3 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar5,uVar3,0x90000);
    uStack_3c = 0;
    uStack_38 = 5;
    iStack_40 = 0;
    FUN_0c5f6f20(puRam2010d848[iVar4 + 5],0,*puVar6,0);
    uVar3 = FUN_0c5f7a38(puRam2010d848[iVar4 + 5]);
    FUN_0c88e544(puRam2010d848[7],uVar3);
    func_0x0c595e50(uVar3,0xc75d55d,7,iVar4);
    func_0x0c5964b8(uVar3,4);
    if (iVar4 != 0) break;
    iStack_40 = iVar4;
    func_0x0c596ac8(puRam2010d848[5],puRam2010d848[4],0xe,0);
    iVar4 = 1;
    puVar6 = puVar6 + 1;
  }
  iStack_40 = 8;
  func_0x0c596ac8(puRam2010d848[6],puRam2010d848[5],0xe,0);
  FUN_0c75d720();
  func_0x0c5961c0(*puRam2010d848,0xc);
  puVar6 = puRam2010d848;
  uVar3 = FUN_0c89e6c8(param_2);
  puVar1 = puRam2010d848;
  puVar6[1] = uVar3;
  func_0x0c5964b8(*puVar1,1);
  func_0x0c596cf0(puRam2010d848[1],1);
  *(undefined1 *)(param_2 + 0x3c) = 1;
  if (*(int *)(param_2 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = 0x437f0000;
  uStack_5c = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  uStack_54 = 100;
  uStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = param_2;
  func_0x0c597680(&iStack_88);
  (*(code *)0x1c02b969)(param_2);
  return;
}


