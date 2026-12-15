// FUN_0cb2b80c @ 0xcb2b80c  (thumb)

uint FUN_0cb2b80c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2 - 1;
  uVar1 = (uint)*(byte *)(param_1 + uVar2);
  if (0xf < (uVar1 - 1 & 0xff)) {
    return 0xffffffff;
  }
  while( true ) {
    if (uVar2 < param_2 - uVar1) {
      return uVar1;
    }
    if (*(byte *)(param_1 + uVar2) != uVar1) break;
    uVar2 = uVar2 - 1;
  }
  return 0xffffffff;
}


