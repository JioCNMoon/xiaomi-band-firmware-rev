// FUN_0c693ddc @ 0xc693ddc  (thumb)

/* WARNING: Possible PIC construction at 0x0c693e58: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c693ec0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c693f26: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c693f82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c694002: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c693f86) */
/* WARNING: Removing unreachable block (ram,0x0c693f2a) */
/* WARNING: Removing unreachable block (ram,0x0c694130) */
/* WARNING: Removing unreachable block (ram,0x0c693f38) */
/* WARNING: Removing unreachable block (ram,0x0c693ec4) */
/* WARNING: Removing unreachable block (ram,0x0c69411e) */
/* WARNING: Removing unreachable block (ram,0x0c693ed2) */
/* WARNING: Removing unreachable block (ram,0x0c693e5c) */
/* WARNING: Removing unreachable block (ram,0x0c6940ac) */
/* WARNING: Removing unreachable block (ram,0x0c693e6a) */
/* WARNING: Removing unreachable block (ram,0x0c694006) */
/* WARNING: Removing unreachable block (ram,0x0c694094) */
/* WARNING: Removing unreachable block (ram,0x0c69400e) */
/* WARNING: Removing unreachable block (ram,0x0c693fa0) */
/* WARNING: Removing unreachable block (ram,0x0c69410c) */
/* WARNING: Removing unreachable block (ram,0x0c693fae) */
/* WARNING: Removing unreachable block (ram,0x0c694028) */
/* WARNING: Removing unreachable block (ram,0x0c694142) */
/* WARNING: Removing unreachable block (ram,0x0c6940bc) */
/* WARNING: Removing unreachable block (ram,0x0c694036) */

void FUN_0c693ddc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc634a8,0x2cc61a9c,0x2cdce884);
  iVar1 = func_0x0c596660(0xa0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59ce8,0x2cc61a9c,0x2cdce884);
    return;
  }
  func_0x0c595e00(iVar1,0,0xa0);
  *(int *)(iVar1 + 0x98) = param_1;
  *(int *)(param_1 + 0x48) = iVar1;
  if (param_2 != 0) {
    func_0x0c596f60(param_2,0xff,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x280000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x1015);
    func_0x0c5964d0(param_2,uStack_2c,0);
    iVar1 = func_0x0c5965a8(param_2);
    if (iVar1 != 0) {
      func_0x0c5963e8(iVar1,0x2cc634e8);
      (*(code *)0x1c02afdd)(iVar1,2,0,8);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc634c8,0x2cc61a9c,0x2cdce864);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59d08,0x2cc61a9c,0x2cdce864);
  return;
}


