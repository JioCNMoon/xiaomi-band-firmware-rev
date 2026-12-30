// FUN_0c2d6e70 @ 0xc2d6e70  (thumb)

/* WARNING: Instruction at (ram,0x0c2d6ecc) overlaps instruction at (ram,0x0c2d6eca)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d6e70(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined2 *)(param_2 + -0x1bfffffc) = 10;
  iVar2 = iRam0000000a;
  uVar3 = 0xe4000000;
  FUN_0c06b0e8(7,_FUN_0c2d6ef4,param_3,param_4,param_4,0xe4000000);
  cVar1 = *(char *)(iVar2 + 0x104);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(iVar2 + 0x108);
    FUN_0c06b0e8(7,0x2c6e2661,iVar2,cVar1,param_4,uVar3);
    iVar2 = iVar2 + iRam200b5c94;
    FUN_0c3ccca0(0);
    FUN_0c3ccccc(iVar2);
  }
  return;
}


