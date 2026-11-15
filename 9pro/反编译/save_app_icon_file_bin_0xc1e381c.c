// save_app_icon_file_bin @ 0xc1e381c  (thumb)

void save_app_icon_file_bin(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sStack_1c;
  short sStack_1a;
  
  if (*(int *)(param_1 + 0x44) != param_2) {
    iVar2 = func_0x0c1d7342(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24));
    if (param_2 < 0) {
      param_2 = param_2 + iVar2;
    }
    if ((param_2 <= iVar2) && (param_2 != 0x7fff)) {
      iVar2 = param_2;
    }
    *(int *)(param_1 + 0x44) = iVar2;
    func_0x0c1bc880(param_1);
    iVar3 = func_0x0c1ba7f6(param_1,0);
    check_current_language_id(*(undefined4 *)(param_1 + 0x24),iVar2,&sStack_1c);
    iVar2 = func_0x0c1bbd02(param_1);
    iVar4 = (int)sStack_1a;
    sVar1 = *(short *)(iVar3 + 8);
    if (iVar4 < iVar2) {
      func_0x0c1c2ca0(param_1,iVar4,1);
    }
    iVar2 = func_0x0c1bb024(param_1);
    iVar3 = func_0x0c1bbd02(param_1);
    iVar4 = iVar4 + sVar1;
    if (iVar2 < iVar4 - iVar3) {
      func_0x0c1c2ca0(param_1,(int)(short)((short)iVar4 - (short)iVar2),1);
    }
    iVar3 = (int)sStack_1c;
    iVar2 = func_0x0c1c076c(param_1);
    if (iVar3 < iVar2) {
      func_0x0c1c26b4(param_1,iVar3,1);
    }
    iVar2 = func_0x0c1bb002(param_1);
    iVar4 = func_0x0c1c076c(param_1);
    iVar3 = sVar1 + iVar3;
    if (iVar2 < iVar3 - iVar4) {
      func_0x0c1c26b4(param_1,(int)(short)((short)iVar3 - (short)iVar2),1);
    }
    *(short *)(param_1 + 0x40) = sStack_1c;
    FUN_0c1df100(param_1);
    wdt_cb(param_1);
  }
  return;
}


