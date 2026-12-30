// FUN_0c0639c8 @ 0xc0639c8  (thumb)

void FUN_0c0639c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 8);
  iVar1 = (*pcVar2)(*(int *)(param_1 + 0x10),param_1 + 0x18,*(undefined4 *)(param_1 + 0x14),pcVar2,
                    param_4);
  if (-1 < iVar1) {
    pcVar2 = (code *)0x0;
  }
  if (-1 < iVar1) {
    *(code **)(param_1 + 0x14) = pcVar2;
  }
  return;
}


