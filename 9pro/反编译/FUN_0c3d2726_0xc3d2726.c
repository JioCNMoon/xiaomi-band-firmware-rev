//  @ 0xc3d2726  (thumb)

void FUN_0c3d2726(void)

{
  short sVar1;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar2;
  
  func_0x0c4860d8();
  uVar2 = func_0x0c485d68();
  func_0x0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3fe00000);
  func_0x0c485d68();
  sVar1 = func_0x0c486638();
  *(int *)(unaff_r7 + 4) = (int)sVar1;
  func_0x0c486638();
  func_0x0c1baf42();
  if ((*(int *)(unaff_r4 + 0x28) != 0) && (*(char *)(unaff_r4 + 0x24) == '\0')) {
    FUN_0c3bc87e();
  }
  if (*(int *)(unaff_r4 + 0x3c) != 0) {
    func_0x0c1def2c();
  }
  if (*(int *)(unaff_r4 + 0x50) != 0) {
    func_0x0c1def2c();
  }
  return;
}


