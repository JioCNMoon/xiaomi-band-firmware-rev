// FUN_0c4c0f66 @ 0xc4c0f66  (thumb)

int FUN_0c4c0f66(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  uint uStack_1c;
  
  iVar1 = FUN_0c221f34(param_1,&uStack_20);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca9d940(uStack_20,uStack_1c & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0ca9d92c(uStack_20,uStack_1c & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
      uVar2 = FUN_0caa4820(uStack_20);
      iVar1 = FUN_0ca9d8dc(uStack_20,uStack_1c,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  return 0;
}


