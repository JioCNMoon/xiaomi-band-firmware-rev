// FUN_0c2929b8 @ 0xc2929b8  (thumb)

void FUN_0c2929b8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if ((((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
      (param_1 != (int *)0x0)) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cc5fba4,*(int *)(*param_1 + 8),param_4);
  }
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    return;
  }
  if (*(char *)(iVar2 + 0x88) == '\x05') goto LAB_0c292a1c;
  if (*(char *)(iVar2 + 0x88) == '\x01') {
    *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
LAB_0c292a44:
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(param_2,param_1,0x2cbe7c10,*(int *)(*param_1 + 8),param_4);
    }
  }
  else if (param_2 != 0) goto LAB_0c292a44;
  *(undefined1 *)(iVar2 + 0x88) = 5;
  FUN_0c29e2f4(iVar2 + 0x50);
  FUN_0c29e2f4(iVar2 + 0x60);
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_2 + 0xcf0) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0xca4));
  *(undefined4 *)(param_2 + 0xca4) = 0;
LAB_0c292a1c:
  FUN_0c29e2d8(iVar2 + 0x50);
  FUN_0c29e2d8(iVar2 + 0x60);
  (*pcRam200d3014)(iVar2);
  param_1[2] = 0;
  return;
}


