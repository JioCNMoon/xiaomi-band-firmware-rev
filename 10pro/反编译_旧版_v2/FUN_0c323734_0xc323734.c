// FUN_0c323734 @ 0xc323734  (FUN_0c3a2658)

void FUN_0c323734(void)

{
  uint uVar1;
  undefined4 in_r3;
  
  if (cRam201055a8 == '\0') {
    if (iRam201055ac == 0) {
      func_0x0c4c8980(0x20105510,0,0x98,0,in_r3);
      piRam2010551c = (int *)func_0x0c0de0e8();
      uVar1 = 0x30;
      uRam20105510 = 0x30;
      iRam201055ac = 1;
    }
    else {
      uVar1 = uRam20105510 & 0xff;
    }
    (**(code **)*piRam2010551c)(piRam2010551c,uVar1,2);
    (**(code **)(*piRam2010551c + 0x14))(piRam2010551c,uRam20105510 & 0xff,&UNK_0c3e36c5,0x20105510)
    ;
    (**(code **)(*piRam2010551c + 4))(piRam2010551c,uRam20105510 & 0xff,2,10);
    cRam201055a8 = '\x01';
  }
  return;
}


