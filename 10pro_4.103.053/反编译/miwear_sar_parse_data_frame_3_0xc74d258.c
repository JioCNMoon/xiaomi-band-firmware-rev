// miwear_sar_parse_data_frame_3 @ 0xc74d258  (thumb)

undefined4 miwear_sar_parse_data_frame_3(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r7;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_24;
  
  if (*(char *)(iRam2010d248 + 0x49) != '\0') {
    iVar3 = *(int *)(iRam2010d248 + 0x14);
    puVar5 = (undefined4 *)(iVar3 + param_2 * 0x14);
    switch(param_2) {
    case 0:
    case 2:
      goto code_r0x0c74d31e;
    case 1:
    case 3:
LAB_0c74d312:
      uVar1 = func_0x0c597170();
      func_0x0c596248(uVar1,puVar5[4],0x200007d1);
      func_0x0c595c20(uVar1,*puVar5);
      func_0x0c595b38(uVar1,1,0);
      uVar2 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar1,uVar2,0);
      func_0x0c5966a0(uVar1,CONCAT22((short)(CONCAT13((char)((uint)unaff_r7 >> 0x18),0x990000) >>
                                            0x10),0x9999),0);
      func_0x0c596568(uVar1,4,0);
      func_0x0c597290(uVar1,1,0x1c,0);
      func_0x0c596f60(uVar1,0);
      func_0x0c5974f0(uVar1);
      iVar3 = func_0x0c596fa0(uVar1);
      func_0x0c596670(uVar1,iVar3 + 0x10);
      return uVar1;
    default:
      return 0;
    }
  }
  if (param_2 == 0) {
    if (*(char *)(iRam2010d248 + 0x4b) != '\0') {
      uVar1 = func_0x0c597170();
      func_0x0c5964c0(uVar1,0x130);
      uVar2 = FUN_0ca41974(0x2cc87968);
      func_0x0c595c20(uVar1,uVar2);
      func_0x0c595b38(uVar1,2,0);
      uVar2 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar1,uVar2,0);
      uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
      func_0x0c5966a0(uVar1,uStack_24,0);
      func_0x0c5964b8(uVar1,2);
      func_0x0c5964b8(uVar1,0x10);
      func_0x0c5974f0(uVar1);
      uVar2 = func_0x0c596fa0(uVar1);
      func_0x0c596670(uVar1,uVar2);
      func_0x0c596568(uVar1,0,0);
      func_0x0c595d88(uVar1,0,0);
      return uVar1;
    }
    uVar1 = func_0x0c597170();
    func_0x0c595c20(uVar1,0x2ccef414);
    func_0x0c5964b8(uVar1,2);
    func_0x0c5964b8(uVar1,0x10);
    func_0x0c596670(uVar1,0);
    return uVar1;
  }
  iVar4 = param_2 + -1;
  iVar3 = *(int *)(iRam2010d248 + 0x14);
  puVar5 = (undefined4 *)(iVar3 + iVar4 * 0x14);
  if (iVar4 == 1) goto LAB_0c74d312;
  if (iVar4 != 2) {
    if (2 < iVar4) {
      if (2 < param_2 - 4U) {
        return 0;
      }
      uVar1 = FUN_0c5f6ed4();
      FUN_0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + iVar4 * 0x14),puVar5[1],0,
                   *(undefined1 *)(puVar5 + 2),*(undefined1 *)(puVar5 + 3));
      uVar2 = FUN_0c5f77ac(uVar1);
      func_0x0c595b38(uVar2,1,0);
      goto LAB_0c74d2d6;
    }
    if (iVar4 != 0) {
      return 0;
    }
  }
  uVar1 = FUN_0c5f6ed4(param_1);
  FUN_0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + iVar4 * 0x14),puVar5[1],0,*(undefined1 *)(puVar5 + 2)
               ,*(undefined1 *)(puVar5 + 3));
  uVar2 = FUN_0c5f7a38(uVar1);
  func_0x0c5964b8(uVar2,2);
LAB_0c74d2d6:
  func_0x0c595e50(uVar1,&UNK_0c74e03d,7,iVar4);
  func_0x0c5964b8(uVar1,0x10);
  return uVar1;
code_r0x0c74d31e:
  uVar1 = FUN_0c5f6ed4();
  FUN_0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + param_2 * 0x14),puVar5[1],0,
               *(undefined1 *)(puVar5 + 2),*(undefined1 *)(puVar5 + 3));
  uVar2 = FUN_0c5f7a38(uVar1);
  func_0x0c5964b8(uVar2,2);
  func_0x0c595e50(uVar1,&UNK_0c74df19,7,param_2);
  func_0x0c5964b8(uVar1,0x10);
  if (param_2 != 2) {
    return uVar1;
  }
  if ((iRam2010d248 != 0) && (*(undefined4 **)(iRam2010d248 + 0x24) != (undefined4 *)0x0)) {
    iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d248 + 0x24));
    uVar2 = 0xff;
    if (iVar3 != 0) goto LAB_0c74d47c;
  }
  uVar2 = 0x99;
LAB_0c74d47c:
  func_0x0c596708(uVar1,uVar2,0);
  return uVar1;
}


