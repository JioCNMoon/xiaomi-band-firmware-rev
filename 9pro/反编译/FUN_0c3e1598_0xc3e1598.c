//  @ 0xc3e1598  (thumb)

void FUN_0c3e1598(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (param_1 = (undefined4 *)FUN_0c3db5ce(), param_1 == (undefined4 *)0x0)) {
    func_0x0c06b0e8(6,0x2c756ceb,0x2c6d53ef,0x2c758615);
    *(undefined1 *)(unaff_r7 + 0xc) = 6;
    func_0x0c3c870c(unaff_r7 + 4);
    FUN_0c3db198();
  }
  else {
    uVar1 = *param_1;
    *(undefined4 *)(unaff_r6 + 0xc) = 0;
    *(undefined4 *)(unaff_r6 + 8) = uVar1;
    *(undefined4 *)(unaff_r7 + 8) = unaff_r9;
    func_0x0c06b0e8(6,0x2c756d21,0x2c6d53ef,0x2c758615);
    *(undefined1 *)(unaff_r7 + 0xc) = 8;
    *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(param_1 + 6);
    func_0x0c3c870c(unaff_r7 + 4);
    func_0x0c06b0e8(6,0x2c756d37,0x2c6d53ef,0x2c758615);
    *(undefined1 *)(unaff_r7 + 0xc) = 0x28;
    func_0x0c4349c0(unaff_r7 + 0x410,0,0x80);
    func_0x0c0669b4(unaff_r7 + 0x10,param_1[4]);
    func_0x0c3c870c(unaff_r7 + 4);
  }
  return;
}


