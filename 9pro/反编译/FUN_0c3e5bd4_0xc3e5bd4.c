//  @ 0xc3e5bd4  (thumb)

undefined4 FUN_0c3e5bd4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3e4cc4(param_1,1);
  if (*(int *)(iVar1 + 4) != 0) {
    func_0x0c3e5b34(param_1);
  }
  uVar2 = func_0x0c1dbb58(iVar1 + 8);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  if (*(int *)(iVar1 + 0x60) == -2) {
    func_0x0c0ffe22(param_1,1);
    uVar2 = func_0x0c1006f4(param_1,0xfff0b9d8);
    *(undefined4 *)(iVar1 + 0x60) = uVar2;
  }
  return 1;
}


