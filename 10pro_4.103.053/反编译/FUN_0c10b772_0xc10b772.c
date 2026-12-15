// FUN_0c10b772 @ 0xc10b772  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c10b4da) */

void FUN_0c10b772(int param_1)

{
  uint uVar1;
  uint extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    iVar3 = 10;
    iVar4 = 2;
    while ((uVar1 = FUN_0c10b6d4(4), (~uVar1 & 0xb05) != 0 && (iVar3 = iVar3 + -1, iVar3 != 0))) {
      FUN_0c10b4b6(iVar4);
      iVar4 = iVar4 << 1;
    }
    uVar1 = FUN_0c10b6d4(0);
    FUN_0c10b6e4(0,uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 0x204);
    uVar1 = uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 4;
    FUN_0c10b4b6(1);
    FUN_0c10b6e4(0,uVar1);
    FUN_0c10b4b6(5);
    FUN_0c10b6e4(0,uVar1 | 2);
    uVar2 = 1000;
    func_0x0c113e3c(0x4000,0,1000,0);
    FUN_0c0ed5c0(0);
    uStack_1c = extraout_r1;
    uStack_18 = uVar2;
    do {
      iVar3 = FUN_0c0ee848();
    } while ((uint)(iVar3 - iRam200b9644) < 0x1333);
    FUN_0c0e8e88(0x3044,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c & 0xff3fffff | 0x800000;
    FUN_0c0e8f38(0x3044);
    FUN_0c0ee860(0x10);
    FUN_0c0ed560(1);
    return;
  }
  uVar1 = FUN_0c10b6d4(0);
  FUN_0c10b6e4(0,uVar1 & 0xfffffffd);
  FUN_0c10b4ac(1);
  FUN_0c10b6e4(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x300);
  FUN_0c10b4ac(1);
  FUN_0c10b6e4(0,uVar1 & 0xffff0000 | uVar1 & 0xfc01 | 0x100);
  FUN_0c10b4ac(5);
  uVar1 = FUN_0c10b6d4(0);
  FUN_0c10b6e4(0,uVar1 | 0x80000);
  FUN_0c10b6e4(0,uVar1 | 0x81000);
  FUN_0c10b4ac(5);
  FUN_0c10b6e4(0,(uVar1 | 0x81000) & 0xffffefff);
  FUN_0c10b6e4(0,uVar1 & 0xfff7efff);
  iVar3 = 2;
  do {
    FUN_0c10b4ac(iVar3);
    uVar1 = FUN_0c10b6d4(4);
    iVar3 = iVar3 << 1;
  } while ((~uVar1 & 0xb05) != 0);
  uVar1 = FUN_0c10b6d4(0);
  *(uint *)*puRam20122764 = uVar1 & 0xfffff7ff;
  return;
}


