// FUN_0c0f0c70 @ 0xc0f0c70  (thumb)

int FUN_0c0f0c70(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 auStack_138 [12];
  byte bStack_12c;
  char acStack_11e [262];
  
  iVar3 = *(int *)(param_1 + 0x18) + 0x8064;
  iVar1 = lv_cache_entry_dec_ref(iVar3);
  if (-1 < iVar1) {
    iVar1 = FUN_0c0f6824(param_2 + 8,auStack_138);
    if ((iVar1 == 0) || (iVar1 = FUN_0c0f073c(), -1 < iVar1)) {
      if (acStack_11e[0] == '\0') {
        iVar1 = -2;
      }
      else {
        if ((bStack_12c & 0x10) == 0) {
          uVar2 = 8;
        }
        else {
          uVar2 = 4;
        }
        *param_3 = uVar2;
        FUN_0c130ab8(param_3 + 1,acStack_11e,0x61);
        iVar1 = 0;
      }
    }
    FUN_0c12697c(iVar3);
  }
  return iVar1;
}


