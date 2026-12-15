// miwear_sar_parse_data_frame_11 @ 0xc7649ac  (thumb)

undefined4 miwear_sar_parse_data_frame_11(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8af9c,0x2cbe2cf8,0x2cddbbe4);
  }
  else {
    iVar1 = FUN_0c90804c();
    if ((iVar1 != 0) && (uVar2 = FUN_0c908060(), param_2 < uVar2)) {
      func_0x0c5974f0(param_1);
      uVar3 = FUN_0c5f6ed4(param_1);
      func_0x0c596248(uVar3,0x138,0x70);
      func_0x0c597238(uVar3,0x20,0);
      uStack_20 = CONCAT13(uStack_20._3_1_,0xfc0000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0xfdf8);
      func_0x0c5964d0(uVar3,uStack_20,0);
      FUN_0c5f6f20(uVar3,0,*(undefined4 *)(iVar1 + param_2 * 8 + 4),0,0,0,9);
      iVar1 = FUN_0c5f77ac(uVar3);
      if (iVar1 != 0) {
        FUN_0c909364(iVar1,0x20119f80,0xff,0);
        func_0x0c595b38(iVar1,1,0);
        func_0x0c596ca0(iVar1,0);
        uStack_1c = uStack_1c & 0xff000000;
        func_0x0c5966a0(iVar1,uStack_1c,0);
      }
      FUN_0c5f7524(uVar3);
      func_0x0c595e50(uVar3,0xc764925,7,param_2);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c5975c0(uVar3,0);
      func_0x0c595bc8(uVar3,0);
      func_0x0c596568(uVar3,0);
      func_0x0c595d88(uVar3,0);
      return uVar3;
    }
    FUN_0ca4ef40(3,0,0x2cc8af6c,0x2cbe2cf8,0x2cddbbe4);
  }
  return 0;
}


