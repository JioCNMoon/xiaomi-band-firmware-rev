// FUN_0c327a50 @ 0xc327a50  (thumb)

void FUN_0c327a50(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined2 *unaff_r8;
  undefined4 *unaff_r9;
  undefined2 unaff_r10;
  undefined2 unaff_r11;
  
  func_0x0c4349c0(param_1,0,0x14);
  *(undefined1 *)((int)param_1 + 0xe) = *(undefined1 *)(unaff_r5 + 5);
  *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)(unaff_r5 + 4);
  uVar1 = *(undefined2 *)(unaff_r5 + 2);
  *(undefined2 *)((int)param_1 + 10) = unaff_r11;
  *(undefined2 *)(param_1 + 3) = uVar1;
  uVar1 = *(undefined2 *)(unaff_r7 + 0x30);
  *(undefined2 *)(param_1 + 2) = unaff_r10;
  *(undefined2 *)((int)param_1 + 6) = uVar1;
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(unaff_r7 + 0x28);
  *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)(unaff_r7 + 0x38);
  if (unaff_r6 != 0) {
    *(short *)(param_1 + 1) = (short)unaff_r6;
    uVar2 = FUN_0c071170();
    *param_1 = uVar2;
    func_0x0c4349c0(uVar2,0);
    func_0x0c4349f0(*param_1,*(undefined4 *)(unaff_r7 + 0x3c));
  }
  (*(code *)*unaff_r9)(*unaff_r8,unaff_r8[1],*(undefined1 *)(unaff_r7 + 0x2c),param_1);
  return;
}


