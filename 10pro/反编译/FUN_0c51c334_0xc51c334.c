// FUN_0c51c334 @ 0xc51c334  (thumb)

undefined4 FUN_0c51c334(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_120 [256];
  
  func_0x0c4c8980(auStack_120,0,0x100);
  iVar1 = FUN_0c9fe910(0x2cbc5444,param_1,auStack_120,0x100);
  if (0 < iVar1) {
    iVar1 = FUN_0c175e18(auStack_120);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbc5348,0x2cb8629c,0x2cd2d5b4);
    }
    else {
      iVar2 = FUN_0c1760c8(iVar1,param_1);
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 0x10);
        iVar2 = FUN_0c130bb0(iVar3,0x5f);
        if (iVar2 != 0) {
          FUN_0c130bd8(param_2,iVar3,iVar2 - iVar3);
          *(undefined1 *)(param_2 + (iVar2 - iVar3)) = 0;
          func_0x0c4c7f10(param_3,iVar2 + 1);
          png_set_keep_unknown_chunks(iVar1);
          return 1;
        }
        FUN_0c130d20(3,0x2cbc5468,0x2cb8629c,0x2cd2d5b4);
      }
      png_set_keep_unknown_chunks(iVar1);
    }
  }
  return 0;
}


