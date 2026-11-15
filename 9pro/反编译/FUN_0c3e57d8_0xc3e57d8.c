//  @ 0xc3e57d8  (thumb)

undefined4 FUN_0c3e57d8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c3e52c0();
  puVar1 = (undefined4 *)FUN_0c3e52c0(param_1);
  uVar2 = *puVar1;
  func_0x0c34dfc8(uVar2,0x2c759589);
  func_0x0c34dfc8(uVar2,0x2c759595);
  func_0x0c34dfc8(uVar2,0x2c75959f);
  func_0x0c34dfc8(uVar2,0x2c7595b0);
  piVar3 = (int *)FUN_0c3e52c0(param_1);
  iVar4 = *piVar3;
  if (iVar4 != 0) {
    func_0x0c4727de();
    func_0x0c4908d4(iVar4,0x90);
  }
  return 0;
}


