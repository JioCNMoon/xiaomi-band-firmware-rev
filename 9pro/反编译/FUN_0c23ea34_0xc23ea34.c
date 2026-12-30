// FUN_0c23ea34 @ 0xc23ea34  (thumb)

undefined4
FUN_0c23ea34(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r6;
  undefined1 auStack_4ac [4];
  int iStack_4a8;
  undefined1 uStack_4a4;
  undefined *puStack_14;
  
  *param_1 = param_4;
  param_1[1] = unaff_r6;
  iVar1 = iRam200cc11c;
  uVar2 = 0xc;
  if (iRam200cc11c != 0) {
    func_0x0c4349c0(auStack_4ac,0,0x49c);
    uStack_4a4 = 5;
    iStack_4a8 = iVar1;
    puStack_14 = &UNK_0c2c1fc5;
    uVar2 = FUN_0c3c870c(auStack_4ac);
  }
  return uVar2;
}


