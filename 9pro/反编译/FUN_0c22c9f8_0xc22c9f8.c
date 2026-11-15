//  @ 0xc22c9f8  (thumb)

void FUN_0c22c9f8(void)

{
  undefined4 uVar1;
  int in_r3;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar4;
  
  iVar2 = *(int *)(unaff_r7 + 8);
  if (in_r3 == 3) {
    if (iVar2 < 0x32) {
      uVar4 = func_0x0c486004(iVar2);
      uVar1 = 0x1eb851ec;
      uVar3 = 0x3ff1eb85;
LAB_0c22ca0e:
      func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar1,uVar3);
      func_0x0c486638();
    }
    else if (*(int *)(unaff_r7 + 8) != 0x32) {
      if (*(int *)(unaff_r7 + 8) < 100) {
        uVar4 = func_0x0c486004(*(int *)(unaff_r7 + 8));
        uVar1 = 0xf5c28f5c;
        uVar3 = 0x3fff5c28;
        goto LAB_0c22ca0e;
      }
      iVar2 = *(int *)(unaff_r7 + 8);
joined_r0x0c22cb22:
      if (iVar2 != 100) goto LAB_0c22c0f2;
    }
  }
  else {
    if (iVar2 < 0x32) {
      uVar4 = func_0x0c486004(iVar2);
      uVar1 = 0x7ae147ae;
      uVar3 = 0x3fefae14;
    }
    else {
      if (*(int *)(unaff_r7 + 8) == 0x32) goto LAB_0c22caaa;
      if (99 < *(int *)(unaff_r7 + 8)) {
        iVar2 = *(int *)(unaff_r7 + 8);
        goto joined_r0x0c22cb22;
      }
      uVar4 = func_0x0c486004(*(int *)(unaff_r7 + 8));
      uVar1 = 0xae147ae1;
      uVar3 = 0x4002e147;
    }
    func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar1,uVar3);
    func_0x0c486638();
  }
LAB_0c22caaa:
  func_0x0c1bc8b8();
LAB_0c22c0f2:
  func_0x0c1dbc38();
  func_0x0c1c1158();
  func_0x0c1c11e4();
  func_0x0c1c1158();
  func_0x0c1c11e4();
  func_0x0c1c1158();
  func_0x0c1bea14();
  *(undefined4 *)(unaff_r6 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
  func_0x0c1bbaba();
  func_0x0c1bbaba();
  func_0x0c1efff6();
  func_0x0c1bc880();
  func_0x0c1bc880();
  func_0x0c1b916c();
  return;
}


