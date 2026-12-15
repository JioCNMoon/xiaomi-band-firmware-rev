// FUN_0c6a5888 @ 0xc6a5888  (thumb)

void FUN_0c6a5888(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = func_0x0c597308(0x20108bb4);
  do {
    if (iVar1 == 0) {
LAB_0c6a58ca:
      *(undefined4 *)(param_1 + 0x68) = 0;
      FUN_0ca4ef40(6,0,0x2cc66484,0x2cc65e90,0x2cdcf8c8);
      return;
    }
    if (iVar2 == *(int *)(iVar1 + 8)) {
      uVar3 = *(undefined4 *)(iVar1 + 0xc);
      func_0x0c597188(0x20108bb4);
      func_0x0c596b38(iVar1);
      func_0x0c596b38(uVar3);
      goto LAB_0c6a58ca;
    }
    iVar1 = func_0x0c597628(0x20108bb4);
  } while( true );
}


