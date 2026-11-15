//  @ 0xc34ab98  (thumb)

undefined8 FUN_0c34ab98(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c34a938();
  if (iVar1 == 0) {
    iVar1 = 6;
    iVar3 = 0;
  }
  else {
    if (*(char *)(iVar1 + 0x110) == '\0') {
      uVar2 = func_0x0c360960(param_1);
      iVar3 = func_0x0c093208(uVar2,iVar1 + 0x98,0x2c6784a8,&UNK_0c3cef89);
      func_0x0c35e5e0(1,0x2c70592b,0x2c70590f,0x125,0x2c70590f,iVar3);
      if (iVar3 != 0) {
        iVar1 = 0;
        goto LAB_0c34abe2;
      }
      *(undefined4 *)(iVar1 + 0x108) = 0;
      *(undefined4 *)(iVar1 + 0x10c) = 3;
      *(undefined4 *)(iVar1 + 0x114) = 0;
      *(undefined4 *)(iVar1 + 0x118) = 0;
      *(undefined1 *)(iVar1 + 0x110) = 1;
      *(undefined1 *)(iVar1 + 0x120) = 0;
    }
    if (*(int *)(iVar1 + 0x114) < *(int *)(iVar1 + 0x118)) {
      iVar3 = *(int *)(iVar1 + 0x118) - *(int *)(iVar1 + 0x114);
    }
    else {
      iVar3 = 0;
    }
    func_0x0c35e5e0(1,0x2c705951,0x2c70590f,0x135,0x2c70590f,iVar3);
    iVar1 = iVar3 >> 0x1f;
  }
LAB_0c34abe2:
  return CONCAT44(iVar1,iVar3);
}


