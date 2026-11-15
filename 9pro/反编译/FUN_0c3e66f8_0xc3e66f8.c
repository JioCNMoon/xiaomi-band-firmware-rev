//  @ 0xc3e66f8  (thumb)

undefined4 FUN_0c3e66f8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c3e4e28(param_1,1);
  uVar2 = func_0x0c0fff38(param_1,2,0);
  iVar4 = 0;
  do {
    iVar3 = func_0x0c434c78(uVar2,*(undefined4 *)(iVar4 * 8 + 0x2c75bc28));
    if (iVar3 == 0) {
      func_0x0c4743cc(uVar1,*(undefined2 *)(iVar4 * 8 + 0x2c75bc2c));
      return 0;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x5f);
  uVar1 = func_0x0c100968(param_1,0x2c7596ea);
  return uVar1;
}


