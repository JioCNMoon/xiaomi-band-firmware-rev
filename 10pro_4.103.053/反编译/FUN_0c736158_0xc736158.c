// FUN_0c736158 @ 0xc736158  (thumb)

undefined4 FUN_0c736158(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd3140,0x2ccd3134,0x2ce03934);
      return 0;
    }
    func_0x0c596e18(auStack_74,0,0x5c);
    FUN_0c8f7190(auStack_74);
  }
  else {
    func_0x0c596e18(auStack_74,0,0x5c);
    FUN_0c8f7190(auStack_74);
    uStack_6c = *(undefined4 *)(param_2 + 4);
    uStack_68 = *(undefined4 *)(param_2 + 8);
    if (param_3 == 0) goto LAB_0c8f313c;
  }
  uStack_40 = *(undefined4 *)(param_3 + 4);
  uStack_3c = *(undefined4 *)(param_3 + 8);
LAB_0c8f313c:
  FUN_0c8f7178(auStack_74);
  return 1;
}


