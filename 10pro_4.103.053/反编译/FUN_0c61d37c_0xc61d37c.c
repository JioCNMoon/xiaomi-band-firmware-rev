// FUN_0c61d37c @ 0xc61d37c  (thumb)

/* WARNING: Possible PIC construction at 0x0c61d3d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c61d440: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c61d51e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c61d582: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c61d522) */
/* WARNING: Removing unreachable block (ram,0x0c61d444) */
/* WARNING: Removing unreachable block (ram,0x0c61d3dc) */
/* WARNING: Removing unreachable block (ram,0x0c61d586) */
/* WARNING: Removing unreachable block (ram,0x0c61d608) */
/* WARNING: Removing unreachable block (ram,0x0c61d632) */
/* WARNING: Removing unreachable block (ram,0x0c61d60c) */
/* WARNING: Removing unreachable block (ram,0x0c61d612) */
/* WARNING: Removing unreachable block (ram,0x0c61d63a) */
/* WARNING: Removing unreachable block (ram,0x0c61d61a) */
/* WARNING: Removing unreachable block (ram,0x0c61d61c) */

void FUN_0c61d37c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = FUN_0ca41974(0x2cc4c704);
  FUN_0c5f96d8(uVar2,uVar1,1,0,0);
  uVar1 = func_0x0c597170(uVar2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  func_0x0c5964c0(uVar1,0x130);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar2,uVar1,0);
  func_0x0c595b38(*(undefined4 *)(param_1 + 8),2,0);
  FUN_0c90948c(*(undefined4 *)(param_1 + 8));
  (*(code *)0x1c075625)(*(undefined4 *)(param_1 + 8),param_1 + 0x22);
  return;
}


