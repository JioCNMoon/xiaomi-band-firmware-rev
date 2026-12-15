// FUN_0c668a44 @ 0xc668a44  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c668a44(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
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
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    return;
  }
  if ((piRam2010701c == (int *)0x0) &&
     (piRam2010701c = (int *)func_0x0c596910(0x1c), piRam2010701c == (int *)0x0)) {
    uStack_30 = 0x2cdcc1fc;
    FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc57734);
    return;
  }
  piVar1 = piRam2010701c;
  iVar3 = FUN_0c66a874();
  piVar1[3] = iVar3;
  piVar1 = piRam2010701c;
  iVar3 = func_0x0c596910(8);
  piVar2 = piRam2010701c;
  *piVar1 = iVar3;
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    uStack_30 = 0x2cdcc1fc;
    FUN_0ca4ef40(3,0,0x2cc5a300,0x2cc57734);
    if (piRam2010701c != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam2010701c = (int *)0x0;
    return;
  }
  uVar4 = FUN_0c889960(param_1);
  piVar1 = piRam2010701c;
  *(undefined4 *)(iVar3 + 4) = uVar4;
  iVar3 = *(int *)(*piVar1 + 4);
  if (iVar3 != 0) {
    uVar4 = FUN_0ca41974(0x2cc5a654);
    puVar5 = (undefined4 *)*piRam2010701c;
    uStack_30 = 0;
    uVar4 = FUN_0c889fb8(iVar3,uVar4,0,0);
    piVar1 = piRam2010701c;
    *puVar5 = uVar4;
    func_0x0c596f60(*(undefined4 *)*piVar1,0xff,0);
    iVar3 = piRam2010701c[3];
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x48))(iVar3,&UNK_0c668f51,*(undefined4 *)(*piRam2010701c + 4),0);
      (**(code **)(piRam2010701c[3] + 0x4c))
                (piRam2010701c[3],&UNK_0c668db9,*(undefined4 *)(*piRam2010701c + 4),0);
    }
    piVar1 = piRam2010701c;
    iVar3 = *(int *)(*piRam2010701c + 4);
    if (iVar3 != 0) {
      piRam2010701c[1] = param_1;
      piVar1[2] = param_2;
      FUN_0c88997c(iVar3,0x200db164);
      func_0x0c595d88(iVar3,0);
      func_0x0c596f00(iVar3,8,0);
      func_0x0c596f60(iVar3,0);
      uStack_24 = CONCAT13(uStack_24._3_1_,0xff0000);
      func_0x0c5964d0(iVar3,uStack_24);
      FUN_0c8899d8(iVar3);
      iVar3 = *(int *)(*piRam2010701c + 4);
    }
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
  func_0x0c596b38();
  *piRam2010701c = 0;
  func_0x0c596b38();
  piRam2010701c = (int *)iVar3;
  return;
}


