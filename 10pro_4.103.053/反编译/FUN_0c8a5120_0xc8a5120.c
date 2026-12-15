// FUN_0c8a5120 @ 0xc8a5120  (thumb)

undefined4 FUN_0c8a5120(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_114;
  undefined1 auStack_110 [256];
  
  iVar1 = FUN_0ca46f2c(param_1,0x2cc4f8ec);
  if (iVar1 != 0) {
    iVar2 = FUN_0ca475c8(auStack_110,0x100,iVar1);
    iVar3 = 4;
    if (iVar2 != 0) {
      while (iVar2 = FUN_0ca475c8(auStack_110,0x100,iVar1), iVar2 != 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          FUN_0ca47014(iVar1);
          uStack_114 = 0xffffffff;
          FUN_0ca46c20(auStack_110,0x2ccc37a0,&uStack_114);
          return uStack_114;
        }
      }
    }
    FUN_0ca47014(iVar1);
  }
  return 0xffffffff;
}


