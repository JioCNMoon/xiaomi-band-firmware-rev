//  @ 0xc2e9e1a  (thumb)

void FUN_0c2e9e1a(void)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar4 = 0x2c6ea00c;
    uVar2 = 3;
  }
  else {
    pcVar3 = (char *)func_0x0c0667a4(*(undefined4 *)(unaff_r5 + 0x10),0x5f);
    if (pcVar3 != (char *)0x0) {
      while (pcVar3 = pcVar3 + 1, *pcVar3 != '\0') {
        cVar1 = func_0x0c06410e();
        *pcVar3 = cVar1;
      }
    }
    func_0x0c42b7f4(*(undefined4 *)(unaff_r5 + 0x10));
    uVar2 = 6;
    uVar4 = 0x2c6ea32c;
  }
  func_0x0c06b0e8(uVar2,uVar4,0x2c6e919f,0x2c6ebe38);
  return;
}


