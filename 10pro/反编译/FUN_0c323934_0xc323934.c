// FUN_0c323934 @ 0xc323934  (thumb)

void FUN_0c323934(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    if (cRam201055a8 != '\0') {
      (**(code **)(*piRam2010551c + 4))(piRam2010551c,uRam20105510 & 0xff,2,0);
      (**(code **)(*piRam2010551c + 0x14))(piRam2010551c,uRam20105510 & 0xff,0);
      cRam201055a8 = 0;
      return;
    }
  }
  else if (cRam201055a8 == '\0') {
    if (iRam201055ac == 0) {
      func_0x0c4c8980(0x20105510,0,0x98);
      piRam2010551c = (int *)FUN_0c0de0e8();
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


