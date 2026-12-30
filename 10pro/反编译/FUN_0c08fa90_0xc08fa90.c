// FUN_0c08fa90 @ 0xc08fa90  (thumb)

uint FUN_0c08fa90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    cVar2 = '\0';
    while( true ) {
      uVar1 = (*(code *)*puVar3)(param_2,param_3,param_4,param_5,puVar3);
      if (uVar1 == 0) break;
      param_1 = param_1 + 1;
      puVar3 = (undefined4 *)*param_1;
      if (uVar1 == 2) {
        cVar2 = '\x01';
      }
      if (puVar3 == (undefined4 *)0x0) {
        return (uint)(byte)(cVar2 + 1);
      }
    }
  }
  return uVar1;
}


