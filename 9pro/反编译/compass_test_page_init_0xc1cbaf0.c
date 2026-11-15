// compass_test_page_init @ 0xc1cbaf0  (thumb)

undefined4 compass_test_page_init(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(uint *)(param_1 + 4) & 0x3fffffff) == *param_2) {
    iVar5 = *(short *)(param_1 + 0xc) * 4 + 0x10;
    iVar6 = iRam200bf54c - param_1;
    iVar4 = *(short *)(param_1 + 0xc) * -4 + -0x10;
    iRam200bf54c = iRam200bf54c + iVar4;
    iVar6 = iVar6 - iVar5;
    if (iVar6 != 0) {
      watch_breath(param_1,param_1 + iVar5,iVar6,iRam200bf54c,param_4);
      iVar1 = iRam200bf54c;
      for (iVar3 = param_1; iVar3 != iVar1; iVar3 = iVar3 + *(short *)(iVar3 + 0xc) * 4 + 0x10) {
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + iVar4;
      }
      func_0x0c066740(param_1 + iVar6,iVar5);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


