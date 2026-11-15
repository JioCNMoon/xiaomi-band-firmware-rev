//  @ 0xc33a2b8  (thumb)

void FUN_0c33a2b8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c339260(3);
  uVar2 = func_0x0c071170(param_3 + 1);
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  func_0x0c4349f0(uVar2,param_2,param_3);
  *(undefined1 *)(*(int *)(iVar1 + 0x1c) + param_3) = 0;
  func_0x0c4349f0(iVar1 + 0xc,param_1,6);
  *(char *)(iVar1 + 0x20) = (char)param_3;
  iVar3 = func_0x0c3413d0(7);
  if (iVar3 != 0) {
    uVar2 = func_0x0c3451e0(param_1);
    func_0x0c06b0e8(7,0x2c6f88b0,0x2c6fcfaf,uVar2,*(undefined4 *)(iVar1 + 0x1c));
  }
  FUN_0c339b6c(iVar1);
  return;
}


