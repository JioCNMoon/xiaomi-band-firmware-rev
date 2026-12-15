// FUN_0ca4a364 @ 0xca4a364  (thumb)

void FUN_0ca4a364(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0x18) + 0xc);
  iVar1 = (*pcVar2)(*(int *)(param_1 + 0x18),param_1 + 0x20,*(undefined4 *)(param_1 + 0x1c),pcVar2,
                    param_4);
  if (-1 < iVar1) {
    pcVar2 = (code *)0x0;
  }
  if (-1 < iVar1) {
    *(code **)(param_1 + 0x1c) = pcVar2;
  }
  return;
}


