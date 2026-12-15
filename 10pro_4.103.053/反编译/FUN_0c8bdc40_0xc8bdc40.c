// FUN_0c8bdc40 @ 0xc8bdc40  (thumb)

void FUN_0c8bdc40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (99 < iVar1) {
    iVar1 = 100;
  }
  fStack_18 = (float)(longlong)iVar1;
  uStack_1c = 0;
  uStack_14 = 0x10000;
  iVar1 = FUN_0c8b91fc(iVar2 + 0x1c,&uStack_1c);
  if (iVar1 == 0) {
    FUN_0c8bdb1c(iVar2,&uStack_1c);
  }
  return;
}


