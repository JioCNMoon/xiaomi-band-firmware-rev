// get_text @ 0xc3c2978  (thumb)

void get_text(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    *(byte *)(param_2 + 0x40) = *(byte *)(param_2 + 0x40) & 0xfe | *(byte *)(param_1 + 0x2df) & 1;
    iVar3 = *(int *)(param_1 + 0x2d0);
    param_3 = param_3 - (int)*(short *)(param_1 + 0x2d6) *
                        (param_3 / (int)*(short *)(param_1 + 0x2d6));
    uVar1 = func_0x0c1c073c(param_2,0);
    uVar1 = func_0x0c1c073c(uVar1,0);
    func_0x0c1e3e08(uVar1,*(undefined4 *)(iVar3 + param_3 * 8));
    uVar2 = func_0x0c1d1dec(param_1,0);
    func_0x0c1c303a(uVar1,uVar2,0);
    *(int *)(param_2 + 0x10) = iVar3 + param_3 * 8;
    onClicked(param_2,1);
  }
  return;
}


