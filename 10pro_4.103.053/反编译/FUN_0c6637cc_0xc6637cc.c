// FUN_0c6637cc @ 0xc6637cc  (thumb)

void FUN_0c6637cc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if ((param_2 == 0x12) && (iVar2 != 0)) {
    iVar4 = *(int *)(iVar2 + 8);
    if (iVar4 != 0) {
      uVar1 = FUN_0ca41974(0x2cc59434);
      FUN_0c5f97ec(iVar4,uVar1);
    }
    iVar4 = *(int *)(iVar2 + 0x10);
    if (iVar4 != 0) {
      uVar1 = FUN_0ca41974(uRam2cdc3e78);
      func_0x0c595c20(iVar4,uVar1);
    }
    if ((*(int *)(iVar2 + 0xc) != 0) && (*(int *)(iVar2 + 4) != 0)) {
      iVar4 = FUN_0c8a1664();
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar2 + 0x18);
      }
      else {
        iVar4 = FUN_0ca4803c();
      }
      if (*(uint *)(iVar2 + 0x14) < 4) {
        iVar4 = iVar4 * (uint)*(byte *)(*(uint *)(iVar2 + 0x14) + iVar2 + 0x1c);
      }
      else {
        iVar4 = 0;
      }
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      uVar1 = FUN_0ca41990(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),iVar4);
      (*(code *)0x1c0756b1)(uVar3,uVar1,iVar4);
      return;
    }
  }
  return;
}


