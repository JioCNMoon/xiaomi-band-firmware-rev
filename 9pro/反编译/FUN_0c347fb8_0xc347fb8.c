// FUN_0c347fb8 @ 0xc347fb8  (thumb)

undefined4 FUN_0c347fb8(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined8 uVar4;
  
  FUN_0c06b0e8(7);
  iVar1 = FUN_0c345174();
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c702a57);
    }
  }
  else {
    func_0x0c4349c0(unaff_r7 + 8,0,0x20);
    uVar2 = *(undefined4 *)(iVar1 + 8);
    pcVar3 = *(code **)(*unaff_r6 + 0x10);
    *(undefined4 *)(unaff_r7 + 8) = unaff_r5;
    uVar4 = (*pcVar3)(uVar2,unaff_r7 + 8);
    if (((int)uVar4 != 0) &&
       (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4), iVar1 != 0)) {
      FUN_0c06b0e8(7,0x2c702a7e);
    }
  }
  return 0;
}


