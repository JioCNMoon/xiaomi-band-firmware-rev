//  @ 0xc43714c  (thumb)

void FUN_0c43714c(void)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(0x2c6be641,0x2c68bafc);
  if (iVar1 == 0) {
    uRam200cdf2c = 1;
    if (cRam200cdee4 != '\0') {
      func_0x0c3dc4e0(0x2c6be641);
    }
  }
  else {
    iVar1 = func_0x0c434c78(0x2c6be641,0x2c6be641);
    if (iVar1 == 0) {
      cRam200cdee4 = '\x01';
      uRam200cdee5 = 0;
    }
  }
  if (cRam200d6e21 == '\0') {
    uRam200df630 = func_0x0c3b4534(0x13,0xc2fdc15,0);
    func_0x0c3c8980(&UNK_0c2fdec1);
    if (cRam200d6e21 == '\0') {
      func_0x0c06b0e8(6,0x2c76e8f7,0x2c754f40,0x2c76fdf8,0x2c6be641);
      cRam200d6e21 = '\x01';
      func_0x0c3c8980(&UNK_0c45c529);
    }
    iVar1 = func_0x0c434c78(0x2c6be641,0x2c68bafc);
    if (iVar1 == 0) {
      func_0x0c3dc4e0(0x2c6be641);
    }
  }
  else {
    func_0x0c06b0e8(4,0x2c76e8de,0x2c6be566,0x2c76fd23);
  }
  return;
}


