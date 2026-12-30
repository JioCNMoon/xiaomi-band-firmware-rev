// FUN_0c3482bc @ 0xc3482bc  (thumb)

undefined4 FUN_0c3482bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c702c71);
    }
  }
  else {
    func_0x0c4349c0(unaff_r7 + 8,0,0x20);
    *(undefined1 *)(unaff_r7 + 0x1c) = 3;
    *(undefined4 *)(unaff_r7 + 0x20) = 0x10;
    pcVar3 = *(code **)(*unaff_r6 + 0x18);
    uVar2 = *(undefined4 *)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r7 + 8) = unaff_r5;
    uVar4 = (*pcVar3)(uVar2,unaff_r7 + 8,0);
    if (((int)uVar4 != 0) &&
       (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4), iVar1 != 0)) {
      FUN_0c06b0e8(7,0x2c702c98);
    }
  }
  return 0;
}


