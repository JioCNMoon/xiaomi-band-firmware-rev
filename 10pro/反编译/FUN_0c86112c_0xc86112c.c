// FUN_0c86112c @ 0xc86112c  (thumb)

void FUN_0c86112c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int unaff_r4;
  undefined1 unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0x10) = param_4;
  *(undefined1 *)((int)param_1 + 0xe) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 4) = param_2;
  *(undefined4 *)(unaff_r4 + 8) = 0xe;
  *(undefined4 **)(unaff_r4 + 0xc) = param_1;
  uVar3 = uRam2cb85dbc;
  uVar2 = uRam2cb85db8;
  uVar1 = uRam2cb85db4;
  *param_1 = uRam2cb85db0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  *(undefined2 *)(param_1 + 3) = uVar3;
  return;
}


