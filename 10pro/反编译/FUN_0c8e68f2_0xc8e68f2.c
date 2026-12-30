// FUN_0c8e68f2 @ 0xc8e68f2  (thumb)

undefined4 FUN_0c8e68f2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  auStack_20[0] = 0;
  uVar1 = func_0x0ca00e80(param_4,auStack_20);
  uVar2 = FUN_0c8d0350(*(undefined4 *)(param_1 + 4),0x80);
  uVar3 = FUN_0c8d0350(*(undefined4 *)(param_1 + 4),0x46);
  func_0x0ca003b0(uVar1,uVar2,uVar3);
  func_0x0ca00e18(uVar1,0x7fff,0);
  func_0x0ca00f90(uVar1,0xff,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xd0000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x84ff);
  func_0x0ca000a0(uVar1,uStack_1c,0);
  func_0x0ca00f90(uVar1,0xb2,0x20);
  func_0x0ca00f90(uVar1,0x66,0x80);
  uVar2 = func_0x0ca00e38(uVar1);
  *(undefined4 *)(param_1 + 8) = uVar2;
  func_0x0ca000e8(uVar2,9,0,0);
  return uVar1;
}


