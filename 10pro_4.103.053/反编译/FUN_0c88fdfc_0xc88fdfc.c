// FUN_0c88fdfc @ 0xc88fdfc  (thumb)

int FUN_0c88fdfc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1b7c,0x2ccbe4d8,0x2cdfacd4);
  }
  else if (param_2 != 0) {
    iVar1 = func_0x0c596de8();
    iVar2 = func_0x0c596fa0(param_1);
    iVar3 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x80));
    iVar4 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x80));
    iVar5 = func_0x0c596100(param_1,0,0x15);
    iVar6 = func_0x0c596100(param_1,0,0x14);
    if (*(char *)(param_1 + 0x94) == '\0') {
      iVar2 = *(int *)(*(int *)(param_1 + 0x80) + 0x1c) - *(int *)(param_1 + 0x1c);
      iVar1 = iVar1 - iVar3 >> 1;
      if (param_2 == 2) {
        iVar1 = ((iVar2 - iVar1) * 0x8000) / (iVar3 + iVar5);
      }
      else {
        if (param_2 != 1) {
          return 0;
        }
        iVar1 = ((iVar1 - iVar2) * 0x8000) / (iVar3 + iVar5);
      }
    }
    else {
      if (*(char *)(param_1 + 0x94) != '\x01') {
        return 0;
      }
      iVar1 = iVar2 - iVar4 >> 1;
      iVar2 = *(int *)(*(int *)(param_1 + 0x80) + 0x20) - *(int *)(param_1 + 0x20);
      if (param_2 == 4) {
        iVar1 = ((iVar1 - iVar2) * 0x8000) / (iVar4 + iVar6);
      }
      else {
        if (param_2 != 8) {
          return 0;
        }
        iVar1 = ((iVar2 - iVar1) * 0x8000) / (iVar4 + iVar6 + iVar1 * -2);
      }
    }
    if (-1 < iVar1) {
      if (0x7fff < iVar1) {
        return 0x8000;
      }
      return iVar1;
    }
  }
  return 0;
}


