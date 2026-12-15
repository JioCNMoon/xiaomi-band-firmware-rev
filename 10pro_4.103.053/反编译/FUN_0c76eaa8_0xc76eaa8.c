// FUN_0c76eaa8 @ 0xc76eaa8  (thumb)

void FUN_0c76eaa8(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char in_stack_00000020;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  iVar1 = FUN_0c774780();
  if (iVar1 != 0) {
    FUN_0c774668(1);
  }
  if (param_1 == 0) {
    return;
  }
  if (in_stack_00000020 == '\x02') {
    uVar2 = 0x2cc8cc64;
  }
  else if (((param_3 & 0xff) - 1 < 10) || ((param_3 & 0xff) == 0x14)) {
    uVar2 = 0x2cc8cc84;
  }
  else {
    iVar1 = FUN_0c7a11ac(param_1,0x16);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = 0x2cc8cca0;
  }
  uStack_4 = 0x2cca1904;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,uVar2,apuStack_24);
  }
  return;
}


