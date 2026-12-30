// FUN_0c0fb470 @ 0xc0fb470  (thumb)

int FUN_0c0fb470(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  char acStack_84 [8];
  undefined1 auStack_7c [100];
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar3);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_0c105880(iVar3 + 0xd0,param_2 + 8,acStack_84);
  switch(iVar1) {
  case -0x54:
    iVar1 = -0xe;
    break;
  default:
    if (0 < iVar1) {
      if (acStack_84[0] == '\x01') {
        uVar2 = 8;
      }
      else {
        uVar2 = 4;
      }
      *param_3 = uVar2;
      FUN_0c130ab8(param_3 + 1,auStack_7c,0x61);
      break;
    }
    if (iVar1 != 0) break;
  case -2:
    iVar1 = -2;
    break;
  case -0x3d:
  case -0x27:
  case -0x24:
  case -0x1c:
  case -0x1b:
  case -0x16:
  case -0x15:
  case -0x14:
  case -0x11:
  case -0xc:
  case -9:
  case -5:
    break;
  }
  FUN_0c12697c(iVar3);
  return iVar1;
}


