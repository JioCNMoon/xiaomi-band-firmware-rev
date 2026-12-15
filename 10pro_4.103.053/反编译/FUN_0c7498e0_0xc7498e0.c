// FUN_0c7498e0 @ 0xc7498e0  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c7498e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((puRam2010d190 == (undefined4 *)0x0) &&
     (puRam2010d190 = (undefined4 *)func_0x0c596910(0x1c), puRam2010d190 == (undefined4 *)0x0)) {
    uStack_38 = 0x2cc52434;
    uStack_40 = 0x2cdd9d80;
    uStack_3c = 0x2cc876e0;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  puVar5 = puRam2010d190;
  uVar2 = FUN_0c735dec(&UNK_0c749ccd,puRam2010d190);
  puVar1 = puRam2010d190;
  puVar5[5] = uVar2;
  iVar3 = puVar1[5];
  uVar2 = (**(code **)(iVar3 + 0x1c))(iVar3,0,param_2);
  puVar5 = puRam2010d190;
  puVar1[6] = uVar2;
  puVar5[3] = param_2;
  iVar3 = FUN_0c89e6c8(param_2);
  puVar5 = puRam2010d190;
  uVar2 = FUN_0c89e6c8();
  puVar5[2] = uVar2;
  uRam2010d18c = FUN_0ca41974(0x2cc87008);
  if (puRam2010d190 == (undefined4 *)0x0) {
    uStack_3c = 0x2cc876e0;
    uStack_38 = 0x2cc52434;
    uStack_40 = 0x2cdd9d68;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
LAB_0c749bc8:
    puVar5 = puRam2010d190;
    if (puRam2010d190 == (undefined4 *)0x0) {
      uStack_3c = 0x2cc876e0;
      uStack_38 = 0x2cc52434;
      uStack_40 = 0x2cdd9d54;
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
      goto LAB_0c749b50;
    }
  }
  else {
    puVar5 = puRam2010d190;
    if ((puRam2010d190[5] != 0) && (puRam2010d190[6] != 0)) {
      (**(code **)(puRam2010d190[5] + 0xc))();
      iVar4 = func_0x0c596428(*(undefined4 *)puRam2010d190[6]);
      puVar5 = puRam2010d190;
      if (iVar4 == 5000) {
        *puRam2010d190 = 0;
      }
      else if (iVar4 == 10000) {
        *puRam2010d190 = 1;
      }
      else if (iVar4 == 20000) {
        *puRam2010d190 = 2;
      }
      else if (iVar4 == 30000) {
        *puRam2010d190 = 3;
      }
      else {
        if (iVar4 != 60000) goto LAB_0c749bc8;
        *puRam2010d190 = 4;
      }
    }
  }
  uStack_40 = 0;
  uVar2 = FUN_0c89e6e4(iVar3,uRam2010d18c,1,0);
  puVar1 = puRam2010d190;
  puVar5[1] = uVar2;
  uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
  FUN_0c5f9860(puVar1[1],uStack_30);
  puVar5 = puRam2010d190;
  uVar6 = *puRam2010d190;
  uVar2 = FUN_0c72cd34(iVar3,0x200007d1,0xe2);
  func_0x0c597290(uVar2,9,0,0);
  uVar2 = FUN_0c8a1478(uVar2);
  puVar5[4] = uVar2;
  FUN_0c909364(uVar2,0x2011a28c,0xff,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x4788ff);
  func_0x0c5966a0(puVar5[4],uStack_28,0);
  func_0x0c597290(puVar5[4],9,0,0);
  func_0x0c596f00(puVar5[4],2,0);
  FUN_0c8a1654(puVar5[4],3);
  FUN_0c8a17a4(puVar5[4],0x200e0dc8,5);
  FUN_0c8a1494(puVar5[4],1);
  func_0x0c597290(puVar5[4],9,0,0);
  FUN_0c8a18d4(puVar5[4],uVar6);
  uVar2 = func_0x0c5965a8(iVar3);
  func_0x0c5963e8(uVar2,0x2cc4a1f8);
  func_0x0c596248(uVar2,0x150,0x20);
  func_0x0c597290(uVar2,2,0,0x7f);
  uVar2 = func_0x0c5965a8(iVar3);
  func_0x0c5963e8(uVar2,0x2cc4a220);
  func_0x0c596248(uVar2,0x150,0x20);
  func_0x0c597290(uVar2,5,0,0xffffff81);
  uVar2 = func_0x0c597170(iVar3);
  uVar6 = FUN_0ca41974(uRam2cdc3e94);
  func_0x0c595c20(uVar2,uVar6);
  FUN_0c909364(uVar2,0x20119f44,0xff,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x4788ff);
  func_0x0c5966a0(uVar2,uStack_24,0);
  func_0x0c597290(uVar2,2,0,0x44);
  uVar2 = func_0x0c5965a8(iVar3);
  func_0x0c5963e8(uVar2,0x2cc8771c);
  func_0x0c596cf0(uVar2,0x40000);
  func_0x0c597290(uVar2,2,0,0x7b);
  uVar2 = func_0x0c5965a8(iVar3);
  func_0x0c5963e8(uVar2,0x2cc87748);
  func_0x0c596cf0(uVar2,0x40000);
  func_0x0c597290(uVar2,2,0,0x143);
  uVar2 = FUN_0c8753e0(iVar3);
  func_0x0c596248(uVar2,0xa0,0x60);
  func_0x0c597290(uVar2,5,0,0xfffffff0);
  FUN_0c875458(uVar2,0x2cc46ffc);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
  func_0x0c5964d0(uVar2,uStack_2c,0);
  func_0x0c595e50(uVar2,0xc749699,7,0);
LAB_0c749b50:
  *(undefined1 *)(iVar3 + 0x3c) = 1;
  if (*(int *)(iVar3 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar3 + 0x44) = 0;
  }
  *(byte *)(iVar3 + 0x48) = *(byte *)(iVar3 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = 0x437f0000;
  uStack_5c = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  uStack_54 = 100;
  uStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = iVar3;
  func_0x0c597680(&iStack_88);
  (*(code *)0x1c02b969)(iVar3);
  return;
}


