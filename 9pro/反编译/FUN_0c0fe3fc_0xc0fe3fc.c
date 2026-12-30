// FUN_0c0fe3fc @ 0xc0fe3fc  (thumb)

int FUN_0c0fe3fc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 4) == '\x04') {
    uVar4 = (uint)*(byte *)(param_1 + 7);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xc);
  }
  if (*(char *)(param_2 + 4) == '\x04') {
    uVar3 = (uint)*(byte *)(param_2 + 7);
  }
  else {
    uVar3 = *(uint *)(param_2 + 0xc);
  }
  param_1 = param_1 + 0x10;
  param_2 = param_2 + 0x10;
  while( true ) {
    iVar1 = func_0x0c434c78(param_1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = func_0x0c434888(param_1);
    if (uVar3 == uVar2) break;
    if (uVar4 == uVar2) {
      return -1;
    }
    iVar1 = uVar2 + 1;
    param_1 = param_1 + iVar1;
    uVar4 = uVar4 - iVar1;
    param_2 = param_2 + iVar1;
    uVar3 = uVar3 - iVar1;
  }
  if (uVar4 == uVar3) {
    return 0;
  }
  return 1;
}


