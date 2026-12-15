// FUN_0c73fc98 @ 0xc73fc98  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c73fc98(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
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
  uint uStack_3c;
  undefined4 uStack_38;
  int aiStack_30 [3];
  undefined4 uStack_24;
  
  iStack_40 = 0x2cdd94bc;
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
  if ((piRam2010cc90 == (int *)0x0) &&
     (piRam2010cc90 = (int *)func_0x0c596910(0x30), piRam2010cc90 == (int *)0x0)) {
    iStack_40 = 0x2cdd94bc;
    FUN_0ca4ef40(3,0,0x2cc866c0,0x2cc87ddc);
    return;
  }
  piVar1 = piRam2010cc90;
  iVar2 = FUN_0c732614();
  piVar6 = piRam2010cc90;
  piVar1[8] = iVar2;
  if (piVar6[8] == 0) {
    iStack_40 = 0x2cdd94bc;
    FUN_0ca4ef40(3,0,0x2cc866dc,0x2cc87ddc);
    if (piRam2010cc90 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam2010cc90 = (int *)0x0;
    return;
  }
  FUN_0c732628(piVar6[8],&UNK_0c740dbd);
  piVar6 = piRam2010cc90;
  *(undefined1 *)(piRam2010cc90 + 6) = 0;
  *(undefined1 *)((int)piVar6 + 0x2d) = 1;
  if (param_3 == 0) {
    *(undefined1 *)((int)piVar6 + 0x2e) = 0;
  }
  else {
    *(undefined1 *)((int)piVar6 + 0x2e) = 1;
    iStack_40 = 0x2cdd94bc;
    uStack_3c = 1;
    FUN_0ca4ef40(6,0,0x2cc866f8,0x2cc87ddc);
    piVar6 = piRam2010cc90;
  }
  *piVar6 = param_2;
  uRam2010cc94 = FUN_0c89e6c8(param_2);
  piVar6 = piRam2010cc90;
  iVar2 = FUN_0c89e6c8(param_2);
  piVar6[1] = iVar2;
  piVar6 = piRam2010cc90;
  iVar2 = FUN_0c89e6c8(param_2);
  piVar6[2] = iVar2;
  piVar6 = piRam2010cc90;
  if (piRam2010cc90[9] == 0) {
    iVar2 = FUN_0c8d95a0(0x2cc51d3c);
    piVar6[9] = iVar2;
    if (piRam2010cc90[9] == 0) goto LAB_0c73fd74;
  }
  iVar2 = FUN_0c8d8c0c();
  FUN_0c8d9d04(piRam2010cc90[9],2);
  FUN_0c8d9d5c(piRam2010cc90[9],2);
  FUN_0c8d9cb4(piRam2010cc90[9],iVar2 + 20000);
  FUN_0c8d9b98(piRam2010cc90[9],1);
LAB_0c73fd74:
  piVar6 = piRam2010cc90;
  iVar2 = FUN_0c8f7330(0x160004,0xc73ffe9,0);
  piVar1 = piRam2010cc90;
  piVar6[10] = iVar2;
  (**(code **)(piVar1[8] + 0x1c))(piVar1[8],8);
  (**(code **)(piRam2010cc90[8] + 0x28))(aiStack_30,piRam2010cc90[8],0x13,0);
  piVar6 = piRam2010cc90;
  if (aiStack_30[0] == 0) {
    (**(code **)(piRam2010cc90[8] + 0x24))(aiStack_30,piRam2010cc90[8],0x14);
    if ((char)aiStack_30[0] == '\0') {
      uStack_3c = (uint)*(byte *)((int)piRam2010cc90 + 0x2d);
      iStack_40 = 0x2cdd94bc;
      FUN_0ca4ef40(6,0,0x2cc86720,0x2cc87ddc);
      piVar6 = piRam2010cc90;
      *(undefined1 *)((int)piRam2010cc90 + 0x2d) = 0;
    }
    else {
      piVar6 = piRam2010cc90 + 8;
      *(undefined1 *)((int)piRam2010cc90 + 0x2d) = 1;
      (**(code **)(*piVar6 + 0x1c))(*piVar6,0xf);
      piVar6 = piRam2010cc90;
      if (*(char *)((int)piRam2010cc90 + 0x2d) != '\0') {
        FUN_0c73ed70();
        (**(code **)(piRam2010cc90[8] + 0x28))(aiStack_30,piRam2010cc90[8],0x15,1);
        (**(code **)(piRam2010cc90[8] + 0x28))(aiStack_30,piRam2010cc90[8],0x16,1);
        piVar6 = piRam2010cc90;
      }
    }
  }
  else {
    *(undefined1 *)((int)piRam2010cc90 + 0x2d) = 0;
  }
  iVar2 = iRam2010cc98;
  uVar3 = uRam2010cc94;
  if (*piVar6 != 0) {
    if (iRam2010cc98 == 0) {
      uVar4 = FUN_0ca41974(0x2cc8673c);
      iStack_40 = iVar2;
      iRam2010cc98 = FUN_0c89e6e4(uVar3,uVar4,1,0);
    }
    iVar2 = iRam2010cc9c;
    if (iRam2010cc9c == 0) {
      iVar5 = FUN_0c5f6ed4(uRam2010cc94);
      iRam2010cc9c = iVar5;
      uVar3 = FUN_0ca41974(0x2cc8673c);
      uStack_38 = 1;
      uStack_3c = (uint)*(byte *)((int)piRam2010cc90 + 0x2d);
      iStack_40 = iVar2;
      FUN_0c5f6f20(iVar5,0,uVar3,0);
    }
    iStack_40 = 0x14;
    func_0x0c596ac8(iRam2010cc9c,iRam2010cc98,0xe,0);
    uVar3 = FUN_0c5f7a38(iRam2010cc9c);
    func_0x0c595e50(uVar3,&UNK_0c740989,7,0);
    func_0x0c5964b8(uVar3,4);
    if (iRam2010cca0 == 0) {
      iRam2010cca0 = func_0x0c597170(uRam2010cc94);
      FUN_0c909364(iRam2010cca0,0x20119f50,0xff,0);
      uStack_24 = CONCAT13(uStack_24._3_1_,0x660000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x6666);
      func_0x0c5966a0(iRam2010cca0,uStack_24,0);
      func_0x0c5964c0(iRam2010cca0,0x172);
      iVar2 = iRam2010cca0;
      uVar3 = FUN_0ca41974(0x2cc86750);
      func_0x0c595c20(iVar2,uVar3);
    }
    iStack_40 = 0x10;
    func_0x0c596ac8(iRam2010cca0,iRam2010cc9c,0xe,0);
  }
  FUN_0c73fc2c(1);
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


