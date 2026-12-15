// FUN_0c930ae8 @ 0xc930ae8  (thumb)

int FUN_0c930ae8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar4 = 0x50;
  if (param_1 != 0) {
    iVar1 = FUN_0ca58054(0x28);
    if (iVar1 != 0) {
      *(int **)(iVar1 + 0x24) = piRam200ebc04;
      *(undefined4 *)(iVar1 + 0x20) = 0x200ebc00;
      *piRam200ebc04 = iVar1 + 0x20;
      piRam200ebc04 = (int *)(iVar1 + 0x20);
      iVar2 = FUN_0ca28204(iVar1,param_1,param_2,0x1b4);
      if (iVar2 < 0) {
        puVar3 = *(undefined4 **)(iVar1 + 0x24);
        *(undefined4 **)(*(int *)(iVar1 + 0x20) + 4) = puVar3;
        *puVar3 = *(undefined4 *)(iVar1 + 0x20);
        FUN_0ca57f88(iVar1);
        return 0;
      }
      return iVar1;
    }
    uVar4 = 0x57;
  }
  FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c,uVar4);
  return 0;
}


