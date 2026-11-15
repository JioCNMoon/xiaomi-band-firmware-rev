/* tftp @ 0xc16863e */

undefined4 tftp(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char unaff_r4;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d2;
  undefined8 unaff_d14;
  
  VectorMultiply(unaff_d14,in_d2,1,1);
  if (!in_CY || in_ZR) {
    uVar2 = 0x18;
    uVar1 = uRam0c16868c;
  }
  else if ((byte)(unaff_r4 - 3U) < 3) {
    uVar2 = 0x19;
    uVar1 = uRam0c168680;
  }
  else {
    uVar2 = 0x18;
    uVar1 = uRam0c168684;
  }
  imglinebar(uVar1,uVar2);
  imglinebar(uRam0c168688,0x8d);
  func_0x0c168228(0);
  func_0x0c168450();
  imggroup();
  return 0;
}

