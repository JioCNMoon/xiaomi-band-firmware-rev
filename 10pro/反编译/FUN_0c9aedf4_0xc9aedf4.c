// FUN_0c9aedf4 @ 0xc9aedf4  (thumb)

void FUN_0c9aedf4(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iStack_28 = 0;
  uStack_24 = 0;
  iVar1 = FUN_0c403e88();
  if (iVar1 == 0) {
    FUN_0c403e98(&iStack_28);
    uVar3 = uStack_24 & 0xff;
  }
  else {
    uStack_24 = CONCAT31(uStack_24._1_3_,9);
    iStack_28 = 0x200eb78c;
    uVar3 = 9;
  }
  if (iRam2013f140 < (int)uVar3) {
    uVar4 = *(undefined4 *)(iStack_28 + iRam2013f140 * 8 + 4);
    uVar5 = *(undefined4 *)(iStack_28 + iRam2013f140 * 8);
  }
  else {
    uVar4 = 0;
    uVar5 = uVar4;
  }
  func_0x0ca008a0();
  uVar2 = func_0x0ca00b18();
  func_0x0ca003e0(uVar2,uVar5,uVar4);
  func_0x0ca008a0();
  uVar2 = func_0x0ca00218();
  func_0x0ca003e0(uVar2,uVar5,uVar4);
  func_0x0ca008a0();
  uVar2 = func_0x0ca003c8();
  func_0x0ca003e0(uVar2,uVar5,uVar4);
  iStack_28 = iRam2cdbb6b4;
  uStack_24 = uRam2cdbb6b8;
  uStack_20 = uRam2cdbb6bc;
  uStack_1c = uRam2cdbb6c0;
  func_0x0ca008a0();
  func_0x0ca00b18();
  uVar2 = func_0x0ca00308();
  func_0x0ca00ec8(uVar2,&iStack_28);
  FUN_0c130d20(6,0x2ccad10c,0x2ccad100,0x2cdbb6a0,uVar5,uVar4);
  return;
}


