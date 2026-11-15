//  @ 0xc3db354  (thumb)

int FUN_0c3db354(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  func_0x0c4349f0(param_1,param_2,0xa0);
  if (*(int *)(param_2 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
LAB_0c3db38c:
    if (*(int *)(param_2 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      iVar1 = func_0x0c434888();
      iVar1 = func_0x0c1d78e8(iVar1 + 1);
      *(int *)(param_1 + 0x14) = iVar1;
      if (iVar1 == 0) goto LAB_0c3db3c4;
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      iVar2 = func_0x0c434888(uVar3);
      func_0x0c1ba740(iVar1,uVar3,iVar2 + 1);
    }
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c434888();
    iVar1 = func_0x0c1d78e8(iVar1 + 1);
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(param_2 + 0x10);
      iVar2 = func_0x0c434888(uVar3);
      func_0x0c1ba740(iVar1,uVar3,iVar2 + 1);
      goto LAB_0c3db38c;
    }
LAB_0c3db3c4:
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c1d8498();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x14) != 0) {
      func_0x0c1d8498();
      *(undefined4 *)(param_1 + 0x14) = 0;
      iVar1 = 0;
    }
  }
  return iVar1;
}


