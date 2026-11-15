/* ViewModel @ 0xc45bd80 */

void ViewModel(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(int *)(param_4 + 0x18) == iVar1) {
    *(undefined4 *)(param_4 + 0x18) = 0;
    *(undefined4 *)(param_4 + 0x1c) = 0;
    iVar1 = *param_1;
  }
  if (*(int *)(param_4 + 0x20) == iVar1) {
    *(undefined4 *)(param_4 + 0x20) = 0;
    *(undefined4 *)(param_4 + 0x24) = 0;
    iVar1 = *param_1;
  }
  if (*(int *)(param_4 + 0x28) == iVar1) {
    *(undefined4 *)(param_4 + 0x28) = 0;
    *(undefined4 *)(param_4 + 0x2c) = 0;
    iVar1 = *param_1;
  }
  if (*(int *)(param_4 + 0x30) == iVar1) {
    *(undefined4 *)(param_4 + 0x30) = 0;
    *(undefined4 *)(param_4 + 0x34) = 0;
    iVar1 = *param_1;
  }
  if (*(int *)(param_4 + 0x38) == iVar1) {
    *(undefined4 *)(param_4 + 0x38) = 0;
    *(undefined4 *)(param_4 + 0x3c) = 0;
  }
  return;
}

