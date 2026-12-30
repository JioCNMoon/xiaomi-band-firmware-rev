// FUN_0c2fdb50 @ 0xc2fdb50  (thumb)

int FUN_0c2fdb50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c2fd564(0x20096b34,0,param_1,param_4,param_4);
  if (iVar1 == 0) {
    iVar2 = FUN_0c064898(0x20096b40);
    iVar1 = iVar2;
    if (iVar2 == 0) {
      iVar1 = FUN_0c064b8a(0x2c6f0522,0x94,0);
    }
    func_0x0c4349c0(iVar1,0,0x10);
    iVar1 = FUN_0c2fbfe0(1,param_1);
    *(int *)(iVar2 + 0xc) = iVar1;
    if (iVar1 != 0) {
      return iVar2;
    }
    FUN_0c2fadbc(iVar2);
  }
  return 0;
}


