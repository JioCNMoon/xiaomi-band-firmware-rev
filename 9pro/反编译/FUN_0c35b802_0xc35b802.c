// FUN_0c35b802 @ 0xc35b802  (thumb)

void FUN_0c35b802(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1[9] * ((uint)(param_1[4] - param_1[3]) >> 3);
  uVar1 = *(undefined1 *)((int)param_1 + 0x21);
  uVar2 = FUN_0c34d780(*param_1,iVar3);
  func_0x0c4349c0(uVar2,uVar1,iVar3);
  return;
}


