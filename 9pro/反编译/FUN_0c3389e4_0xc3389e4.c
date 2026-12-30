// FUN_0c3389e4 @ 0xc3389e4  (thumb)

void FUN_0c3389e4(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_0c338844(param_3 + 8);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3320b4(param_3 + 8);
    *(undefined2 *)(iVar1 + 0x10) = *param_3;
    *(undefined1 *)((int)param_3 + 0x21) = 0;
    *(undefined4 *)(param_3 + 0x1a) = 0x10640;
    param_3[0x1c] = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  param_3[2] = uVar2;
  FUN_0c31a124(param_3);
  return;
}


