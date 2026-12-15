// FUN_0c5f9af0 @ 0xc5f9af0  (thumb)

int FUN_0c5f9af0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c595fc8(0x2cdc4664,param_1);
  func_0x0c596460();
  func_0x0c5964b8(iVar1,0x10);
  if (iVar1 != 0) {
    uVar2 = func_0x0c595fc8(0x2cdc4640,iVar1);
    func_0x0c596460();
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    func_0x0c597478(uVar2,0,100);
    func_0x0c596680(uVar2,0x46,0);
    func_0x0c595e50(uVar2,0xc5f9a75,0);
    func_0x0c595e50(uVar2,0xc5f9add,0x21,0);
    *(undefined4 *)(iVar1 + 0x4c) = 100;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 10;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    uVar2 = FUN_0c87f110(iVar1);
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    func_0x0c597290(uVar2,2,0,0x134);
    iVar3 = func_0x0c5970b8(*(undefined4 *)(iVar1 + 0x34));
    if (*(int *)(iVar1 + 0x50) < iVar3) {
      uVar2 = *(undefined4 *)(iVar1 + 100);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x60);
    }
    FUN_0c87f12c(*(undefined4 *)(iVar1 + 0x38),uVar2);
    uVar2 = FUN_0c8753e0(iVar1);
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
    func_0x0c5964d0(uVar2,0x222222,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c596248(uVar2,0x6e,0x44);
    FUN_0c875670(uVar2,0);
    FUN_0c875458(uVar2,0x2cc450cc);
    func_0x0c597290(uVar2,2,0,0xc);
    func_0x0c595e50(uVar2,0xc5f9a31,7,0);
    uVar2 = FUN_0c8753e0(iVar1);
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    func_0x0c5964d0(uVar2,0x222222,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c596248(uVar2,0x6e,0x44);
    FUN_0c875670(uVar2,0);
    FUN_0c875458(uVar2,0x2cc450f4);
    func_0x0c597290(uVar2,5,0,0xfffffff4);
    func_0x0c595e50(uVar2,0xc5f99ed,7,0);
  }
  return iVar1;
}


