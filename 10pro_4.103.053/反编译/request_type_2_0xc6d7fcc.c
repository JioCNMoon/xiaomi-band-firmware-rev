// request_type_2 @ 0xc6d7fcc  (thumb)

void request_type_2(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc6f35c,0x2cdd2c58);
  }
  else if ((*(char *)(puVar2 + 5) != '\0') && (iVar1 = func_0x0c596428(param_2), iVar1 != 0)) {
    iVar1 = FUN_0c6d88dc(*puVar2);
    if (iVar1 != 0) {
      (*(code *)0x2c6c0d)(iVar1,&UNK_0c6d8361,7,puVar2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc6ef60,0x2cc6f35c,0x2cdd2c58);
  }
  return;
}


