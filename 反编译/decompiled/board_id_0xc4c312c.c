/* board_id @ 0xc4c312c */

void board_id(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  undefined1 auStack_110 [256];
  
  *unaff_r4 = param_3;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r7;
  *(char *)(unaff_r5 + 0x15) = (char)unaff_r4;
  uVar1 = uRam0c4c3174;
  func_0x0c4c89d4(auStack_110,0,0x100);
  func_0x0c12a910(auStack_110,0x100,uRam0c4c317c,uRam0c4c3178,uVar1);
  func_0x0c9fe4b4(auStack_110);
  return;
}

