// LAYOUT_2 @ 0xc3f39d2  (thumb)

undefined4 LAYOUT_2(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0xc) {
    uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cd1880c);
  }
  else {
    uVar1 = 0x2cb84974;
  }
  FUN_0c5ed170(1,0x2cb849e8,0x2cd1883c,uVar1);
  return 0;
}


