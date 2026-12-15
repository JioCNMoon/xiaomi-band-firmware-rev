// FUN_0cb2a438 @ 0xcb2a438  (thumb)

undefined4 FUN_0cb2a438(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_0cb2a3a0();
  uVar3 = uRam2ccedd32;
  uVar2 = uRam2cbf4a52;
  uVar1 = uRam2cbcce7e;
  switch(uVar4) {
  case 0:
    *param_1 = uRam2ccedd30;
    *(undefined1 *)(param_1 + 1) = uVar3;
    uVar4 = 0;
    break;
  case 1:
    *param_1 = uRam2cbcce7c;
    *(undefined1 *)(param_1 + 1) = uVar1;
    uVar4 = 0;
    break;
  case 2:
    *param_1 = uRam2cbf4a50;
    *(undefined1 *)(param_1 + 1) = uVar2;
    uVar4 = 0;
    break;
  case 3:
    *param_1 = uRam2ccedd30;
    *(undefined1 *)(param_1 + 1) = uVar3;
    uVar4 = 0;
    break;
  case 4:
    *param_1 = uRam2cbcce7c;
    *(undefined1 *)(param_1 + 1) = uVar1;
    uVar4 = 0;
    break;
  case 5:
    *param_1 = uRam2cbf4a50;
    *(undefined1 *)(param_1 + 1) = uVar2;
    uVar4 = 0;
    break;
  default:
    FUN_0cb2a138(0x2cd120e8,0x2cd11cc8,0x2cd171e8,0x2ce93678,0x133);
    uVar4 = 0x13;
  }
  return uVar4;
}


