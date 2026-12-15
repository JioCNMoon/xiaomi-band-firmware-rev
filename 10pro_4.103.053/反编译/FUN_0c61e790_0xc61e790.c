// FUN_0c61e790 @ 0xc61e790  (thumb)

/* WARNING: Possible PIC construction at 0x0c61e89a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c61e89e) */

void FUN_0c61e790(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    iVar2 = FUN_0c86f6d4();
    if (iVar2 != 0) {
      (**(code **)(*piVar1 + 0x2c))();
      FUN_0ca4ef40(6,0,0x2cc4ca08,0x2cc4a27c,0x2cdc7058);
      piVar1 = piRam20105d1c;
      if (piRam20105d1c != (int *)0x0) {
        iVar2 = *piRam20105d1c;
        *(undefined1 *)(piRam20105d1c + 7) = 0;
        if (iVar2 != 0) {
          (**(code **)(iVar2 + 0x24))();
          piVar1 = piRam20105d1c;
        }
        if (piVar1[4] != 0) {
          func_0x0c596ec8();
          piVar1 = piRam20105d1c;
          piRam20105d1c[4] = 0;
        }
        if (piVar1[5] != 0) {
          func_0x0c596ec8();
          piVar1 = piRam20105d1c;
          piRam20105d1c[5] = 0;
        }
        if (piVar1[2] != 0) {
          FUN_0c8d961c();
          piVar1 = piRam20105d1c;
          piRam20105d1c[2] = 0;
        }
        if (piVar1[1] != 0) {
          func_0x0c597748();
          piVar1 = piRam20105d1c;
          piRam20105d1c[1] = 0;
        }
        func_0x0c596b38(piVar1);
        piRam20105d1c = (int *)0x0;
      }
      return;
    }
    func_0x0c5972e8(piVar1[1]);
    piVar1[6] = 0;
    iVar2 = piVar1[1];
    uVar3 = FUN_0ca41974(0x2cc4a2c4);
    FUN_0c5f96d8(iVar2,uVar3,0,0,0);
    uVar3 = func_0x0c597170(piVar1[1]);
    func_0x0c596248(uVar3,0x144,0x200007d1);
    func_0x0c5966a0(uVar3,0xffffff,0);
    uVar4 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596ca0(uVar3,0);
    uVar4 = FUN_0ca41974(0x2cc4ca24);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,2,0,0x7e);
    uVar4 = FUN_0c8753e0(piVar1[1]);
    func_0x0c596248(uVar4,0x148,0x58);
    func_0x0c597238(uVar4,100,0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x470000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x88ff);
    func_0x0c5964d0(uVar4,uStack_20,0);
    uVar5 = FUN_0ca41974(0x2cc4ca30);
    FUN_0c8755f8(uVar4,uVar5);
    func_0x0c596ac8(uVar4,uVar3,0xe,0,0x46);
    (*(code *)0x2c6c0d)(uVar4,&UNK_0c61e945,7,piVar1);
    return;
  }
  return;
}


