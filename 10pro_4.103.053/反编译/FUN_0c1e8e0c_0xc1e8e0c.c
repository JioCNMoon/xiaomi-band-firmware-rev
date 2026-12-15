// FUN_0c1e8e0c @ 0xc1e8e0c  (thumb)

char FUN_0c1e8e0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar2 = FUN_0c1d9c60();
  if (iVar2 == 0) {
    return '\0';
  }
  uStack_2a8 = *param_1;
  uStack_2a4 = *(undefined2 *)(param_1 + 1);
  uStack_2a2 = 0;
  cVar1 = FUN_0c34ba98(iVar2,auStack_2e4,0x5f);
  if (cVar1 == '\0') {
    if (cStack_2d8 != '\0') {
      cStack_2d8 = '\x01';
    }
    return cStack_2d8;
  }
  return '\0';
}


