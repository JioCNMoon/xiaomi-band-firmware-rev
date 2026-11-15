// draw_upload_success_page @ 0xc3eb3c0  (thumb)

void draw_upload_success_page(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c0fff02(param_2,0xffffffff);
  if (iVar1 == 0) {
    func_0x0c3ef1b4(param_2);
  }
  else {
    uVar2 = func_0x0c0fff38(param_2,0xffffffff,0);
    iVar1 = func_0x0c434888();
    if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
      uVar3 = func_0x0c1d998c(*(undefined4 *)(param_1 + 0x24),iVar1 + 1);
    }
    else {
      uVar3 = func_0x0c1d78e8();
    }
    *(undefined4 *)(param_1 + 0x24) = uVar3;
    func_0x0c0669b4(uVar3,uVar2);
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfe;
    func_0x0c1bb0da(param_1);
    func_0x0c1bb38a(param_1);
  }
  return;
}


