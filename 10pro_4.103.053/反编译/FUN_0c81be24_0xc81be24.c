// FUN_0c81be24 @ 0xc81be24  (thumb)

void FUN_0c81be24(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c597170();
  FUN_0c909364(uVar1,0x20119f74,0xff,0);
  func_0x0c5966a0(uVar1,0xffffff,0);
  func_0x0c596868(uVar1,0xe5,0);
  func_0x0c597290(uVar1,2,0,0xc);
  uVar2 = FUN_0ca41974(0x2ccaf33c);
  func_0x0c595c20(uVar1,uVar2);
  uVar1 = FUN_0c81bc5c(param_1,0xbda7,*(undefined4 *)((iRam20115304 % 0xe) * 4 + 0x2cdec180));
  func_0x0c597290(uVar1,1,6,0x42);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xf60000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x678b);
  uVar1 = FUN_0c81bc5c(param_1,uStack_20,
                       *(undefined4 *)(((iRam20115304 + 1) % 0xe) * 4 + 0x2cdec180));
  func_0x0c597290(uVar1,1,6,0x84);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x140000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x93fa);
  uVar1 = FUN_0c81bc5c(param_1,uStack_1c,
                       *(undefined4 *)(((iRam20115304 + 2) % 0xe) * 4 + 0x2cdec180));
  func_0x0c597290(uVar1,1,6,0xc6);
  iRam20115304 = (iRam20115304 + 3) % 0xe;
  return;
}


