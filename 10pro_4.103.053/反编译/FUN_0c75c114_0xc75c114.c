// FUN_0c75c114 @ 0xc75c114  (thumb)

/* WARNING: Possible PIC construction at 0x0c75c17e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c75c1c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c75c264: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c75c1cc) */
/* WARNING: Removing unreachable block (ram,0x0c75c182) */
/* WARNING: Removing unreachable block (ram,0x0c75c268) */

void FUN_0c75c114(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam2010d760;
  if (iRam2010d760 != 0) {
    uVar2 = FUN_0c89e6e4(param_1,uRam2010d74c,1,0,0);
    uVar3 = uRam2010d750;
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    iVar1 = iRam2010d760;
    uVar3 = FUN_0c741ffc(param_1,uVar3,0,0);
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    func_0x0c596ac8(*(undefined4 *)(iRam2010d760 + 0x10),*(undefined4 *)(iRam2010d760 + 0xc),0xe,0,0
                   );
    FUN_0c5f7ad4(*(undefined4 *)(iRam2010d760 + 0x10),1);
    (*(code *)0x2c6c0d)(*(undefined4 *)(iRam2010d760 + 0x10),&UNK_0c75c3a1,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb144,0x2cc89e54,0x2cc52434);
  return;
}


