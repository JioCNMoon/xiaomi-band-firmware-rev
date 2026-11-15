// on_le_scan_started @ 0xc208bc4  (thumb)

void on_le_scan_started(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696ce8,0x2c6954ef);
  }
  else {
    if (*(int *)(param_1 + 0x3c) == 0) {
      func_0x0c1baf58(iVar1,0x36);
      func_0x0c2eee14(*(undefined4 *)(param_1 + 0x24),0x200ca8d0,0xff,0);
      uVar3 = 0xd;
      uVar2 = 0x10;
    }
    else {
      func_0x0c1baf58(iVar1,0x40);
      func_0x0c2eee14(*(undefined4 *)(param_1 + 0x24),0x200c9088,0xff,0);
      uVar3 = 0x1a;
      uVar2 = 10;
    }
    func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x24),1,uVar2,uVar3);
    if (((*(int *)(iRam200ca9cc + 0x14) + 0x76c == param_2) &&
        (*(int *)(iRam200ca9cc + 0x10) + 1 == param_3)) && (*(int *)(iRam200ca9cc + 0xc) == param_4)
       ) {
      uVar2 = 0xff277af7;
    }
    else {
      uVar2 = 0xffffffff;
    }
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x24),uVar2,0);
    check_support_language(*(undefined4 *)(param_1 + 0x24),0x2c7af0ac,param_4);
  }
  return;
}


