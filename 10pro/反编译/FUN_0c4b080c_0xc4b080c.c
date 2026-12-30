// FUN_0c4b080c @ 0xc4b080c  (thumb)

undefined4 FUN_0c4b080c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  undefined *puStack_20;
  undefined *puStack_14;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)(param_3 >> 0x11) + 2;
  coprocessor_moveto(0xc,4,5,param_3,in_cr4,in_cr10);
  iVar1 = FUN_0c404c68(0x10,param_4 >> 0x18,param_3,*(undefined4 *)(param_3 >> 0x11));
  if (iVar1 != 1) {
    func_0x0c4c8980(auStack_34,0,0x2c);
    uStack_2e = 0x11;
    puStack_20 = &UNK_0ca461f1;
    puStack_14 = &UNK_0ca4621d;
    (*pcRam200eb6e4)(auStack_34);
    return 1;
  }
  return 0;
}


