// FUN_0ca5a2cc @ 0xca5a2cc  (thumb)

undefined4 FUN_0ca5a2cc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_2 + 4);
  iVar1 = FUN_0ca67154();
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca67154();
    iVar1 = *(int *)(iVar1 + 8) + 0x8c;
  }
  FUN_0ca54ef0(iVar1,param_2);
  FUN_0ca57f88(uVar2);
  return 0;
}


