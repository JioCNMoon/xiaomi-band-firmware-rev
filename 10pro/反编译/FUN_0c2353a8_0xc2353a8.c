// FUN_0c2353a8 @ 0xc2353a8  (thumb)

void FUN_0c2353a8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if ((((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
      (param_1 != (int *)0x0)) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cbaa1fc,*(int *)(*param_1 + 8),param_4);
  }
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    return;
  }
  if (*(char *)(iVar2 + 0x88) == '\x05') goto LAB_0c23540c;
  if (*(char *)(iVar2 + 0x88) == '\x01') {
    *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
LAB_0c235434:
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb405f4,*(int *)(*param_1 + 8),param_4);
    }
  }
  else if (param_2 != 0) goto LAB_0c235434;
  *(undefined1 *)(iVar2 + 0x88) = 5;
  FUN_0c240c70(iVar2 + 0x50);
  FUN_0c240c70(iVar2 + 0x60);
  pcVar1 = pcRam200c9aec;
  *(undefined4 *)(param_2 + 0xcf0) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0xca4));
  *(undefined4 *)(param_2 + 0xca4) = 0;
LAB_0c23540c:
  FUN_0c240c54(iVar2 + 0x50);
  FUN_0c240c54(iVar2 + 0x60);
  (*pcRam200c9aec)(iVar2);
  param_1[2] = 0;
  return;
}


