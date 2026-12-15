// FUN_0c89af04 @ 0xc89af04  (thumb)

/* WARNING: Possible PIC construction at 0x0c89aff2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89aff6) */
/* WARNING: Removing unreachable block (ram,0x0c89b072) */
/* WARNING: Removing unreachable block (ram,0x0c89b03a) */
/* WARNING: Removing unreachable block (ram,0x0c89b04e) */

void FUN_0c89af04(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  *(undefined4 *)(param_2 + 0x3c) = 1;
  *(undefined4 *)(param_2 + 0x40) = 0;
  func_0x0c596128(param_2,1);
  func_0x0c595d68(param_2,0,2,0);
  func_0x0c596f60(param_2,0xff,0);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c5964d0(param_2,uStack_2c,0);
  func_0x0c597208(param_2,0xff,0);
  func_0x0c597288(param_2,0,0);
  func_0x0c597238(param_2,0,0);
  func_0x0c5975c0(param_2,0,0);
  func_0x0c595bc8(param_2,0,0);
  func_0x0c596568(param_2,0,0);
  func_0x0c595d88(param_2,0,0);
  uVar1 = func_0x0c595bb0(param_2);
  func_0x0c596f60(uVar1,0xff,0);
  uStack_28 = uStack_28 & 0xff000000;
  func_0x0c5964d0(uVar1,uStack_28,0);
  func_0x0c597208(uVar1,0xff,0);
  func_0x0c597288(uVar1,0,0);
  func_0x0c597238(uVar1,0,0);
  func_0x0c5975c0(uVar1,0,0);
  func_0x0c595bc8(uVar1,0,0);
  func_0x0c596568(uVar1,0,0);
  func_0x0c595d88(uVar1,0,0);
  (*(code *)0x1c02ad15)(uVar1,0x20000064,0x200007d1);
  return;
}


