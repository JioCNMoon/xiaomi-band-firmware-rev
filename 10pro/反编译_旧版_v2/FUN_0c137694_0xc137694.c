// FUN_0c137694 @ 0xc137694  (FUN_0c3a2658)

undefined4 FUN_0c137694(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = func_0x0c13903c(0x58);
  if (iVar1 != 0) {
    func_0x0c4c8db0(iVar1,uVar2,0x58);
    *(int *)(param_2 + 0x14) = iVar1;
    return 0;
  }
  return 0xfffffff4;
}


