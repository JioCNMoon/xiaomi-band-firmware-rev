// stop_algo @ 0xc3253f8  (thumb)

int stop_algo(void)

{
  undefined4 in_r3;
  
  if (iRam201056d8 != 0) {
    return iRam201056d8 + 0x1208;
  }
  FUN_0c130d20(3,0x2cb608fc,0x2cb7af00,0x201056d8,in_r3);
  return 0;
}


