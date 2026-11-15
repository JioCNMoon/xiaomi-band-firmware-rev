//  @ 0xc39c224  (thumb)

void FUN_0c39c224(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  float fVar5;
  undefined8 uVar6;
  
  FUN_0c39c0a8();
  func_0x0c0761d8(unaff_r7 + 0x14);
  iVar4 = *(int *)(*(int *)(unaff_r4 + 0x264) + 0x1c);
  if (iVar4 != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r7 + 0x10);
    }
    else {
      iVar1 = unaff_r7 + 9;
    }
    fVar5 = (float)func_0x0c3b4bc8(iVar1);
    uVar6 = func_0x0c486028((float)(longlong)(int)*(short *)(iVar4 + 0x2e) * fVar5);
    func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar2 = func_0x0c486638();
    uVar6 = func_0x0c486028((float)(longlong)(int)*(short *)(iVar4 + 0x2c) * fVar5);
    func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar3 = func_0x0c486638();
    func_0x0c3b3fa0(unaff_r7 + 0x14,uVar3);
    func_0x0c386944();
    func_0x0c0761d8(unaff_r7 + 0x14);
    func_0x0c3b3fa0(unaff_r7 + 0x14,uVar2);
    func_0x0c3869c6();
    func_0x0c0761d8(unaff_r7 + 0x14);
  }
  func_0x0c0761d8(unaff_r7 + 8);
  return;
}


