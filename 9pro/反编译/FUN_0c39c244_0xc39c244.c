//  @ 0xc39c244  (thumb)

void FUN_0c39c244(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  char in_NG;
  float fVar4;
  undefined8 uVar5;
  
  if (in_NG == '\0') {
    iVar1 = unaff_r7 + 9;
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 0x10);
  }
  fVar4 = (float)func_0x0c3b4bc8(iVar1);
  uVar5 = func_0x0c486028((float)(longlong)(int)*(short *)(unaff_r6 + 0x2e) * fVar4);
  func_0x0c485d6c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar2 = func_0x0c486638();
  uVar5 = func_0x0c486028((float)(longlong)(int)*(short *)(unaff_r6 + 0x2c) * fVar4);
  func_0x0c485d6c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar3 = func_0x0c486638();
  func_0x0c3b3fa0(unaff_r7 + 0x14,uVar3);
  func_0x0c386944();
  func_0x0c0761d8(unaff_r7 + 0x14);
  func_0x0c3b3fa0(unaff_r7 + 0x14,uVar2);
  func_0x0c3869c6();
  func_0x0c0761d8(unaff_r7 + 0x14);
  func_0x0c0761d8(unaff_r7 + 8);
  return;
}


