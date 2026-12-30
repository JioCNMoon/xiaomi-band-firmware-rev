// create_default_config_file @ 0xc41de60  (FUN_0c3a2658)

void create_default_config_file(void)

{
  if (iRam2010e77c != 0) {
    func_0x0c4c8c08();
    iRam2010e77c = 0;
  }
  func_0x0c130d20(4,0x2cb90264,0x2cb8e884,0x2cd1d078,cRam2010e571);
  if (cRam2010e571 != '\0') {
    cRam2010e571 = '\0';
  }
  func_0x0c130d20(4,0x2cb91258,0x2cb8e884,0x2cd1d078,uRam2010e7c0);
  func_0x0c41dc10();
  func_0x0c130d20(4,0x2cb8e950,0x2cb8e884,0x2cd1d078);
  return;
}


