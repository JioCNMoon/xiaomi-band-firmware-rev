// FUN_0c7f7e18 @ 0xc7f7e18  (thumb)

void FUN_0c7f7e18(int param_1)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  iVar1 = *(int *)(param_1 + 0x114);
  if (iVar1 != 0) {
    uRam20113e10 = (uint)*(byte *)(iVar1 + 8);
    FUN_0ca4ef40(6,0,0x2cca7f3c,0x2cc85440,0x2cde9c58,*(undefined1 *)(iVar1 + 8));
    if (*(char *)(iVar1 + 8) != '\0') {
      uRam20113e18 = FUN_0ca4fa14(auStack_18);
      return;
    }
  }
  return;
}


