// FUN_0c73cf38 @ 0xc73cf38  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c73cf38(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  if ((puRam2010cba4 == (undefined4 *)0x0) &&
     (puRam2010cba4 = (undefined4 *)func_0x0c596910(0x14), puRam2010cba4 == (undefined4 *)0x0)) {
    uStack_30 = 0x2cc52434;
    uStack_38 = 0x2cdd90b0;
    uStack_34 = 0x2cc85fac;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  puVar1 = puRam2010cba4;
  uVar2 = FUN_0c7347f8(0);
  puVar6 = puRam2010cba4;
  puVar1[2] = uVar2;
  iVar3 = puVar6[2];
  if (iVar3 != 0) {
    uVar2 = (**(code **)(iVar3 + 0x18))(iVar3,0,param_2);
    puVar6[4] = uVar2;
    puVar6 = puRam2010cba4;
  }
  *(undefined1 *)(puVar6 + 3) = 3;
  uVar2 = FUN_0c89e6c8(param_2);
  iVar3 = FUN_0c5f7db8();
  uStack_38 = 0xb5;
  func_0x0c596ac8(iVar3,uVar2,2,0);
  if (*(int *)(iVar3 + 0x44) != 0) {
    func_0x0c597708(iVar3,0x3c00 / *(int *)(iVar3 + 0x44));
  }
  func_0x0c597290(iVar3,9,0);
  uVar4 = func_0x0c597170(uVar2);
  FUN_0c909364(uVar2,0x20119f68,0xff,0);
  func_0x0c5964c0(uVar4,0x144);
  func_0x0c595b38(uVar4,2,0);
  uVar5 = FUN_0ca41974(0x2cc85fc0);
  func_0x0c595c20(uVar4,uVar5);
  FUN_0c909364(uVar4,0x20119f74,0xe5,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xaaaaaa);
  func_0x0c5966a0(uVar4,uStack_24,0);
  func_0x0c596ca0(uVar4,0);
  uStack_38 = 8;
  func_0x0c596ac8(uVar4,iVar3,0xe,0);
  func_0x0c595bb0(uVar2);
  FUN_0c909258();
  puVar1 = puRam2010cba4;
  uVar2 = func_0x0c596ed8(&UNK_0c73d10d,1000,param_2);
  *puVar1 = uVar2;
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


