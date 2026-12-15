// FUN_0c701e80 @ 0xc701e80  (thumb)

/* WARNING: Possible PIC construction at 0x0c701aaa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c701c48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c701d82: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c701c4c) */
/* WARNING: Removing unreachable block (ram,0x0c701aae) */
/* WARNING: Removing unreachable block (ram,0x0c701d86) */
/* WARNING: Removing unreachable block (ram,0x0c701b60) */
/* WARNING: Removing unreachable block (ram,0x0c701e3e) */
/* WARNING: Removing unreachable block (ram,0x0c5970e8) */
/* WARNING: Removing unreachable block (ram,0x0c701ba6) */
/* WARNING: Removing unreachable block (ram,0x0c7019d8) */
/* WARNING: Removing unreachable block (ram,0x0c701bae) */
/* WARNING: Removing unreachable block (ram,0x0c701bc2) */
/* WARNING: Removing unreachable block (ram,0x0c701bc8) */
/* WARNING: Removing unreachable block (ram,0x0c7019de) */
/* WARNING: Removing unreachable block (ram,0x0c7019fe) */
/* WARNING: Removing unreachable block (ram,0x0c701a04) */
/* WARNING: Removing unreachable block (ram,0x0c701a08) */
/* WARNING: Removing unreachable block (ram,0x0c701a10) */
/* WARNING: Removing unreachable block (ram,0x0c701a14) */
/* WARNING: Removing unreachable block (ram,0x0c701a1c) */

void FUN_0c701e80(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  iVar5 = FUN_0c8a60d0();
  if (iVar5 < 0x14) {
    if (iRam200ddf54 != 0) {
      func_0x0c597748(iRam200ddf54);
      iRam200ddf54 = 0;
    }
    iRam200ddf54 = func_0x0c597170(uRam200ddf48);
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0x2cbf83b4;
    FUN_0c8fb0e8(&uStack_2c);
    FUN_0c703108(0);
    if (iRam20109c6c != 0) {
      FUN_0c8a6348();
      iRam20109c6c = 0;
    }
    if (iRam200ddf60 != 0) {
      func_0x0c596ec8();
      iRam200ddf60 = 0;
    }
    if (iRam200ddf4c != 0) {
      func_0x0c597748();
      iRam200ddf4c = 0;
    }
    if (iRam200ddf5c != 0) {
      func_0x0c597748();
      iRam200ddf5c = 0;
    }
    func_0x0c596248(uRam200ddf58,0x70);
    func_0x0c5964b8(uRam200ddf58,1);
    func_0x0c5963e8(uRam200ddf58,0x2cc49d10);
    func_0x0c597290(uRam200ddf58,2,0,0x35);
    uVar2 = uRam200ddf50;
    uVar4 = FUN_0ca41974(0x2cc78ff4);
    func_0x0c595c20(uVar2,uVar4);
    FUN_0c909364(uRam200ddf50,0x20119f8c,0xff,0);
    func_0x0c596ac8(uRam200ddf50,uRam200ddf58,0xe,0,0x18);
    uVar2 = iRam200ddf54;
    uVar4 = FUN_0ca41974(0x2cc79004);
    func_0x0c595c20(uVar2,uVar4);
    FUN_0c909364(iRam200ddf54,0x20119f80,0xff,0);
    func_0x0c596248(iRam200ddf54,0x150,0x200007d1);
    func_0x0c596ca0(iRam200ddf54,0);
    (*(code *)0x2c5c51)(iRam200ddf54,2,0);
    return;
  }
  cVar1 = cRam20116d0c;
  if (cRam20116d0c == '\0') {
    uStack_20 = 0x2cc7909c2cdfb4d8;
    FUN_0ca4ef40(6,0,0x2ccc4060,0x2ccc3704);
    uRam20116d10 = 0x2cc7909c;
    uRam20116d14 = 0x2ccc409c;
    cRam20116d0e = cVar1;
    FUN_0c8f1664();
    uVar3 = uRam20116d88;
    FUN_0c280a18(0x20116e38);
    FUN_0c2789f0(uRam20116d00);
    uStack_20 = 0;
    FUN_0c280bc0(0x20116e38,&UNK_0c8a58d1,86400000,0);
    iVar5 = FUN_0c8a4fe8(uVar3);
    if (iVar5 != 0) {
      FUN_0c8a522c(uVar3);
      FUN_0c8fa5b8();
      uRam20116eb9 = 1;
      uRam20116ea0 = FUN_0ca4fa14(0);
      uRam20116ea8 = FUN_0c8fadf4();
      uRam20116eb8 = uVar3;
    }
    uRam20116d0d = 5;
    uStack_20 = 0;
    cRam20116d0c = 1;
    uRam20116d18 = 0;
    FUN_0c280bc0(0x20116d20,&UNK_0c8a5361);
    return;
  }
  return;
}


