// FUN_0c20001c @ 0xc20001c  (thumb)

int FUN_0c20001c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  
  iVar1 = (*pcRam200d2c7c)(0x30);
  if (iVar1 != 0) {
    func_0x0c596e18(iVar1,0,0x30);
    iVar2 = FUN_0ca9d918(param_1,param_2,0,0x43e00000,in_r3);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca9d904(param_1,param_2,0,0xc3e00000);
      if (iVar2 == 0) {
        uVar3 = FUN_0ca9de14(param_1,param_2);
      }
      else {
        uVar3 = 0x8000000000000000;
      }
    }
    else {
      uVar3 = 0x7fffffffffffffff;
    }
    *(undefined4 *)(iVar1 + 0x20) = param_1;
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    *(undefined8 *)(iVar1 + 0x18) = uVar3;
    *(undefined4 *)(iVar1 + 0xc) = 8;
  }
  return iVar1;
}


