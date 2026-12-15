// dimgrey @ 0xc636d2d  (thumb)

/* WARNING: Possible PIC construction at 0x0c636f08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c636f7e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c636fe6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c637030: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c636fea) */
/* WARNING: Removing unreachable block (ram,0x0c636f82) */
/* WARNING: Removing unreachable block (ram,0x0c636f0c) */
/* WARNING: Removing unreachable block (ram,0x0c637034) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dimgrey(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_20 [8];
  
  func_0x0ca4ef40(6,0,_DAT_0c637090,_DAT_0c63708c,_DAT_0c637088);
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c5964b8(uVar2,2);
  func_0x0c5963e8(uVar2,_DAT_0c637094);
  func_0x0c596248(uVar2,0x150,0x1e0);
  func_0x0c597290(uVar2,9,0);
  uVar2 = func_0x0c597170(param_1);
  uVar3 = func_0x0c909348(_DAT_0c637098);
  func_0x0c595d58(uVar2,uVar3,0);
  uVar3 = func_0x0ca41974(_DAT_0c63709c);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,1,0x10,7);
  func_0x0c9005fc(acStack_20,10);
  uVar2 = _DAT_0c6370a0;
  uVar3 = func_0x0c89bdac(param_1,0);
  if (acStack_20[0] == '\x01') {
    uVar2 = _DAT_0c6370a4;
  }
  func_0x0c89bdd0(uVar3,uVar2);
  uVar2 = func_0x0c909348(_DAT_0c637098);
  func_0x0c595d58(uVar3,uVar2,0);
  func_0x0c597290(uVar3,3,0xfffffff0,7);
  uVar2 = func_0x0c5966b8(param_1);
  iVar1 = _DAT_0c6370a8;
  *(undefined4 *)(_DAT_0c6370a8 + 0xc) = uVar2;
  func_0x0c596248(uVar2,0x118);
  func_0x0c597290(*(undefined4 *)(iVar1 + 0xc),2,0,0x4c);
  func_0x0c596068(*(undefined4 *)(iVar1 + 0xc),0xffffff,0x20000);
  func_0x0c596888(*(undefined4 *)(iVar1 + 0xc),10,0x20000);
  func_0x0c596068(*(undefined4 *)(iVar1 + 0xc),0xffffff,0);
  func_0x0c597468(*(undefined4 *)(iVar1 + 0xc),0x66,0);
  func_0x0c596888(*(undefined4 *)(iVar1 + 0xc),10,0);
  func_0x0c597410(*(undefined4 *)(iVar1 + 0xc),0x87);
  func_0x0c596948(uRam0c6370b0,uRam0c6370ac,*(undefined4 *)(iVar1 + 0xc));
  func_0x0c5969e0(*(undefined4 *)(iVar1 + 0xc),0,0x5a);
  func_0x0c5964b8(*(undefined4 *)(iVar1 + 0xc),2);
  func_0x0c597018(*(undefined4 *)(iVar1 + 0xc),0,0x30000);
  uVar3 = func_0x0c597170(param_1);
  uVar2 = _DAT_0c6370b4;
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  uVar2 = func_0x0c909348(uVar2);
  func_0x0c595d58(uVar3,uVar2,0);
  func_0x0c595b38(*(undefined4 *)(iVar1 + 0x10),2,0);
  func_0x0c597290(*(undefined4 *)(iVar1 + 0x10),2,0,0x8a);
  uVar3 = func_0x0c597170(param_1);
  uVar2 = _DAT_0c637098;
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  uVar2 = func_0x0c909348(uVar2);
  func_0x0c595d58(uVar3,uVar2,0);
  func_0x0c595b38(*(undefined4 *)(iVar1 + 0x14),2,0);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  uVar2 = func_0x0ca41974(*_DAT_0c6370b8);
  func_0x0c595c20(uVar3,uVar2);
  func_0x0c597290(*(undefined4 *)(iVar1 + 0x14),2,0,0x104);
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596cf4)(*(undefined4 *)(iVar1 + 0x10),1);
  return;
}


