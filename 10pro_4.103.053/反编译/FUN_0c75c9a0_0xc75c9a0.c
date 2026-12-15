// FUN_0c75c9a0 @ 0xc75c9a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c75c9a0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if ((piRam2010d770 == (int *)0x0) &&
     (piRam2010d770 = (int *)func_0x0c596910(0x1c), piRam2010d770 == (int *)0x0)) {
    uStack_20 = 0x2cc52434;
    uStack_28 = 0x2cddb1bc;
    uStack_24 = 0x2cc89f40;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  piVar2 = piRam2010d770;
  iVar3 = FUN_0c738d38();
  piVar1 = piRam2010d770;
  piVar2[5] = iVar3;
  *piVar1 = param_2;
  FUN_0c89e70c(param_2,1);
  func_0x0c595d88(param_2,0x20,0);
  func_0x0c5961c0(*piRam2010d770,0xc);
  uRam2010d764 = FUN_0ca41974(0x2cc89f74);
  uRam2010d768 = FUN_0ca41974(0x2cc89f90);
  uRam2010d76c = FUN_0ca41974(0x2cc89fa4);
  FUN_0c75c7bc(*piRam2010d770);
  piVar1 = piRam2010d770;
  iVar3 = (**(code **)(piRam2010d770[5] + 0x24))
                    (piRam2010d770[5],&UNK_0c75ca7d,*piRam2010d770,piRam2010d770);
  piVar1[6] = iVar3;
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


