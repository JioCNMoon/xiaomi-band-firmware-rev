//  @ 0xc2c8688  (thumb)

void FUN_0c2c8688(void)

{
  int *unaff_r4;
  int unaff_r7;
  undefined8 uVar1;
  
  uVar1 = func_0x0c06b470();
  func_0x0c3e23c4(8,unaff_r7 + 4,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  func_0x0c06b0e8(6,0x2c6dab4a,0x2c6dab2f,0x2c6dcde0);
  if (unaff_r4 != (int *)0x0) {
    if (*unaff_r4 != 0) {
      func_0x0c070790();
      *unaff_r4 = 0;
    }
    if (unaff_r4[1] != 0) {
      func_0x0c070790();
      unaff_r4[1] = 0;
    }
    if (unaff_r4[2] != 0) {
      func_0x0c070790();
      unaff_r4[2] = 0;
    }
    func_0x0c070790();
  }
  return;
}


