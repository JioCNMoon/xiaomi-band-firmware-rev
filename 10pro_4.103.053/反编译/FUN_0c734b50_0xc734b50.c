// FUN_0c734b50 @ 0xc734b50  (thumb)

void FUN_0c734b50(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d338(param_2);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cbf9a58);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc6c26c,iVar1);
    FUN_0c1feff0(iVar1);
    FUN_0c8f7474(0x160007,0,1);
    (*(code *)0x1c065829)(param_1 + 200,param_2);
    return;
  }
  return;
}


