// sport_response @ 0xc08d6e4  (thumb)

void sport_response(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 8);
  if (*(int *)(iVar3 + 0x60) != 0) {
    func_0x0c4777a6(iVar3);
    *(undefined4 *)(iVar3 + 0x60) = 0;
  }
  pcVar1 = *(code **)(*(int *)(*piVar2 + 4) + 0x14);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(piVar2);
  }
  func_0x0c47784c(*(undefined4 *)(param_1 + 4),*piVar2);
  func_0x0c47784c(*(undefined4 *)(param_1 + 4),piVar2);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


