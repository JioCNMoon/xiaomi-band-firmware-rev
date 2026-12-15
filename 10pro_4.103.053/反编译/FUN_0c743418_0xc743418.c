// FUN_0c743418 @ 0xc743418  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c743418(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar2 = (int *)func_0x0c596910(0x20);
  piRam2010ccdc = piVar2;
  if (piVar2 == (int *)0x0) {
    uStack_38 = 0x2cdd978c;
    FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc87ddc);
    return;
  }
  iVar3 = FUN_0c735098(0);
  piVar1 = piRam2010ccdc;
  piVar2[5] = iVar3;
  iVar3 = piVar1[5];
  iVar3 = (**(code **)(iVar3 + 0x54))(iVar3,0,param_2);
  piVar2 = piRam2010ccdc;
  piVar1[6] = iVar3;
  iVar3 = piVar2[5];
  iVar3 = (**(code **)(iVar3 + 0x58))(iVar3,0,param_2);
  piVar2[7] = iVar3;
  piVar2 = piRam2010ccdc;
  iVar3 = func_0x0c596910(0x58);
  piVar1 = piRam2010ccdc;
  piVar2[3] = iVar3;
  *piVar1 = param_2;
  iVar3 = FUN_0c89e6c8(param_2);
  piVar1[2] = iVar3;
  piVar2 = piRam2010ccdc;
  iVar3 = FUN_0c89e6c8(param_2);
  piVar1 = piRam2010ccdc;
  piVar2[1] = iVar3;
  func_0x0c5961c0(piVar1[1],0xc);
  if (piRam2010ccdc == (int *)0x0) {
    uStack_34 = 0x2cc86e3c;
    uStack_30 = 0x2cc52434;
    uStack_38 = 0x2cdd9778;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  }
  else {
    puVar5 = (undefined4 *)piRam2010ccdc[6];
    if ((puVar5 != (undefined4 *)0x0) &&
       (puVar5 = (undefined4 *)func_0x0c596428(*puVar5), puVar5 != (undefined4 *)0x0)) {
      puVar5 = (undefined4 *)0x1;
    }
    piVar2 = piRam2010ccdc;
    *(char *)(piRam2010ccdc + 4) = (char)puVar5;
    iVar3 = piVar2[1];
    uVar4 = FUN_0ca41974(0x2cc86e24);
    puVar5 = (undefined4 *)piRam2010ccdc[3];
    uStack_38 = 0;
    uVar4 = FUN_0c89e6e4(iVar3,uVar4,1,0);
    piVar2 = piRam2010ccdc;
    *puVar5 = uVar4;
    uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
    FUN_0c5f9860(*(undefined4 *)piVar2[3],uStack_24);
    iVar3 = piRam2010ccdc[3];
    uVar4 = FUN_0c5f6ed4(piRam2010ccdc[1]);
    piVar2 = piRam2010ccdc;
    *(undefined4 *)(iVar3 + 8) = uVar4;
    uVar6 = *(undefined4 *)(piVar2[3] + 8);
    uVar4 = FUN_0ca41974(0x2cc86e50);
    uStack_34 = 1;
    uStack_30 = 1;
    uStack_38 = 0;
    FUN_0c5f6f20(uVar6,0,uVar4,0);
    FUN_0c5f7ad4(*(undefined4 *)(piRam2010ccdc[3] + 8),3);
    uVar4 = FUN_0c5f7a38(*(undefined4 *)(piRam2010ccdc[3] + 8));
    func_0x0c595e50(uVar4,&UNK_0c74381d,7,0);
    FUN_0c5f7a48(*(undefined4 *)(piRam2010ccdc[3] + 8),(char)piRam2010ccdc[4]);
    func_0x0c5964b8(uVar4,4);
    uStack_38 = 0;
    func_0x0c596ac8(((undefined4 *)piRam2010ccdc[3])[2],*(undefined4 *)piRam2010ccdc[3],0xe,0);
    uVar4 = func_0x0c597170(piRam2010ccdc[1]);
    func_0x0c596ca0(uVar4,0);
    uVar6 = FUN_0ca41974(0x2cc86e6c);
    func_0x0c595c20(uVar4,uVar6);
    uVar6 = FUN_0c909348(0x20119ea8);
    func_0x0c595d58(uVar4,uVar6,0);
    func_0x0c595b38(uVar4,1,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x990000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x9999);
    func_0x0c5966a0(uVar4,uStack_28,0);
    func_0x0c5964c0(uVar4,0x130);
    func_0x0c595d88(piRam2010ccdc[1],0x78,0);
    uStack_38 = 8;
    func_0x0c596ac8(uVar4,*(undefined4 *)(piRam2010ccdc[3] + 8),0xe,0);
  }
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


