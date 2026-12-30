// FUN_0c0fed24 @ 0xc0fed24  (thumb)

uint FUN_0c0fed24(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  
  cVar1 = *(char *)(param_1 + 2);
  if (cVar1 == '\x13') {
    uVar2 = FUN_0c0feca0(*param_1,param_1[1],param_2);
  }
  else {
    if (cVar1 == '\x03') {
      uVar3 = param_1[1];
      *param_2 = *param_1;
      param_2[1] = uVar3;
    }
    uVar2 = (uint)(cVar1 == '\x03');
  }
  return uVar2;
}


