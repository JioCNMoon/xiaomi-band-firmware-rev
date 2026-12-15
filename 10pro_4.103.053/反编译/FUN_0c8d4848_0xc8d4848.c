// FUN_0c8d4848 @ 0xc8d4848  (thumb)

void FUN_0c8d4848(void)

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
  
  if (iRam20117624 == 0) {
    return;
  }
  iRam20117624 = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  iVar1 = FUN_0c8fb7ac();
  if (iVar1 == 0) {
    FUN_0c8fb7bc(&iStack_28);
    uVar3 = uStack_24 & 0xff;
  }
  else {
    uStack_24 = CONCAT31(uStack_24._1_3_,9);
    iStack_28 = 0x200eb38c;
    uVar3 = 9;
  }
  if (iRam20117624 < (int)uVar3) {
    uVar4 = *(undefined4 *)(iStack_28 + iRam20117624 * 8 + 4);
    uVar5 = *(undefined4 *)(iStack_28 + iRam20117624 * 8);
  }
  else {
    uVar4 = 0;
    uVar5 = uVar4;
  }
  func_0x0c5974a8();
  uVar2 = func_0x0c597228();
  func_0x0c595e38(uVar2,uVar5,uVar4);
  func_0x0c5974a8();
  uVar2 = func_0x0c596f20();
  func_0x0c595e38(uVar2,uVar5,uVar4);
  func_0x0c5974a8();
  uVar2 = func_0x0c596320();
  func_0x0c595e38(uVar2,uVar5,uVar4);
  iStack_28 = iRam2ce00064;
  uStack_24 = uRam2ce00068;
  uStack_20 = uRam2ce0006c;
  uStack_1c = uRam2ce00070;
  func_0x0c5974a8();
  func_0x0c597228();
  uVar2 = func_0x0c5972f0();
  func_0x0c5975a0(uVar2,&iStack_28);
  FUN_0ca4ef40(6,0,0x2cccc59c,0x2cccc590,0x2ce00050,uVar5,uVar4);
  return;
}


