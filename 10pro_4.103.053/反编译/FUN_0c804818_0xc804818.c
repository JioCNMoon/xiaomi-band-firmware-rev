// FUN_0c804818 @ 0xc804818  (thumb)

void FUN_0c804818(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c596e18(param_1 + 0x58,0,0x80);
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  FUN_0c5f35c0(0x2ccaabc0,0x2ccaabec);
  iVar1 = FUN_0ca58054(0x60);
  *(int *)(param_1 + 0xb4) = iVar1;
  if (iVar1 != 0) {
    FUN_0c2809d0(uRam200fdf10,iVar1);
  }
  uVar2 = func_0x0c596ed8(&UNK_0c804975,100,0);
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  func_0x0c595ea0();
  FUN_0c8f7330(0xb,&UNK_0c804b95,0);
  uVar2 = FUN_0c8f7330(0x70,&UNK_0c804c2d,0);
  *(undefined4 *)(param_1 + 0xd4) = uVar2;
  return;
}


