// FUN_0c75219c @ 0xc75219c  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c75219c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar6 = puRam2010d340;
  if (puRam2010d340 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)func_0x0c596910(0x20);
    puRam2010d340 = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      iStack_58 = 0x2cdda6fc;
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc87ddc);
      return;
    }
  }
  else {
    puRam2010d340[1] = 0;
    *(undefined1 *)(puVar6 + 7) = 0;
  }
  if (puVar6[2] != 0) {
    FUN_0c738188();
    puVar6 = puRam2010d340;
    puRam2010d340[2] = 0;
  }
  uVar2 = FUN_0c73815c(0xc751a45,0);
  puVar6[2] = uVar2;
  puVar6 = puRam2010d340;
  iVar3 = puRam2010d340[2];
  if (iVar3 == 0) {
LAB_0c7522e8:
    iStack_58 = 0x2cdda6fc;
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc87ddc);
    if (puRam2010d340 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam2010d340 = (undefined4 *)0x0;
    return;
  }
  uVar2 = (**(code **)(iVar3 + 0x10))(iVar3,0,param_2);
  puVar6[3] = uVar2;
  puVar6 = puRam2010d340;
  uVar2 = (**(code **)(puRam2010d340[2] + 0x14))(puRam2010d340[2],0,param_2);
  puVar6[4] = uVar2;
  puVar6 = puRam2010d340;
  uVar2 = (**(code **)(puRam2010d340[2] + 0x18))(puRam2010d340[2],0,param_2);
  puVar1 = puRam2010d340;
  puVar6[5] = uVar2;
  if (puVar1[2] == 0) goto LAB_0c7522e8;
  uRam2010d33d = 0;
  if (param_2 == 0) {
    iStack_58 = 0x2cdda6fc;
    FUN_0ca4ef40(3,0,0x2cc8830c,0x2cc87ddc);
    return;
  }
  iStack_58 = 0x2cdda6fc;
  FUN_0ca4ef40(6,0,0x2cc88330,0x2cc87ddc);
  uRam2010d33e = param_3 == 1;
  FUN_0c90efc4(0x160055);
  (**(code **)(puRam2010d340[2] + 0x28))(puRam2010d340[2],0);
  puVar6 = puRam2010d340;
  iVar3 = puRam2010d340[2];
  *puRam2010d340 = param_1;
  puVar6[1] = param_2;
  *(undefined1 *)(puVar6 + 7) = 0;
  if ((iVar3 != 0) && (puVar6[3] != 0)) {
    (**(code **)(iVar3 + 0xc))();
    iVar3 = func_0x0c596428(*(undefined4 *)puRam2010d340[3]);
    if (iVar3 != 0) {
      FUN_0c751c80(param_2);
      goto LAB_0c75227e;
    }
  }
  iVar3 = FUN_0c54c764(0x2cc853dc,1);
  if (iVar3 == 0) {
    iVar5 = FUN_0c5f9170(param_2,*puRam2010d340);
    func_0x0c596e18(&uStack_40,0,0x20);
    uStack_40 = FUN_0ca41974(0x2cc88360);
    puStack_3c = &UNK_0c752595;
    uStack_30 = FUN_0ca41974(0x2cc8837c);
    puStack_2c = &UNK_0c752581;
    uVar2 = FUN_0ca41974(0x2cc88398);
    uStack_50 = 2;
    iStack_58 = iVar3;
    puStack_54 = &uStack_40;
    FUN_0c5f9294(iVar5,0,0,uVar2);
    uVar2 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(iVar5,uVar2,0xa0000);
    uStack_44 = CONCAT13(uStack_44._3_1_,0x270000);
    uStack_44 = CONCAT22(uStack_44._2_2_,0x7af7);
    func_0x0c5964d0(*(undefined4 *)(iVar5 + 0xb8),uStack_44,0);
    func_0x0c597290(*(undefined4 *)(iVar5 + 0x94),2,0,100);
    iStack_58 = 0x18;
    func_0x0c596ac8(*(undefined4 *)(iVar5 + 0xb8),*(undefined4 *)(iVar5 + 0x94),0xe,0);
    iStack_58 = 8;
    func_0x0c596ac8(*(undefined4 *)(iVar5 + 0xbc),*(undefined4 *)(iVar5 + 0xb8),0xe,0);
    func_0x0c5974f0(iVar5);
  }
  else if (puRam2010d340 != (undefined4 *)0x0) {
    uRam2010d33d = 0;
    uVar2 = FUN_0ca41974(0x2cc883b0);
    uVar4 = FUN_0c5f91d0(param_2,*puRam2010d340);
    puStack_2c = (undefined *)0xc7520e1;
    puStack_54 = &uStack_40;
    puStack_3c = &UNK_0c752581;
    iStack_58 = 0;
    uStack_50 = 2;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_40 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    FUN_0c5f9294(uVar4,1,0,uVar2);
  }
LAB_0c75227e:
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
  puStack_54 = (undefined4 *)0x64;
  iStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = param_2;
  func_0x0c597680(&iStack_88);
  (*(code *)0x1c02b969)(param_2);
  return;
}


