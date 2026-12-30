// FUN_0c576014 @ 0xc576014  (thumb)

void FUN_0c576014(void)

{
  FUN_0c130d20(6,0x2cbdc8d4,0x2cbdc704,0x2cd38464);
  uRam2011d341 = 0;
  if (iRam2011d35c != 0) {
    FUN_0c9ae908();
    iRam2011d35c = 0;
  }
  if (iRam2011d344 != 0) {
    func_0x0c4c8c08();
    iRam2011d344 = 0;
  }
  FUN_0c56d5f8();
  FUN_0c130d20(6,0x2cbdc864,0x2cbdc704,0x2cd38464,cRam2011d340);
  if (cRam2011d340 != '\0') {
    func_0x0c4c8a30(uRam2011d360);
    uRam2011d360 = FUN_0c567410(uRam2011d360,&UNK_0c635635,&UNK_0c6360b5,3,1);
    return;
  }
  FUN_0c575980();
  return;
}


