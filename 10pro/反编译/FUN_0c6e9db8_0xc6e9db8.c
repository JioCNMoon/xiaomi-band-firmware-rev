// FUN_0c6e9db8 @ 0xc6e9db8  (thumb)

void FUN_0c6e9db8(undefined1 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar4 = FUN_0c6e9d3c();
  uVar1 = (undefined1)((uint)param_2 >> 8);
  uVar2 = (undefined1)((uint)param_2 >> 0x10);
  uVar3 = (undefined1)((uint)param_2 >> 0x18);
  if (iVar4 == 0) {
    param_1[3] = (char)param_2;
    param_1[2] = uVar1;
    param_1[1] = uVar2;
    *param_1 = uVar3;
  }
  else {
    *param_1 = (char)param_2;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  return;
}


