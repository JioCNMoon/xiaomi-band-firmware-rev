// arrayToHash @ 0xc2c6d7c  (thumb)

void arrayToHash(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r6;
  int unaff_r7;
  float fVar7;
  undefined8 uVar8;
  
  fVar7 = (float)(longlong)(10 - *(int *)(unaff_r7 + 0xc)) * 25.5 + 0.5;
  uVar2 = func_0x0c1c073c();
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  uVar2 = func_0x0c1c073c();
  uVar3 = func_0x0c1c073c();
  *(uint *)(unaff_r7 + 8) = (uint)(0.0 < fVar7) * (int)fVar7;
  uVar1 = *(undefined1 *)(unaff_r7 + 8);
  func_0x0c1c2f4a();
  func_0x0c1c304a(*(undefined4 *)(unaff_r7 + 4),uVar1,0);
  func_0x0c1c304a(uVar2,uVar1,0);
  func_0x0c1c2f4a(*unaff_r6,uVar1,0);
  uVar2 = func_0x0c1c073c(*unaff_r6,0);
  uVar4 = func_0x0c1c073c(uVar2,1);
  uVar4 = func_0x0c1f0258(uVar4,0);
  uVar5 = func_0x0c1c073c(uVar2,1);
  uVar5 = func_0x0c1f0258(uVar5,1);
  func_0x0c1c2f4a(uVar2,uVar1,0);
  uVar6 = func_0x0c1c073c(uVar2,0);
  *(uint *)(unaff_r7 + 8) = (uint)(0.0 < 255.0 - fVar7) * (int)(255.0 - fVar7);
  uVar1 = *(undefined1 *)(unaff_r7 + 8);
  func_0x0c1c304a(uVar6,uVar1,0);
  func_0x0c1c304a(uVar4,uVar1,0);
  func_0x0c1c304a(uVar5,uVar1,0);
  uVar2 = func_0x0c1c073c(uVar2,2);
  func_0x0c1c304a(uVar2,uVar1,0);
  uVar8 = func_0x0c4860d8();
  func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
  fVar7 = (float)func_0x0c4866c8();
  func_0x0c1bafe2(uVar3,2,0,(int)(short)(0x6e - (ushort)(0.0 < fVar7) * (short)(int)fVar7));
  uVar8 = func_0x0c486028((float)(longlong)*(int *)(unaff_r7 + 0xc) / 10.0);
  uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
  uVar8 = func_0x0c485d68(0,0x3ff00000,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40700000);
  func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
  fVar7 = (float)func_0x0c4866c8();
  func_0x0c1def2c(uVar3,(uint)(0.0 < fVar7) * (int)fVar7 & 0xffff);
  return;
}


