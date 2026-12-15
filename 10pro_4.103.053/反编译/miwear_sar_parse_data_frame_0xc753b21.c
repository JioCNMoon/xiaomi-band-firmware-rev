// miwear_sar_parse_data_frame @ 0xc753b21  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_parse_data_frame(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  func_0x0c5974f0();
  uVar1 = func_0x0c5f6ed4(param_1);
  uVar2 = func_0x0ca41974(_DAT_0c753bd4);
  func_0x0c5f6f20(uVar1,0,uVar2,0,0,0,1);
  uVar2 = func_0x0c5f7a38(uVar1);
  func_0x0c595e50(uVar2,_DAT_0c753bd8,7,param_2);
  func_0x0c5964b8(uVar2,4);
  func_0x0c5f7a48(uVar1,*_DAT_0c753bdc);
  uVar2 = func_0x0c597170(param_1);
  func_0x0c909364(uVar2,_DAT_0c753be0,0xff,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x660000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x6666);
  func_0x0c5966a0(uVar2,uStack_1c,0);
  func_0x0c5964c0(uVar2,0x172);
  uVar3 = func_0x0ca41974(_DAT_0c753be4);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,0x10);
  return uVar1;
}


