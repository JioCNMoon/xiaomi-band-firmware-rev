// FUN_0c751758 @ 0xc751758  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c751758(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((puRam2010d338 == (undefined4 *)0x0) &&
     (puRam2010d338 = (undefined4 *)func_0x0c596910(0x1c), puRam2010d338 == (undefined4 *)0x0)) {
    uStack_28 = 0x2cc52434;
    uStack_30 = 0x2cdda6ac;
    uStack_2c = 0x2cc8812c;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  puVar1 = puRam2010d338;
  uVar3 = FUN_0c7379e0(0);
  puVar1[6] = uVar3;
  uVar3 = FUN_0ca41974(0x2cc87bac);
  puVar1 = puRam2010d338;
  uStack_30 = 0;
  uVar3 = FUN_0c89e6e4(param_2,uVar3,1,0);
  *puVar1 = uVar3;
  puVar1 = puRam2010d338;
  uVar3 = FUN_0c89e6c8(param_2);
  puVar2 = puRam2010d338;
  puVar1[1] = uVar3;
  func_0x0c595d88(puVar2[1],0x20,0);
  func_0x0c596568(puRam2010d338[1],0x36,0);
  func_0x0c596cf0(puRam2010d338[1],0x20);
  func_0x0c5961c0(puRam2010d338[1],0xc);
  uVar6 = puRam2010d338[1];
  uVar3 = FUN_0c5f6ed4(uVar6);
  uVar4 = FUN_0ca41974(0x2cc87b4c);
  uStack_2c = 0;
  uStack_28 = 7;
  uStack_30 = 0;
  FUN_0c5f6f20(uVar3,0,uVar4,0);
  func_0x0c597290(uVar3,2,0,0);
  func_0x0c595e50(uVar3,0xc7518b5,7,2);
  uVar4 = FUN_0c5f6ed4(uVar6);
  uVar6 = FUN_0ca41974(0x2cc87b90);
  uStack_2c = 0;
  uStack_28 = 7;
  uStack_30 = 0;
  FUN_0c5f6f20(uVar4,0,uVar6,0);
  uStack_30 = 8;
  func_0x0c596ac8(uVar4,uVar3,0xe,0);
  func_0x0c595e50(uVar4,0xc7518b5,7,3);
  iVar5 = puRam2010d338[1];
  *(undefined1 *)(iVar5 + 0x3c) = 1;
  if (*(int *)(iVar5 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar5 + 0x44) = 0;
  }
  *(byte *)(iVar5 + 0x48) = *(byte *)(iVar5 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = 0x437f0000;
  uStack_5c = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  uStack_54 = 100;
  uStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = iVar5;
  func_0x0c597680(&iStack_88);
  (*(code *)0x1c02b969)(iVar5);
  return;
}


