//  @ 0xc244c30  (thumb)

/* WARNING: Instruction at (ram,0x0c244c72) overlaps instruction at (ram,0x0c244c70)
    */

int FUN_0c244c30(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 in_stack_00000218;
  undefined1 auStack_38 [8];
  
  *param_2 = unaff_r6;
  iVar1 = func_0x0c434888(0x2c6aa8ec,param_2,in_stack_00000218,&stack0x000000e8);
  iVar2 = func_0x0c434888(uRam0000000c);
  iVar3 = func_0x0c434888(uRam00000014);
  iVar3 = iVar3 + iVar1 + iVar2 + 2;
  iVar1 = func_0x0c071170(iVar3);
  if (iVar1 != 0) {
    func_0x0c068350(iVar1,iVar3,0x2c6aa900,uRam0000000c,uRam00000014);
    iVar2 = func_0x0c434888(iVar1);
    iVar3 = iVar1 + iVar2 + -3;
    iVar2 = func_0x0c434c78(iVar3,0x2c656501);
    if ((iVar2 == 0) && (iVar2 = func_0x0c2e6d14(iVar1), iVar2 != 0)) {
      func_0x0c0669b4(auStack_38,iVar3);
      func_0x0c0669b4(iVar3,0x2c6c4c43);
      iVar4 = func_0x0c2e6e1c(iVar2,iVar1);
      func_0x0c2e6ce4(iVar2);
      if (iVar4 != 0) {
        func_0x0c0669b4(iVar3,auStack_38);
      }
    }
  }
  return iVar1;
}


