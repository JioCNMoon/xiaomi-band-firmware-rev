// FUN_0c636d2c @ 0xc636d2c  (thumb)

/* WARNING: Possible PIC construction at 0x0c636f08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c636f7e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c636fe6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c637030: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c636fea) */
/* WARNING: Removing unreachable block (ram,0x0c636f82) */
/* WARNING: Removing unreachable block (ram,0x0c636f0c) */
/* WARNING: Removing unreachable block (ram,0x0c637034) */

void FUN_0c636d2c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char acStack_20 [8];
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8d54);
  uVar1 = func_0x0c5965a8(param_1);
  func_0x0c5964b8(uVar1,2);
  func_0x0c5963e8(uVar1,0x2cc50c74);
  func_0x0c596248(uVar1,0x150,0x1e0);
  func_0x0c597290(uVar1,9,0);
  uVar1 = func_0x0c597170(param_1);
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  uVar2 = FUN_0ca41974(0x2cc50ca0);
  func_0x0c595c20(uVar1,uVar2);
  func_0x0c597290(uVar1,1,0x10,7);
  FUN_0c9005fc(acStack_20,10);
  uVar2 = 0x2cc45054;
  uVar1 = FUN_0c89bdac(param_1,0);
  if (acStack_20[0] == '\x01') {
    uVar2 = 0x2cc50af8;
  }
  FUN_0c89bdd0(uVar1,uVar2);
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c597290(uVar1,3,0xfffffff0,7);
  uRam200d9b3c = func_0x0c5966b8(param_1);
  func_0x0c596248(uRam200d9b3c,0x118);
  func_0x0c597290(uRam200d9b3c,2,0,0x4c);
  func_0x0c596068(uRam200d9b3c,0xffffff,0x20000);
  func_0x0c596888(uRam200d9b3c,10,0x20000);
  func_0x0c596068(uRam200d9b3c,0xffffff,0);
  func_0x0c597468(uRam200d9b3c,0x66,0);
  func_0x0c596888(uRam200d9b3c,10,0);
  func_0x0c597410(uRam200d9b3c,0x87);
  func_0x0c596948(0,0x43870000,uRam200d9b3c);
  func_0x0c5969e0(uRam200d9b3c,0,0x5a);
  func_0x0c5964b8(uRam200d9b3c,2);
  func_0x0c597018(uRam200d9b3c,0,0x30000);
  uVar1 = func_0x0c597170(param_1);
  uRam200d9b40 = uVar1;
  uVar2 = FUN_0c909348(0x2011a2b0);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c595b38(uRam200d9b40,2,0);
  func_0x0c597290(uRam200d9b40,2,0,0x8a);
  uVar1 = func_0x0c597170(param_1);
  uRam200d9b44 = uVar1;
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c595b38(uRam200d9b44,2,0);
  uVar1 = uRam200d9b44;
  uVar2 = FUN_0ca41974(uRam2cdc3e78);
  func_0x0c595c20(uVar1,uVar2);
  func_0x0c597290(uRam200d9b44,2,0,0x104);
  (*(code *)0x1c029299)(uRam200d9b40,1);
  return;
}


