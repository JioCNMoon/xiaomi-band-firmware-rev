// FUN_0c6206bc @ 0xc6206bc  (thumb)

/* WARNING: Possible PIC construction at 0x0c6207ae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6207b2) */

void FUN_0c6206bc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c597408();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xad) != '\0')) {
    *(undefined1 *)(iVar1 + 0x10) = 4;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    func_0x0c5972e8(*(undefined4 *)(iVar1 + 4));
    uVar4 = *(undefined4 *)(iVar1 + 4);
    func_0x0c596cf0(uVar4,0x10);
    FUN_0c5f96d8(uVar4,iVar1 + 0x18,1,0,0);
    uVar2 = func_0x0c597170(uVar4);
    func_0x0c596248(uVar2,0x198,0x200007d1);
    func_0x0c597290(uVar2,2,0,0x80);
    uVar3 = FUN_0c909348(0x2011a190);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c5973b8(uVar2,0x2cc4cd44,iVar1 + 0x98);
    uVar3 = FUN_0c8753e0(uVar4);
    func_0x0c596248(uVar3,0xf0,0x60);
    func_0x0c597238(uVar3,100,0);
    func_0x0c5964d0(uVar3,0x277af7,0);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc4c8fc);
    FUN_0c8755f8(uVar3,uVar4);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x16);
    (*(code *)0x2c6c0d)(uVar3,&UNK_0c621289,7,iVar1);
    return;
  }
  return;
}


