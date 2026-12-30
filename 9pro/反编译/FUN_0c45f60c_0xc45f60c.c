// FUN_0c45f60c @ 0xc45f60c  (thumb)

void FUN_0c45f60c(void)

{
  undefined4 in_r3;
  
  if (cRam200e1cc4 == '\0') {
    piRam200b2c64 = (int *)FUN_0c06eb28();
    uRam200b2c58 = 0x30;
    (**(code **)*piRam200b2c64)(piRam200b2c64,0x30,2,*(code **)*piRam200b2c64,in_r3);
    (**(code **)(*piRam200b2c64 + 0x14))(piRam200b2c64,uRam200b2c58 & 0xff,&UNK_0c0e1afd,0x200b2c58)
    ;
    (**(code **)(*piRam200b2c64 + 4))(piRam200b2c64,uRam200b2c58 & 0xff,2,0xe);
    cRam200e1cc4 = '\x01';
    FUN_0c06b0e8(4,0x2c77ecd8,0x2c79165c);
  }
  return;
}


