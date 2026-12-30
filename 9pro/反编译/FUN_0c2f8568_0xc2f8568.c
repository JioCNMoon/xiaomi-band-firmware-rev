// FUN_0c2f8568 @ 0xc2f8568  (thumb)

void FUN_0c2f8568(int param_1,undefined2 *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (((param_1 == 0) || (param_2 == (undefined2 *)0x0)) || (param_3 == (uint *)0x0)) {
    param_1 = FUN_0c064b8a(0x2c6f0207,0xb2,0,param_4,param_4);
  }
  iVar1 = FUN_0c0675e6(param_1 + 0x58,0x6b);
  uVar3 = *param_3;
  uVar2 = iVar1 + 3;
  if (uVar3 < uVar2) {
    iVar1 = uVar3 - 3;
    uVar2 = uVar3;
  }
  *param_2 = 1;
  func_0x0c4349f0(param_2 + 1,param_1 + 0x58,iVar1);
  *(undefined1 *)((int)param_2 + iVar1 + 2) = 0;
  *param_3 = uVar2;
  return;
}


