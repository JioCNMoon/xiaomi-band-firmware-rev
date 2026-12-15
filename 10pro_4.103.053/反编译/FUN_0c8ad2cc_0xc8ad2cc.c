// FUN_0c8ad2cc @ 0xc8ad2cc  (thumb)

undefined1 FUN_0c8ad2cc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_30;
  int iStack_2c;
  undefined2 auStack_28 [2];
  undefined2 auStack_24 [4];
  
  if (*(char *)(param_2 + 0x10) == '\x01') {
    uStack_30 = 0;
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    func_0x0c596450(param_2 + 0x14,&uStack_30,4,&iStack_2c);
    if (iStack_2c == 4) {
      uVar1 = func_0x0c597608(uVar3);
      iVar2 = func_0x0c5971c0(uVar1,0x2cbdf8d0);
      if ((iVar2 == 0) || (iVar2 = func_0x0c5971c0(uVar1,0x2cbdf8d4), iVar2 == 0)) {
        if ((uStack_30 & 0xffffff) != 0xffd8ff) {
          FUN_0ca4ef40(4,0,0x2ccc5714,0x2ccc54d0,0x2cdfbde4,uVar3,uStack_30);
          return 0;
        }
      }
      else if ((uStack_30 & 0xffffff) != 0xffd8ff) {
        return 0;
      }
      iVar2 = FUN_0c8ace24(uVar3,auStack_28,auStack_24);
      if (iVar2 != 0) {
        *(undefined2 *)(param_3 + 4) = auStack_28[0];
        *(undefined2 *)(param_3 + 6) = auStack_24[0];
        *(undefined1 *)(param_3 + 1) = 0x26;
        if (*(char *)(param_2 + 9) == '\0') {
          func_0x0c5970a8(param_3);
          return 1;
        }
        return 1;
      }
    }
    else {
      FUN_0ca4ef40(4,0,0x2ccc56e4,0x2ccc54d0,0x2cdfbde4,uVar3,iStack_2c);
    }
  }
  return 0;
}


