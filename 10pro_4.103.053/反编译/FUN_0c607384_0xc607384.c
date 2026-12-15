// FUN_0c607384 @ 0xc607384  (thumb)

void FUN_0c607384(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc478f4,0x2cc454b0,0x2cdc5a20);
  if ((((param_1 != 0) && (param_2 != 0)) && (iVar2 = *(int *)(param_1 + 0x48), iVar2 != 0)) &&
     ((iStack_24 = FUN_0c6072ac(iVar2), iStack_24 == 0 &&
      (iVar1 = func_0x0c596490(param_2,0x10000000), iVar1 != 0)))) {
    iStack_20 = iStack_24;
    iStack_1c = iStack_24;
    FUN_0c607308(iVar2,&iStack_24);
    iVar2 = func_0x0c597210(param_2,1);
    if (iVar2 != 0) {
      FUN_0c5ff3c8(iVar2,0x9c,iStack_24,iStack_20,iStack_1c,1,0,0,0);
    }
  }
  return;
}


