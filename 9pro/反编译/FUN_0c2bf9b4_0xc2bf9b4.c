//  @ 0xc2bf9b4  (thumb)

void FUN_0c2bf9b4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r11;
  float unaff_s16;
  undefined8 uVar4;
  
  func_0x0c1c2f4a();
  func_0x0c1c304a(*unaff_r7);
  func_0x0c1c304a();
  func_0x0c1c2f4a(*unaff_r6);
  uVar2 = func_0x0c1c073c(*unaff_r6,0);
  func_0x0c1c2f4a();
  uVar3 = func_0x0c1c073c(uVar2,0);
  unaff_r7[1] = (uint)(0.0 < 255.0 - unaff_s16) * (int)(255.0 - unaff_s16);
  uVar1 = *(undefined1 *)(unaff_r7 + 1);
  func_0x0c1c304a(uVar3,uVar1,0);
  uVar3 = func_0x0c1c073c(uVar2,1);
  func_0x0c1c304a(uVar3,uVar1,0);
  uVar2 = func_0x0c1c073c(uVar2,2);
  func_0x0c1c304a(uVar2,uVar1,0);
  uVar4 = func_0x0c4860d8();
  func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  func_0x0c4866c8();
  func_0x0c1bafe2();
  uVar4 = func_0x0c486028((float)(longlong)unaff_r11 / 10.0);
  uVar4 = func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  uVar4 = func_0x0c485d68(0,0x3ff00000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar4 = func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40700000);
  func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  func_0x0c4866c8();
  func_0x0c1def2c();
  return;
}


