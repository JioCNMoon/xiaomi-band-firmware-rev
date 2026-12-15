// cal_clear_data_3 @ 0xc6c4d74  (thumb)

/* WARNING: Possible PIC construction at 0x0c6c4fe8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c5002: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c501e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c503a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c5054: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6c503e) */
/* WARNING: Removing unreachable block (ram,0x0c6c5022) */
/* WARNING: Removing unreachable block (ram,0x0c6c5006) */
/* WARNING: Removing unreachable block (ram,0x0c6c4fec) */
/* WARNING: Removing unreachable block (ram,0x0c6c5058) */

void cal_clear_data_3(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_24;
  
  uVar1 = FUN_0c89e6c8();
  uRam20108e48 = uVar1;
  uVar2 = FUN_0ca41974(uRam2cdd122c);
  uVar1 = FUN_0c89e6e4(uVar1,uVar2,1,0,0);
  func_0x0c596670(uVar1,0x38);
  func_0x0c596568(uRam20108e48,0x27,0);
  uVar1 = func_0x0c5965a8(uRam20108e48);
  func_0x0c5963e8(uVar1,0x2cc6bf00);
  func_0x0c597290(uVar1,2,0,0x31);
  uRam20108e34 = FUN_0c8753e0(uRam20108e48);
  func_0x0c596248(uRam20108e34,0x80);
  func_0x0c597238(uRam20108e34,0x3b,0);
  FUN_0c875458(uRam20108e34,0x2cc6bf30);
  uStack_24 = uStack_24 & 0xff000000;
  FUN_0c87552c(uRam20108e34,uStack_24);
  func_0x0c597290(uRam20108e34,2,0,0x8d);
  uRam20108e28 = func_0x0c5965a8(uRam20108e48);
  func_0x0c5963e8(uRam20108e28,0x2cc6bf60);
  func_0x0c597290(uRam20108e28,2,0,0x31);
  func_0x0c596cf0(uRam20108e28,1);
  uRam20108e24 = func_0x0c5965a8(uRam20108e48);
  func_0x0c5963e8(uRam20108e24,0x2cc6bf88);
  func_0x0c597290(uRam20108e24,5,0,0xffffffa8);
  func_0x0c596cf0(uRam20108e24,1);
  uRam20108e30 = func_0x0c5965a8(uRam20108e48);
  func_0x0c5963e8(uRam20108e30,0x2cc6bfb0);
  func_0x0c597290(uRam20108e30,1,0x10,0x61);
  func_0x0c596cf0(uRam20108e30,1);
  uRam20108e2c = func_0x0c5965a8(uRam20108e48);
  func_0x0c5963e8(uRam20108e2c,0x2cc6bfd8);
  func_0x0c597290(uRam20108e2c,3,0xfffffff0,0x61);
  func_0x0c596cf0(uRam20108e2c,1);
  uRam20108e3c = func_0x0c595bb0(uRam20108e48);
  func_0x0c596248(uRam20108e3c,0x96,0x46);
  func_0x0c596708(uRam20108e3c,0,0);
  func_0x0c597288(uRam20108e3c,0,0);
  func_0x0c597290(uRam20108e3c,2,0,0x38);
  func_0x0c596cf0(uRam20108e3c,2);
  uRam20108e38 = func_0x0c595bb0(uRam20108e48);
  func_0x0c596248(uRam20108e38,0x96,0x44);
  func_0x0c596708(uRam20108e38,0,0);
  func_0x0c597288(uRam20108e38,0,0);
  func_0x0c597290(uRam20108e38,5,0,0xffffffa1);
  func_0x0c596cf0(uRam20108e38,2);
  uRam20108e44 = func_0x0c595bb0(uRam20108e48);
  func_0x0c596248(uRam20108e44,0x44,0x96);
  func_0x0c596708(uRam20108e44,0,0);
  func_0x0c597288(uRam20108e44,0,0);
  func_0x0c597290(uRam20108e44,0,0x17,0x7f);
  func_0x0c596cf0(uRam20108e44,2);
  uRam20108e40 = func_0x0c595bb0(uRam20108e48);
  func_0x0c596248(uRam20108e40,0x44,0x96);
  func_0x0c596708(uRam20108e40,0,0);
  func_0x0c597288(uRam20108e40,0,0);
  func_0x0c597290(uRam20108e40,0,0xf4,0x7e);
  func_0x0c596cf0(uRam20108e40,2);
  uVar1 = uRam20108e34;
  iVar3 = func_0x0c597298(uRam20108e34);
  if (iVar3 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdd1920,0x2cbda5e4);
  }
  else {
    iVar3 = func_0x0c596478();
    func_0x0c5973a8(uVar1,iVar3 + -1);
  }
  (*(code *)0x2c6c0d)(uRam20108e34,&UNK_0c6c512d,1,0xff);
  return;
}


