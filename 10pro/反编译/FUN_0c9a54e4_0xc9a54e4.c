// FUN_0c9a54e4 @ 0xc9a54e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a54e4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0x80 | 0x72;
  *(undefined **)(param_2 + 0x120) = &UNK_0ca64ea1;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined1 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined1 *)(param_2 + 0x50) = 0;
  func_0x0ca000f0(param_2 + 0x40);
  uVar1 = func_0x0ca00e38(param_2);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  func_0x0ca000e8(uVar1,2,0,0);
  if (cRam2013ead4 == '\0') {
    FUN_0c9a5250(param_2,0x2cb8bb7c);
  }
  else {
    FUN_0c9a5250(param_2,0x2cbadb08);
  }
  if (iRam2013ead8 == 0) {
    iRam2013ead8 = func_0x0ca00608(&UNK_0ca64f39,0xfa);
  }
  piVar2 = (int *)func_0x0ca004e8(_FUN_0c9a5584);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_2;
  }
  func_0x0ca00540(param_2,8);
  func_0x0ca00540(param_2,0x10);
  return;
}


