// FUN_0c4b7424 @ 0xc4b7424  (thumb)

void FUN_0c4b7424(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  
  if ((param_4 < param_3) && (param_3 < *(int *)(unaff_r7 + 0x14) + -0x13)) {
    iVar3 = *(int *)(unaff_r7 + 0x10);
    iVar2 = *(int *)(unaff_r7 + 8);
    if ((iVar3 + 0x13 < iVar2) && (iVar2 <= iVar3 + 0x62)) {
      FUN_0c4b72b8();
      return;
    }
    if ((iVar3 + 0x73 < iVar2) && (iVar2 < *(int *)(unaff_r7 + 0x18) + -0xf)) {
      FUN_0c4b72b8(1);
      return;
    }
  }
  func_0x0c4c8980(unaff_r7 + 0x1c,0,0x2c);
  pcVar1 = pcRam200eb6e4;
  *(undefined2 *)(unaff_r7 + 0x22) = 0x1d;
  *(undefined1 *)(unaff_r7 + 0x24) = 2;
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0ca46249;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0ca462d9;
  (*pcVar1)(unaff_r7 + 0x1c);
  return;
}


