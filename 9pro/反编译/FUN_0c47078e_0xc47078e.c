// FUN_0c47078e @ 0xc47078e  (thumb)

void FUN_0c47078e(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 >> 0xc;
  if (uVar3 == 2) {
    while (param_2 + 0x10 != *(int *)(param_2 + 0x14)) {
      iVar2 = FUN_0c28b4ce(param_2 + 0x10);
      cVar1 = *(char *)(iVar2 + 0xc);
      if (cVar1 == '\x01') {
        FUN_0c3e6f20(*(undefined4 *)(iVar2 + 8));
      }
      else if (cVar1 == '\x02') {
        FUN_0c3e6f20(*(undefined4 *)(iVar2 + 8));
      }
      else if (cVar1 == '\0') {
        if (((param_1 & 0xfff8) == 0x2c08) || ((param_1 & 0xfff8) == 0x2c10)) {
          bg_img_opa(0x2a,0,1);
        }
        dateMonthLow(*(undefined4 *)(iVar2 + 8));
      }
      FUN_0c070790(iVar2);
    }
  }
  else {
    if (uVar3 < 3) {
      if (uVar3 != 1) {
        return;
      }
    }
    else if (2 < uVar3 - 3) {
      return;
    }
    while (param_2 + 0x10 != *(int *)(param_2 + 0x14)) {
      iVar2 = FUN_0c28b4ce(param_2 + 0x10);
      cVar1 = *(char *)(iVar2 + 0xc);
      if (cVar1 == '\x01') {
        FUN_0c3e6f20(*(undefined4 *)(iVar2 + 8));
      }
      else if (cVar1 == '\x02') {
        FUN_0c3e6f20(*(undefined4 *)(iVar2 + 8));
      }
      else if (cVar1 == '\0') {
        dateMonthLow(*(undefined4 *)(iVar2 + 8));
      }
      FUN_0c070790(iVar2);
    }
  }
  return;
}


