// FUN_0c765cb4 @ 0xc765cb4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c765cfa) */
/* WARNING: Removing unreachable block (ram,0x0c765cfc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c765cb4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  
  FUN_0c7636c0(0,(int)*(char *)(param_2 + param_4));
  if (*unaff_r4 != 0) {
    func_0x0c597748();
    *unaff_r4 = 0;
  }
  FUN_0c7635e4();
  func_0x0c5972e8(uRam2010e010);
  func_0x0c596f60(uRam2010e010,0);
  func_0x0c595d88(uRam2010e010,0);
  uVar1 = func_0x0c595bb0(uRam2010e010);
  func_0x0c597388();
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c596798(uVar1,_FUN_0c765e14,0);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c5974a8();
  uVar2 = func_0x0c596590();
  func_0x0c5974a8();
  uVar3 = func_0x0c5964c8();
  func_0x0c596248(uVar1,uVar2,uVar3);
  func_0x0c597290(uVar1,9,0);
  uVar2 = func_0x0c5965a8(uVar1);
  func_0x0c597388();
  func_0x0c597290(uVar2,2,0,0x17);
  func_0x0c5963e8(uVar2,_FUN_0c765e18);
  uVar1 = FUN_0c8753e0(uVar1);
  func_0x0c597388();
  func_0x0c596248(uVar1,0x138,0x58);
  func_0x0c597238(uVar1,0x7fff,0);
  func_0x0c5964d0(uVar1,0xffffff,0);
  func_0x0c596f60(uVar1,0x7f,0);
  FUN_0c875458(uVar1,_FUN_0c765e1c);
  func_0x0c597290(uVar1,2,0,0x17c);
  (*(code *)0x2c6c0d)(uVar1,&UNK_0c765ce5,7,0);
  return;
}


