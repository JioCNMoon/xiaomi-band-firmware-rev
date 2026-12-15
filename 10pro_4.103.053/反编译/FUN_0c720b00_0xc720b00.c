// FUN_0c720b00 @ 0xc720b00  (thumb)

/* WARNING: Possible PIC construction at 0x0c7209d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7209ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c720a54: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7209ee) */
/* WARNING: Removing unreachable block (ram,0x0c720ab6) */
/* WARNING: Removing unreachable block (ram,0x0c7209fe) */
/* WARNING: Removing unreachable block (ram,0x0c720a0c) */
/* WARNING: Removing unreachable block (ram,0x0c7209d4) */
/* WARNING: Removing unreachable block (ram,0x0c720a58) */
/* WARNING: Removing unreachable block (ram,0x0c720ac6) */
/* WARNING: Removing unreachable block (ram,0x0c720aa0) */

void FUN_0c720b00(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_28;
  
  FUN_0ca4ef40(6,0,0x2cc7fc80,0x2cc7e328,0x2cdd748c);
  FUN_0ca4ef40(6,0,0x2cc7fc2c,0x2cc7e328,0x2cdd74ec);
  uVar1 = func_0x0c595bb0(param_2);
  func_0x0c597388();
  FUN_0c909258(uVar1);
  func_0x0c596248(uVar1,0x150,0x1e0);
  uStack_28 = uStack_28 & 0xff000000;
  func_0x0c5964d0(uVar1,uStack_28,0);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c5975c0(uVar1,0,0);
  func_0x0c595bc8(uVar1,0,0);
  func_0x0c596568(uVar1,0,0);
  func_0x0c595d88(uVar1,0,0);
  func_0x0c596078(uVar1,0xc);
  (*(code *)0x1c02afdd)(uVar1,2,0,0);
  return;
}


