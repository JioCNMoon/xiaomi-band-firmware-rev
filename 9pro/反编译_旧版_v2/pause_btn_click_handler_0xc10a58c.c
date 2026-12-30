// pause_btn_click_handler @ 0xc10a58c  (thumb)

int pause_btn_click_handler(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 == 0) {
    iVar2 = 0x10;
  }
  else {
    iVar2 = 0x28;
  }
  iVar2 = func_0x0c0f9de2(param_1,7,iVar2 + param_2);
  if (param_3 == 1) {
    *(undefined1 *)(iVar2 + 0x20) = 0;
  }
  *(int *)(iVar2 + 8) = param_2;
  *(short *)(iVar2 + 6) = (short)param_3;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  piVar3 = *(int **)(param_1 + 0xc);
  *piVar3 = iVar2;
  *(undefined1 *)(piVar3 + 2) = 0x47;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    func_0x0c0f9e4e(param_1);
  }
  if (*(ushort *)(iVar2 + 6) == 0) {
    iVar1 = 0x10;
  }
  else {
    iVar1 = (uint)*(ushort *)(iVar2 + 6) * 0x10 + 0x18;
  }
  return iVar1 + iVar2;
}


