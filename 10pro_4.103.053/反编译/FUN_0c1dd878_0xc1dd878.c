// FUN_0c1dd878 @ 0xc1dd878  (thumb)

char FUN_0c1dd878(undefined4 *param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  byte bStack_2a2;
  
  iVar2 = FUN_0c1d9c60();
  bStack_2a2 = param_2 ^ 1;
  if (iVar2 == 0) {
    return '\0';
  }
  uStack_2a8 = *param_1;
  uStack_2a4 = *(undefined2 *)(param_1 + 1);
  cVar1 = FUN_0c34ba98(iVar2,auStack_2e4,0x60);
  if (cVar1 == '\0') {
    if (cStack_2d8 != '\0') {
      cStack_2d8 = '\x01';
    }
    return cStack_2d8;
  }
  return '\0';
}


