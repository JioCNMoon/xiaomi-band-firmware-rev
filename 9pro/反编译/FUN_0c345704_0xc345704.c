//  @ 0xc345704  (thumb)

void FUN_0c345704(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort auStack_1c [2];
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(param_1);
    func_0x0c06b0e8(7,0x2c700db6,0x2c704e66,uVar2,param_2,param_3,param_4);
  }
  auStack_1c[0] = (ushort)(byte)param_3;
  iVar1 = func_0x0c323db8(param_1);
  uVar2 = func_0x0c071170(2);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  func_0x0c4349f0(uVar2,auStack_1c,2);
  *(undefined2 *)(iVar1 + 6) = 2;
  func_0x0c323e7c(param_2,&UNK_0c3a58c9,iVar1);
  return;
}


