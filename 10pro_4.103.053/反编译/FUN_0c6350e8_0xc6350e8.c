// FUN_0c6350e8 @ 0xc6350e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5f7a7c) */

void FUN_0c6350e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc87d8);
  uVar4 = (uint)*(ushort *)(param_1 + 0x1a0);
  if (uVar4 == 5) {
    piVar2 = (int *)FUN_0c635f60(param_3);
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x54) != 0) {
        uVar1 = func_0x0c5965c0();
        func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),2);
        func_0x0c595f40(*(undefined4 *)(iVar3 + 0x54),1);
        if (((*(byte *)(iVar3 + 0x60) == 5) || (*(byte *)(iVar3 + 0x60) - 1 < 2)) &&
           ((uVar1 & 1) != 0)) {
          (*(code *)0x2c6af1)(*(undefined4 *)(iVar3 + 0x54),0x21,0,uVar4);
          return;
        }
      }
      return;
    }
  }
  return;
}


