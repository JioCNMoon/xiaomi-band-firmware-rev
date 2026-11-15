//  @ 0xc357e90  (thumb)

void FUN_0c357e90(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int *unaff_r5;
  int unaff_r7;
  undefined8 uVar5;
  
  uVar1 = (**(code **)(*unaff_r5 + 0x48))();
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x58) = 10;
  uVar1 = func_0x0c3b4d30();
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  puVar2 = (undefined4 *)func_0x0c3a086a(*(int *)(unaff_r7 + 4) + 0x17c,unaff_r7 + 0x58);
  *puVar2 = *(undefined4 *)(unaff_r7 + 8);
  func_0x0c14c12c();
  iVar3 = func_0x0c35cf20();
  if (iVar3 != 0) {
    iVar4 = func_0x0c434888();
    if (iVar4 != 0) {
      uVar1 = (**(code **)(*unaff_r5 + 0x48))();
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      *(undefined4 *)(unaff_r7 + 0x58) = 0x21;
      uVar1 = func_0x0c3b4d30(iVar3);
      *(undefined4 *)(unaff_r7 + 8) = uVar1;
      puVar2 = (undefined4 *)func_0x0c3a086a(*(int *)(unaff_r7 + 4) + 0x17c,unaff_r7 + 0x58);
      *puVar2 = *(undefined4 *)(unaff_r7 + 8);
    }
    func_0x0c14c12c();
  }
  func_0x0c35baf8();
  func_0x0c1520f8();
  if (extraout_r1 == 3) goto LAB_0c357de8;
  func_0x0c1520f8();
  if (extraout_r1_00 == -7) {
    iVar3 = func_0x0c35c2f8();
    if (iVar3 == 0) {
LAB_0c357f54:
      iVar3 = 0;
    }
    else {
      iVar3 = func_0x0c434c78(iVar3,0x2c70af06);
      if (iVar3 == 0) {
        func_0x0c4349c0(unaff_r7 + 0x58,0,0x148);
        func_0x0c4805b0(unaff_r7 + 0x58);
        uVar1 = *(undefined4 *)(unaff_r7 + 400);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18c);
      }
      else {
        uVar1 = 0;
      }
      *(undefined4 *)(unaff_r7 + 8) = uVar1;
      func_0x0c14c12c();
      iVar3 = *(int *)(unaff_r7 + 0xc);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
    }
  }
  else {
    iVar3 = func_0x0c35c45e();
    if (iVar3 == 0) goto LAB_0c357f54;
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    if ((extraout_r1_00 != 3) && (iVar3 = func_0x0c35ca36(), iVar3 == 0)) {
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x58);
  }
  func_0x0c35baf8();
  if (iVar3 != 0) {
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      uVar5 = func_0x0c486004(iVar3);
      uVar5 = func_0x0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x407e0000);
      func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x407e0000);
      uVar1 = func_0x0c486638();
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
    }
    uVar1 = (**(code **)(*unaff_r5 + 0x48))();
    func_0x0c3a0b04(uVar1,iVar3,*(undefined4 *)(unaff_r7 + 0xc));
  }
LAB_0c357de8:
  func_0x0c35baf8();
  func_0x0c35d024(unaff_r7 + 0x40);
  func_0x0c14c12c();
  func_0x0c35d024(unaff_r7 + 0x10);
  func_0x0c35d024(unaff_r7 + 0x28);
  return;
}


