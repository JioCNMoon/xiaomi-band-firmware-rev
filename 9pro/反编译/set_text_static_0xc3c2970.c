// set_text_static @ 0xc3c2970  (thumb)

void set_text_static(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r4 = unaff_r4 + 0xb0;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    *(byte *)(param_2 + 0x40) = *(byte *)(param_2 + 0x40) & 0xfe | *(byte *)(param_1 + 0x2df) & 1;
    iVar3 = (int)*(short *)(param_1 + 0x2d6);
    iVar5 = *(int *)(param_1 + 0x2d0);
    iVar4 = param_3 - iVar3 * (param_3 / iVar3);
    uVar1 = func_0x0c1c073c(param_2,0,param_3,iVar3,unaff_r4);
    uVar1 = func_0x0c1c073c(uVar1,0);
    func_0x0c1e3e08(uVar1,*(undefined4 *)(iVar5 + iVar4 * 8));
    uVar2 = func_0x0c1d1dec(param_1,0);
    func_0x0c1c303a(uVar1,uVar2,0);
    *(int *)(param_2 + 0x10) = iVar5 + iVar4 * 8;
    onClicked(param_2,1);
  }
  return;
}


