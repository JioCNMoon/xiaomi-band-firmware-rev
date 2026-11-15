/* miwear_pthread_create @ 0xc434d3c */

void miwear_pthread_create(int param_1,int param_2)

{
  uint unaff_r4;
  undefined4 uVar1;
  uint unaff_r5;
  char in_ZR;
  
  if (in_ZR != '\0') {
    if (in_ZR == '\0') {
      func_0x0c4c9204();
    }
    else {
      func_0x0c4c89b4();
    }
    func_0x0c4c80f4();
    func_0x0c130d74(3,uRam0c434d30,uRam0c434d04,uRam0c434d2c);
    return;
  }
  *(short *)((unaff_r4 ^ unaff_r5) + 0x3a) = (short)param_1;
  uVar1 = uRam0c434d8c;
  if ((param_1 != 0) && (uVar1 = uRam0c434d7c, param_2 != 0)) {
    func_0x0c4c8a84();
    return;
  }
  func_0x0c130d74(3,uRam0c434d88,uRam0c434d84,uRam0c434d80,uVar1);
  return;
}

