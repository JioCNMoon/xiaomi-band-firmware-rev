// hal_codec_rs_enable @ 0xc3da4c9  (thumb)

uint hal_codec_rs_enable(void)

{
  int iVar1;
  undefined4 *extraout_r1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000258;
  undefined4 *in_stack_000002e8;
  undefined1 auStack_14 [4];
  
  iVar1 = func_0x0c3a09a0();
  if (iVar1 == 0) {
    func_0x0c3d83e8(3,0x2cc18c64,0x2cc19c20,0x4b0);
    iVar1 = func_0x0c5975d8(0x2cbcc5b4);
    uVar2 = func_0x0c3a05f8(iVar1 + 1,0x36);
    func_0x0ca4ee20(uVar2,0x2cbcc5b4,iVar1 + 1);
    return uVar2;
  }
  uVar2 = *(uint *)(iVar1 + 0x10);
  if (uVar2 == 6) {
LAB_0c3da534:
    func_0x0c3d83c4(1,0x2cc19c64,0x2cc19c20,0x4c2,0x2cbcc5b4);
    uVar3 = 0x2cbcc5b4;
  }
  else {
    if (uVar2 == 7) {
      uVar3 = 0x2cc19dc0;
    }
    else {
      if (uVar2 != 5) {
        if (7 < uVar2) {
          func_0x0ca3dfe4(0x2cc18cf0,0x204,0);
          iVar1 = extraout_r1[2];
          *in_stack_000002e8 = *extraout_r1;
          in_stack_000002e8[1] = in_stack_00000258;
          in_stack_000002e8[2] = in_stack_000002e8;
          in_stack_000002e8[3] = auStack_14 + 4;
          return (uint)*(ushort *)(iVar1 + 0x26);
        }
        func_0x0c3d83c4(1,0x2cc19c9c,0x2cc19c20,0x4be,*(undefined4 *)(uVar2 * 4 + 0x200d68e8));
        goto LAB_0c3da534;
      }
      uVar3 = 0x2cbfc954;
    }
    func_0x0c3d83c4(1,0x2cc19c64,0x2cc19c20,0x4c2,uVar3);
  }
  iVar1 = func_0x0c5975d8(uVar3);
  uVar2 = func_0x0c3a05f8(iVar1 + 1,0x36);
  func_0x0ca4ee20(uVar2,uVar3,iVar1 + 1);
  return uVar2;
}


