// FUN_0c2efa48 @ 0xc2efa48  (thumb)

char FUN_0c2efa48(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined2 uStack_294;
  
  if (param_1 != 0) {
    uStack_298 = *param_2;
    uStack_294 = *(undefined2 *)(param_2 + 1);
    cVar1 = FUN_0c2ec47c(param_1,auStack_2d4,0x4f);
    if ((cVar1 == '\0') && (cVar1 = cStack_2c8, cStack_2c8 == '\0')) {
      *param_3 = uStack_298;
      *(undefined2 *)(param_3 + 1) = uStack_294;
    }
    return cVar1;
  }
  return '\a';
}


