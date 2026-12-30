// FUN_0c46bd58 @ 0xc46bd58  (thumb)

void FUN_0c46bd58(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = func_0x0c4c9448(param_1,0,0x5a);
  uVar2 = func_0x0c4c9448(param_1,0,0x5b);
  uVar3 = func_0x0c4c85b0(param_2);
  iVar4 = func_0x0c4c8c18(param_2,uVar3,uVar1,uVar2);
  if (0x120 < iVar4) {
    func_0x0c4c8bf8(param_1,0);
    func_0x0c4c8830(param_1,1,0);
    return;
  }
  func_0x0c4c8830(param_1,2,0);
  return;
}


