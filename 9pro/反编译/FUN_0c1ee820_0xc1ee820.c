// FUN_0c1ee820 @ 0xc1ee820  (thumb)

undefined4 FUN_0c1ee820(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (*(char *)(param_2 + 0x10) == '\x01') {
    uVar2 = *(undefined4 *)(param_2 + 4);
    iVar1 = FUN_0c1ed128(uVar2);
    if (iVar1 != 0) {
      FUN_0c066740(&uStack_2c,0xc);
      uStack_2c = *(undefined4 *)(param_2 + 0x14);
      uVar3 = *(undefined4 *)(param_2 + 4);
      *(undefined4 **)(param_2 + 4) = &uStack_2c;
      *(undefined1 *)(param_2 + 0x10) = 0;
      uStack_28 = 0;
      iStack_24 = iVar1;
      uVar2 = FUN_0c1ec0e0(param_1,param_2);
      *(undefined1 *)(param_2 + 0x10) = 1;
      *(undefined4 *)(param_2 + 4) = uVar3;
      FUN_0c1e8abc(iVar1);
      return uVar2;
    }
    FUN_0c1d97ec(2,0x2c685347,0x98,0x2c68941b,0x2c6861be,uVar2);
  }
  return 0;
}


