//  @ 0xc35ee60  (thumb)

undefined4 FUN_0c35ee60(void)

{
  undefined4 uVar1;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  
  (**(code **)(*unaff_r6 + 0xb4))();
  uVar1 = func_0x0c14dd6e();
  if (*(char *)unaff_r7[5] == '\0') {
    fVar3 = *(float *)((char *)unaff_r7[5] + 4);
    *unaff_r7 = 0;
    uVar4 = func_0x0c486028(fVar3);
    iVar2 = (int)fVar3;
    unaff_r7[2] = (int)((ulonglong)uVar4 >> 0x20);
    unaff_r7[3] = (int)uVar4;
    unaff_r7[1] = iVar2;
    func_0x0c486004(iVar2);
    FUN_0c35c634();
  }
  FUN_0c35c634();
  func_0x0c14c12c();
  if (unaff_r7[5] != 0) {
    func_0x0c4908d4(unaff_r7[5],0x10);
  }
  unaff_r7[5] = 0;
  FUN_0c35baf8();
  FUN_0c35baf8();
  return uVar1;
}


