//  @ 0xc2ec724  (thumb)

void FUN_0c2ec724(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r8;
  
  func_0x0c2f3b20();
  func_0x0c1d9f06();
  func_0x0c1d9ef8(*unaff_r4 + 0x124,0xff);
  func_0x0c1d9dd0(*unaff_r4 + 0x124,0x59,0xfffffff8);
  func_0x0c1d920c(*unaff_r4 + 300);
  iVar1 = *unaff_r4;
  uVar2 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1d9f06(iVar1 + 300,uVar2);
  func_0x0c1d9ef8(*unaff_r4 + 300,0xff);
  func_0x0c1d9eea(*unaff_r4 + 300,0xffaaaaaa);
  func_0x0c1d9dd0(*unaff_r4 + 300,0x59,0xfffffff8);
  func_0x0c1d920c(*unaff_r4 + 0x134);
  iVar1 = *unaff_r4;
  uVar2 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1d9f06(iVar1 + 0x134,uVar2);
  func_0x0c1d9ef8(*unaff_r4 + 0x134,0xff);
  func_0x0c1d9eea(*unaff_r4 + 0x134,0xff333333);
  if (*unaff_r5 == unaff_r8) {
    func_0x0c1c2d28();
    func_0x0c1c2d28();
    func_0x0c1c2d28();
  }
  else if (*unaff_r5 != 0x2c68da58) {
    return;
  }
  func_0x0c1c2d28();
  return;
}


