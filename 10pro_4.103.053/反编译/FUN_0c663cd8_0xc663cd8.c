// FUN_0c663cd8 @ 0xc663cd8  (thumb)

/* WARNING: Possible PIC construction at 0x0c663d7a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c663d7e) */

void FUN_0c663cd8(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = FUN_0c909348(0x20119f44);
  uVar3 = FUN_0c909348(0x2011a148);
  uVar4 = func_0x0c595bb0(param_1);
  func_0x0c597388();
  func_0x0c596248(uVar4,0x200007d1,0x6e);
  uVar4 = func_0x0c595bb0(uVar4);
  func_0x0c597388();
  func_0x0c596248(uVar4,0x200007d1,0x6e);
  uVar5 = func_0x0c597170(uVar4);
  func_0x0c595d58(uVar5,uVar3,0);
  if (*(int *)(param_2 + 4) == 0) {
    func_0x0c5973b8(uVar5,0x2cbe8de4,0x2cbd9654);
    cVar1 = *param_2;
  }
  else {
    func_0x0c5973b8(uVar5,0x2cc8e008);
    cVar1 = *param_2;
  }
  if (cVar1 != '\0') {
    uVar3 = func_0x0c5965a8(uVar4);
    func_0x0c5963e8(uVar3,0x2cc59890);
    func_0x0c596ac8(uVar3,uVar5,0x13,0xfffffffd,0xe);
  }
  uVar3 = func_0x0c597170(uVar4);
  func_0x0c595d58(uVar3,uVar2,0);
  func_0x0c5973b8(uVar3,0x2cbe8de4,*(undefined4 *)(param_2 + 8));
  func_0x0c596ac8(uVar3,uVar5,0x15,2,0xfffffff6);
  (*(code *)0x1c02afdd)(uVar4,2,0);
  return;
}


