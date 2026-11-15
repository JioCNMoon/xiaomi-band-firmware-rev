//  @ 0xc3a1d06  (thumb)

void FUN_0c3a1d06(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_4 < (uint)(*(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x24c) >> 2)) {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24c) + param_4 * 4) + 0x14);
    if (*(char *)(param_1 + 0x2ac) == '\0') {
      sVar2 = func_0x0c1c427c(uVar3,0,7);
      iVar4 = func_0x0c1bbcc8(*(undefined4 *)(param_1 + 0x240));
    }
    else {
      sVar2 = func_0x0c1c427c(uVar3,0,8);
      iVar4 = func_0x0c1bbd02(*(undefined4 *)(param_1 + 0x240));
    }
    iVar4 = ((int)sVar2 - *(int *)(param_1 + 0x2cc)) - iVar4;
    iVar5 = FUN_0c398a1e(param_1);
    cVar1 = *(char *)(param_1 + 0x2ac);
    if (iVar5 == 0) {
      if (cVar1 == '\0') {
        iVar5 = 0;
        iVar6 = (int)(short)iVar4;
      }
      else {
        iVar6 = 0;
        iVar5 = (int)(short)iVar4;
      }
      FUN_0c3a1b0c(param_1,iVar6,iVar5,param_3);
      if (param_3 != 0) {
        return;
      }
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x240);
      iVar5 = func_0x0c1bbcc8(uVar3);
      *(int *)(param_1 + 0x264) = iVar5;
      iVar6 = func_0x0c1bbd02(uVar3);
      *(int *)(param_1 + 0x268) = iVar6;
      if (param_3 != 0) {
        if (cVar1 == '\0') {
          uVar3 = 0xc421cd5;
        }
        else {
          uVar3 = 0xc421ced;
        }
        FUN_0c39ed14(param_1,0,iVar4,uVar3);
        return;
      }
      if (cVar1 == '\0') {
        FUN_0c39ecac(uVar3,iVar4 + iVar5);
      }
      else {
        FUN_0c3a1a20(uVar3,iVar4 + iVar6);
      }
      FUN_0c3a1bcc(param_1);
    }
    FUN_0c3a1aae(param_1);
  }
  else {
    FUN_0c398e48(2,0x2c746378,0x2c74635f);
  }
  return;
}


