// miwear_sar_parse_data_frame_6 @ 0xc754d44  (thumb)

undefined4 miwear_sar_parse_data_frame_6(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  
  if ((-1 < param_2) && (param_2 < iRam2010d388)) {
    iVar1 = param_2 * 0x18;
    if (*(char *)(iVar1 + 0x2010d3a0) == '\0') {
      uVar2 = FUN_0c5f6ed4();
      FUN_0c5f6f20(uVar2,0,*(undefined4 *)(param_2 * 0x18 + 0x2010d38c),
                   *(undefined4 *)(iVar1 + 0x2010d390),0,*(undefined1 *)(iVar1 + 0x2010d398),
                   *(undefined1 *)(iVar1 + 0x2010d394));
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c5974f0(uVar2);
      uVar3 = func_0x0c596fa0(uVar2);
      func_0x0c596670(uVar2,uVar3);
      uVar3 = FUN_0c5f7a38(uVar2);
      func_0x0c595e50(uVar3,&UNK_0c755419,7,param_2);
      func_0x0c5964b8(uVar3,4);
      if ((param_2 != 0) && (*(char *)((param_2 + -1) * 0x18 + 0x2010d3a0) != '\0')) {
        func_0x0c5962e0(uVar2,0x10,0);
      }
    }
    else {
      uVar2 = func_0x0c597170();
      FUN_0c909364(uVar2,0x20119ea8,0xff,0);
      func_0x0c596ca0(uVar2,0);
      func_0x0c596248(uVar2,0x130,0x200007d1);
      uStack_24 = CONCAT13(uStack_24._3_1_,0x660000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x6666);
      func_0x0c5966a0(uVar2,uStack_24,0);
      func_0x0c595c20(uVar2,*(undefined4 *)(param_2 * 0x18 + 0x2010d38c));
      func_0x0c5964b8(uVar2,2);
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c5962e0(uVar2,4,0);
      func_0x0c5974f0(uVar2);
      uVar3 = func_0x0c596fa0(uVar2);
      func_0x0c596670(uVar2,uVar3);
    }
    return uVar2;
  }
  return 0;
}


