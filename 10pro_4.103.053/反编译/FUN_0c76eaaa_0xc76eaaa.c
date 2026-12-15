// FUN_0c76eaaa @ 0xc76eaaa  (thumb)

void FUN_0c76eaaa(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  char in_stack_00000028;
  undefined1 *apuStack_1c [3];
  
  cVar1 = in_stack_00000028;
  param_5 = param_3;
  param_6 = param_4;
  iVar2 = FUN_0c774780();
  if (iVar2 != 0) {
    FUN_0c774668(1);
  }
  if (param_1 == 0) {
    return;
  }
  if (cVar1 == '\x02') {
    param_5 = 0x2cc8cc64;
  }
  else if (((param_5 & 0xff) - 1 < 10) || ((param_5 & 0xff) == 0x14)) {
    param_5 = 0x2cc8cc84;
  }
  else {
    iVar2 = FUN_0c7a11ac(param_1,0x16);
    if (iVar2 != 0) {
      return;
    }
    param_5 = 0x2cc8cca0;
  }
  param_7 = 0x2cddc220;
  param_6 = 0x2cca1904;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    apuStack_1c[0] = (undefined1 *)&param_6;
    FUN_0c9fbb04(3,0,param_5,apuStack_1c);
  }
  return;
}


