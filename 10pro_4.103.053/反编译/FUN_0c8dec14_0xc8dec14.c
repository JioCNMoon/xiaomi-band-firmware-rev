// FUN_0c8dec14 @ 0xc8dec14  (thumb)

int FUN_0c8dec14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_224;
  undefined1 auStack_220 [528];
  
  FUN_0c1a085c(param_1,auStack_220);
  uVar1 = FUN_0c1a041c(auStack_220,param_3);
  iVar2 = func_0x0c596450(param_2,uVar1,param_3,&iStack_224);
  if (iVar2 != 0) {
    return 0;
  }
  FUN_0c1a04f4(auStack_220,iStack_224);
  if (iStack_224 != 0) {
    iStack_224 = 1;
  }
  return iStack_224;
}


