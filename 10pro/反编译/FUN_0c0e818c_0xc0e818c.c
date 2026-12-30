// FUN_0c0e818c @ 0xc0e818c  (thumb)

void FUN_0c0e818c(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    FUN_0c0e7f04();
    return;
  }
  FUN_0c14a59c(0,param_2 + param_1 * 0x100 + 0xd0,&UNK_0c1a8175,param_1,0);
  return;
}


