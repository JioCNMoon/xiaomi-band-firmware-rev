//  @ 0xc2bf92c  (thumb)

void FUN_0c2bf92c(void)

{
  undefined1 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_r3;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r11;
  char in_NG;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (in_NG == '\0') {
    func_0x0c1bba44(in_r3,1);
  }
  uVar7 = func_0x0c486004();
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar8 = func_0x0c4860d8((int)uVar7,uVar6,0x66666666,0x403e6666);
  func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
  fVar2 = (float)func_0x0c4866c8();
  func_0x0c1bafe2(*unaff_r6,2,0,(int)(short)(0x1b0 - (ushort)(0.0 < fVar2) * (short)(int)fVar2));
  fVar2 = (float)(longlong)(10 - unaff_r11) * 25.5 + 0.5;
  uVar3 = func_0x0c1c073c();
  *unaff_r7 = uVar3;
  uVar3 = func_0x0c1c073c();
  uVar4 = func_0x0c1c073c();
  unaff_r7[1] = (uint)(0.0 < fVar2) * (int)fVar2;
  uVar1 = *(undefined1 *)(unaff_r7 + 1);
  func_0x0c1c2f4a();
  func_0x0c1c304a(*unaff_r7,uVar1,0);
  func_0x0c1c304a(uVar3,uVar1,0);
  func_0x0c1c2f4a(*unaff_r6,uVar1,0);
  uVar3 = func_0x0c1c073c(*unaff_r6,0);
  func_0x0c1c2f4a(uVar3,uVar1,0);
  uVar5 = func_0x0c1c073c(uVar3,0);
  unaff_r7[1] = (uint)(0.0 < 255.0 - fVar2) * (int)(255.0 - fVar2);
  uVar1 = *(undefined1 *)(unaff_r7 + 1);
  func_0x0c1c304a(uVar5,uVar1,0);
  uVar5 = func_0x0c1c073c(uVar3,1);
  func_0x0c1c304a(uVar5,uVar1,0);
  uVar3 = func_0x0c1c073c(uVar3,2);
  func_0x0c1c304a(uVar3,uVar1,0);
  uVar7 = func_0x0c4860d8((int)uVar7,uVar6,0x66666666,0x40246666);
  func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
  fVar2 = (float)func_0x0c4866c8();
  func_0x0c1bafe2(uVar4,2,0,(int)(short)(0x6e - (ushort)(0.0 < fVar2) * (short)(int)fVar2));
  uVar7 = func_0x0c486028((float)(longlong)unaff_r11 / 10.0);
  uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
  uVar7 = func_0x0c485d68(0,0x3ff00000,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40700000);
  func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
  fVar2 = (float)func_0x0c4866c8();
  func_0x0c1def2c(uVar4,(uint)(0.0 < fVar2) * (int)fVar2 & 0xffff);
  return;
}


