// FUN_0c344ca8 @ 0xc344ca8  (thumb)

undefined4
FUN_0c344ca8(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam200d5498 == '\0') {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_0c344650();
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c70046f);
      }
    }
    else {
      iVar3 = FUN_0c071170(0x14);
      func_0x0c4349f0(iVar3,iVar1 + 0xc,6);
      *(undefined2 *)(iVar3 + 0xe) = param_5;
      *(undefined2 *)(iVar3 + 0x10) = param_6;
      *(undefined2 *)(iVar3 + 10) = param_3;
      *(undefined2 *)(iVar3 + 8) = param_2;
      *(undefined2 *)(iVar3 + 0xc) = param_4;
      *(undefined2 *)(iVar3 + 0x12) = param_7;
      iVar1 = FUN_0c323de0(&UNK_0c3ad6a1,iVar3);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c70048e,1);
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


