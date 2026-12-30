// FUN_0c097688 @ 0xc097688  (thumb)

void FUN_0c097688(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0x94) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x478);
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0x988) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x78);
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0xa7c) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x4c);
  *(undefined2 *)(param_1 + 0x494) = 1;
  *(undefined4 *)(param_1 + 0x16ac) = 0;
  *(undefined4 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16a0) = 0;
  return;
}


