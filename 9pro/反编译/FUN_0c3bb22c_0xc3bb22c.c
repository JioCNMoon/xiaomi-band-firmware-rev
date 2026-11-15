//  @ 0xc3bb22c  (thumb)

void FUN_0c3bb22c(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  ushort unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR != '\0') {
    unaff_r6 = 200;
  }
  if (unaff_r4 == param_3) {
    unaff_r4 = 0;
  }
  if ((param_2 == param_3) || ((int)*(short *)(param_4 + 0x10) == param_3)) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_4 + 0xe;
  }
  unaff_r7[2] = *(int *)(param_4 + 0x1c);
  *unaff_r7 = iVar2;
  piVar1 = (int *)func_0x0c071170(0xc);
  if (piVar1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6a911d,0x2c6d86f8,0x2c74c3e0);
  }
  else {
    *unaff_r7 = *unaff_r7;
    func_0x0c066740(piVar1,0xc);
    FUN_0c3baf4c();
    func_0x0c1bba44();
    *piVar1 = unaff_r7[1];
    piVar1[2] = 2;
    func_0x0c1d9218(unaff_r7 + 4);
    unaff_r7[0xc] = unaff_r9;
    unaff_r7[0xd] = unaff_r9;
    unaff_r7[0xe] = unaff_r10;
    unaff_r7[0xb] = (int)&UNK_0c258359;
    unaff_r7[5] = 0xc433601;
    unaff_r7[4] = unaff_r5;
    unaff_r7[0xf] = (uint)unaff_r6;
    unaff_r7[0x10] = -(unaff_r4 & 0xffff);
    unaff_r7[8] = (int)&UNK_0c436431;
    unaff_r7[7] = 0;
    unaff_r7[10] = (int)piVar1;
    healthStepCountDigit2();
    func_0x0c1d9218(unaff_r7 + 0x17);
    unaff_r7[0x21] = unaff_r7[3];
    unaff_r7[0x22] = (uint)unaff_r6;
    unaff_r7[0x1f] = unaff_r8;
    unaff_r7[0x20] = unaff_r8;
    unaff_r7[0x1e] = (int)&UNK_0c258359;
    unaff_r7[0x1a] = 0;
    unaff_r7[0x1b] = (int)&UNK_0c436431;
    unaff_r7[0x17] = unaff_r5;
    unaff_r7[0x23] = -(unaff_r4 & 0xffff);
    unaff_r7[0x18] = (int)&UNK_0c433649;
    unaff_r7[0x1d] = (int)piVar1;
    healthStepCountDigit2();
    if (unaff_r7[2] == 0) {
      func_0x0c1dbb58(unaff_r7 + 0x17);
      func_0x0c1dbb58(unaff_r7 + 4);
    }
    else {
      func_0x0c46e680(unaff_r7[2],unaff_r7 + 0x17);
      func_0x0c46e680(unaff_r7[2],unaff_r7 + 4);
    }
  }
  return;
}


