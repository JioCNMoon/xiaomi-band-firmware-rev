// FUN_0c7590bc @ 0xc7590bc  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c7590bc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c595d88(param_2,0x80,0);
  iVar1 = FUN_0c54c764(0x2cc8548c,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  bRam200e2150 = (byte)iVar1;
  iVar1 = FUN_0c54c764(0x2cc846b0);
  uStack_40 = 0x2cddad54;
  uStack_3c = (uint)bRam200e2150;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  bRam2010d5c8 = (byte)iVar1;
  FUN_0ca4ef40(6,0,0x2cc89ad4,0x2cc87ddc);
  uStack_3c = (uint)bRam2010d5c8;
  uStack_40 = 0x2cddad54;
  FUN_0ca4ef40(6,0,0x2cc89af4,0x2cc87ddc);
  uRam2010d608 = FUN_0ca41974(0x2cc89a48);
  uRam2010d60c = FUN_0ca41974(0x2cc89a5c);
  uRam2010d610 = FUN_0ca41974(0x2cc89a70);
  uRam200e2138 = FUN_0ca41974(0x2cc89a80);
  uRam200e20e4 = uRam2010d608;
  uRam200e2100 = uRam2010d60c;
  uRam200e211c = uRam2010d610;
  uRam2010d614 = uRam200e2138;
  uRam2010d5cc = FUN_0ca41974(0x2cc89a90);
  uRam2010d5d0 = FUN_0ca41974(0x2cc89aa0);
  uVar2 = FUN_0ca41974(0x2cc89b14);
  uStack_40 = 0;
  uRam2010d5fc = FUN_0c89e6e4(param_2,uVar2,1,0);
  uRam2010d5ec = func_0x0c597170(param_2);
  FUN_0c909364(uRam2010d5ec,0x20119f74,0xff,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x660000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x6666);
  func_0x0c5966a0(uRam2010d5ec,uStack_2c,0);
  func_0x0c5964c0(uRam2010d5ec,0x200007d1);
  func_0x0c595c20(uRam2010d5ec,uRam2010d5cc);
  func_0x0c596568(uRam2010d5ec,8,0);
  uStack_40 = 8;
  func_0x0c596ac8(uRam2010d5ec,uRam2010d5fc,0xe,0);
  uRam2010d604 = FUN_0c88e4f4();
  uRam2010d5dc = FUN_0c5f6ed4(param_2);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = (uint)bRam200e20f0;
  FUN_0c5f6f20(uRam2010d5dc,uRam200e20e0,uRam200e20e4,uRam200e20e8);
  uStack_40 = 8;
  func_0x0c596ac8(uRam2010d5dc,uRam2010d5ec,0xe,0);
  uVar2 = FUN_0c5f7a38(uRam2010d5dc);
  FUN_0c88e544(uRam2010d604,uVar2);
  FUN_0c5f7a48(uRam2010d5dc,bRam200e2150);
  func_0x0c595e50(uVar2,0xc758f69,7,0);
  func_0x0c5964b8(uVar2,4);
  uRam2010d5e0 = FUN_0c5f6ed4(param_2);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = (uint)bRam200e210c;
  FUN_0c5f6f20(uRam2010d5e0,uRam200e20fc,uRam200e2100,uRam200e2104);
  uStack_40 = 8;
  func_0x0c596ac8(uRam2010d5e0,uRam2010d5dc,0xe,0);
  uVar2 = FUN_0c5f7a38(uRam2010d5e0);
  FUN_0c88e544(uRam2010d604,uVar2);
  FUN_0c5f7a48(uRam2010d5e0,bRam200e2150 ^ 1);
  func_0x0c595e50(uVar2,0xc758f69,7,1);
  func_0x0c5964b8(uVar2,4);
  uRam2010d5f0 = func_0x0c597170(param_2);
  FUN_0c909364(uRam2010d5f0,0x20119f74,0xff,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x660000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x6666);
  func_0x0c5966a0(uRam2010d5f0,uStack_30,0);
  func_0x0c5964c0(uRam2010d5f0,0x200007d1);
  func_0x0c595c20(uRam2010d5f0,uRam2010d5d0);
  func_0x0c596568(uRam2010d5f0,0x14,0);
  uStack_40 = 8;
  func_0x0c596ac8(uRam2010d5f0,uRam2010d5e0,0xe,0);
  uRam2010d600 = FUN_0c88e4f4();
  uRam2010d5e4 = FUN_0c5f6ed4(param_2);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = (uint)bRam200e2128;
  FUN_0c5f6f20(uRam2010d5e4,uRam200e2118,uRam200e211c,uRam200e2120);
  uStack_40 = 8;
  func_0x0c596ac8(uRam2010d5e4,uRam2010d5f0,0xe,0);
  uVar2 = FUN_0c5f7a38(uRam2010d5e4);
  FUN_0c88e544(uRam2010d600,uVar2);
  FUN_0c5f7a48(uRam2010d5e4,bRam2010d5c8);
  func_0x0c595e50(uVar2,0xc758f69,7,2);
  func_0x0c5964b8(uVar2,4);
  uRam2010d5e8 = FUN_0c5f6ed4(param_2);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = (uint)bRam200e2144;
  FUN_0c5f6f20(uRam2010d5e8,uRam200e2134,uRam200e2138,uRam200e213c);
  uStack_40 = 8;
  func_0x0c596ac8(uRam2010d5e8,uRam2010d5e4,0xe,0);
  uVar2 = FUN_0c5f7a38(uRam2010d5e8);
  FUN_0c88e544(uRam2010d600,uVar2);
  FUN_0c5f7a48(uRam2010d5e8,bRam2010d5c8 ^ 1);
  func_0x0c595e50(uVar2,0xc758f69,7,3);
  func_0x0c5964b8(uVar2,4);
  *(undefined1 *)(param_2 + 0x3c) = 1;
  if (*(int *)(param_2 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = 0x437f0000;
  uStack_5c = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  uStack_54 = 100;
  uStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = param_2;
  func_0x0c597680(&iStack_88);
  (*(code *)0x1c02b969)(param_2);
  return;
}


