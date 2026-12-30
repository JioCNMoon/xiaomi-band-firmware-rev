// FUN_0c0f09d8 @ 0xc0f09d8  (thumb)

int FUN_0c0f09d8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char acStack_140 [12];
  byte bStack_134;
  
  iVar1 = func_0x0c4c85b0(param_2);
  iVar5 = *(int *)(param_1 + 0x18);
  iVar4 = iVar5 + 0x8064;
  iVar1 = -(iVar1 + 10U & 0xfffffff8);
  iVar2 = lv_cache_entry_dec_ref(iVar4);
  if (-1 < iVar2) {
    acStack_140[iVar1] = *(char *)(iVar5 + 0x8060) + '0';
    acStack_140[iVar1 + 1] = ':';
    acStack_140[iVar1 + 2] = '\0';
    uVar3 = cz0J(acStack_140 + iVar1,param_2);
    iVar2 = FUN_0c0f68b4(uVar3,acStack_140);
    if ((iVar2 == 0) || (iVar2 = FUN_0c0f073c(), -1 < iVar2)) {
      if ((int)((uint)bStack_134 << 0x1b) < 0) {
        iVar2 = FUN_0c0f6bcc(acStack_140 + iVar1);
        if (iVar2 != 0) {
          iVar2 = FUN_0c0f073c();
        }
      }
      else {
        iVar2 = -0x14;
      }
    }
    FUN_0c12697c(iVar4);
  }
  return iVar2;
}


