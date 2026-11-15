//  @ 0xc03fbc8  (thumb)

undefined4
FUN_0c03fbc8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)func_0x0c064b8a(0x2c5d9ac1,0x36,0,param_4,param_4);
  }
  if (*(char *)(puVar1 + 8) == '\0') {
    FUN_0c03e940();
    func_0x0c46e8d8(*param_1);
    if (param_1[9] != 0) {
      func_0x0c0707a4();
    }
    func_0x0c069d9c(param_1 + 4);
    func_0x0c0707a4(param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}


