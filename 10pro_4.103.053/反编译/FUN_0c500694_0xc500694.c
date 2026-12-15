// FUN_0c500694 @ 0xc500694  (thumb)

uint FUN_0c500694(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_5 == 0x111) {
    iVar1 = FUN_0c4c0fd4(param_3,param_4);
    if (iVar1 == 0) {
      *param_6 = 2;
      uVar2 = FUN_0c4c266c(param_1,param_6,param_3,param_4,0);
      *param_7 = uVar2;
    }
    return 1;
  }
  if (param_5 < 0x112) {
    if (param_5 < 0xb8) {
      return 1;
    }
    if (param_5 - 199 < 0x13) {
      return 0x40005U >> (param_5 - 199 & 0xff) & 1;
    }
    uVar3 = 0;
  }
  else {
    if (param_5 == 0x112) {
      return 1;
    }
    uVar3 = (uint)(param_5 == 0x118);
  }
  return uVar3;
}


