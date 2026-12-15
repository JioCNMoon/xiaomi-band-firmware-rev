// custom_repeat @ 0xc7c3991  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int custom_repeat(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = *(uint **)(param_1 + 0xc);
  if (puVar4 == (uint *)0x0) {
    return param_1;
  }
  uVar1 = *puVar4;
  uVar3 = puVar4[1];
  if ((uVar3 == 0 && (5 < uVar1) <= uVar3) ||
     (_DAT_0c8edc3c[1] < uVar3 || uVar3 - _DAT_0c8edc3c[1] < (uint)(*_DAT_0c8edc3c <= uVar1))) {
    func_0x0ca4ef40(3,0,_DAT_0c8edc48,_DAT_0c8edc44,_DAT_0c8edc40);
    iVar2 = 1;
  }
  else {
    func_0x0c8eacc0(uVar1,uVar3,1,0);
    if ((uVar3 == _DAT_0c8edc4c[1] && uVar1 == *_DAT_0c8edc4c) && (*_DAT_0c8edc50 == '\0')) {
      func_0x0c8ecee4();
    }
    iVar2 = 0;
  }
  return iVar2;
}


