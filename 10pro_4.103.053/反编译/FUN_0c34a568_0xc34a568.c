// FUN_0c34a568 @ 0xc34a568  (thumb)

char FUN_0c34a568(int param_1,undefined4 *param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  
  if (param_1 == 0) {
    return '\0';
  }
  uStack_2a8 = *param_2;
  uStack_2a4 = *(undefined2 *)(param_2 + 1);
  uStack_2a2 = param_3;
  cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x5f);
  if (cVar1 == '\0') {
    if (cStack_2d8 != '\0') {
      cStack_2d8 = '\x01';
    }
    return cStack_2d8;
  }
  return '\0';
}


