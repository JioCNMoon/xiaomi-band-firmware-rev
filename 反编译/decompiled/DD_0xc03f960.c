/* DD @ 0xc03f960 */

/* WARNING: Possible PIC construction at 0x0c03f9a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c03f9c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c03f9e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c03f9f6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c03f9ea) */
/* WARNING: Removing unreachable block (ram,0x0c03f9cc) */
/* WARNING: Removing unreachable block (ram,0x0c03f9a4) */
/* WARNING: Removing unreachable block (ram,0x0c03f95a) */
/* WARNING: Removing unreachable block (ram,0x0c03f9fa) */

void DD(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 == 0) {
    iVar2 = 0xb;
    iVar3 = 1;
    while ((uVar1 = func_0x0c044078(4), (~uVar1 & 0xb05) != 0 && (iVar2 = iVar2 + -1, iVar2 != 0)))
    {
      func_0x0c043e50(iVar3);
      iVar3 = iVar3 << 1;
    }
    uVar1 = func_0x0c044078(0);
    param_2 = uVar1 & 0xffff0000 | uVar1 & 0xfc03 | 0x204;
    param_1 = 0;
  }
  *(uint *)(param_1 + *(int *)*puRam0c044094) = param_2;
  return;
}

