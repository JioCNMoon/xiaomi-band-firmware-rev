// FUN_0c13b382 @ 0xc13b382  (thumb)

uint FUN_0c13b382(int param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *(char *)(param_1 + 0x159);
  if (cVar1 == '\x03') {
    uVar2 = 0x10000;
    *param_2 = *(undefined4 *)(param_1 + 0x130);
  }
  else {
    if (cVar1 == '\x02') {
      *param_2 = *(undefined4 *)(param_1 + 0x130);
    }
    uVar2 = (uint)(cVar1 == '\x02');
  }
  return uVar2;
}


