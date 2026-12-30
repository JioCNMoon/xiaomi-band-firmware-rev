// FUN_0c2d6e80 @ 0xc2d6e80  (thumb)

/* WARNING: Instruction at (ram,0x0c2d6ecc) overlaps instruction at (ram,0x0c2d6eca)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d6e80(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  
  iVar2 = unaff_r5 * 0x4000000;
  *(undefined2 *)(param_2 + 4 + iVar2) = 10;
  iVar3 = iRam0000000a;
  FUN_0c06b0e8(7,_FUN_0c2d6ef4,param_3,param_4,param_4,iVar2);
  cVar1 = *(char *)(iVar3 + 0x104);
  if (cVar1 != '\0') {
    iVar3 = *(int *)(iVar3 + 0x108);
    FUN_0c06b0e8(7,0x2c6e2661,iVar3,cVar1,param_4,iVar2);
    iVar3 = iVar3 + iRam200b5c94;
    FUN_0c3ccca0(0);
    FUN_0c3ccccc(iVar3);
  }
  return;
}


