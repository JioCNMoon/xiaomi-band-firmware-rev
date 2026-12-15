// FUN_0c9eff48 @ 0xc9eff48  (thumb)

int FUN_0c9eff48(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_130 [16];
  int iStack_120;
  undefined1 auStack_110 [260];
  
  FUN_0ca46938(auStack_110,0x100,0x2ccf7618,param_1);
  iVar1 = FUN_0ca28204(auStack_130,auStack_110,1);
  if (-1 < iVar1) {
    iVar1 = *(int *)(iStack_120 + 0x20);
    FUN_0ca265b8(auStack_130);
    if (iVar1 != 0) {
      FUN_0c9ef3dc(iVar1);
      iVar2 = *(int *)(iVar1 + 0x48) + -1;
      *(int *)(iVar1 + 0x48) = iVar2;
      if (iVar2 == 0) {
        if (*(char *)(iVar1 + 0x4c) != '\0') {
          FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar1 + 0x44) + 4));
        }
        if (iVar1 != 0x200ee208) {
          FUN_0ca57f88(iVar1);
        }
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


