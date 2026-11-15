// on_write_cb @ 0xc313be8  (FUN_0c3a2658)

int on_write_cb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c1390bc(0x208);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb5ba10,0x2cd00cd4,0xad);
  }
  else {
    if (param_1 == 0) {
      func_0x0c130d20(4,0x2cb5ba40,0x2cd00cd4,0xb2);
      return iVar1;
    }
    uVar2 = func_0x0c313318(param_1,0x2cb3e630);
    *(undefined4 *)(iVar1 + 0x164) = uVar2;
    iVar3 = func_0x0c313360(param_1,0x2cb5ba70,0);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *(char *)(iVar1 + 0x168) = (char)iVar3;
    iVar3 = func_0x0c313360(param_1,0x2cb5ba7c);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *(char *)(iVar1 + 0x169) = (char)iVar3;
    uVar2 = func_0x0c313360(param_1,0x2cb5ba84,*(undefined4 *)(iVar1 + 0x16c));
    *(undefined4 *)(iVar1 + 0x16c) = uVar2;
    uVar2 = func_0x0c313360(param_1,0x2cb5ba8c,*(undefined4 *)(iVar1 + 0x170));
    uVar4 = 0x2cb96a90;
    *(undefined4 *)(iVar1 + 0x170) = uVar2;
    if (*(char *)(iVar1 + 0x168) != '\0') {
      uVar4 = 0x2cbab0a0;
    }
    func_0x0c130d20(6,0x2cb5ba94,0x2cd00cd4,199,*(undefined4 *)(iVar1 + 0x164),uVar4,
                    *(undefined4 *)(iVar1 + 0x16c),uVar2);
  }
  return iVar1;
}


