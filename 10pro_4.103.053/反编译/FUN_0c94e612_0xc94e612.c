// FUN_0c94e612 @ 0xc94e612  (thumb)

void FUN_0c94e612(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  char cVar2;
  byte abStack_12 [2];
  
  abStack_12[0] = param_4;
  FUN_0c94e01c(param_1,0xe,abStack_12);
  if (-1 < (int)((uint)abStack_12[0] << 0x1f)) {
    FUN_0ca545cc(5000);
    abStack_12[1] = 0x10;
    iVar1 = FUN_0c94e234(param_1,0xf,abStack_12 + 1);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce85d4,0x2ce0d31c,0x2cbd6c54,iVar1);
    }
    cVar2 = -0x38;
    do {
      FUN_0c94e01c(param_1,0xe,abStack_12);
      if ((int)((uint)abStack_12[0] << 0x1f) < 0) {
        *(undefined2 *)(param_1 + 0x60) = 0xff00;
        return;
      }
      FUN_0ca545cc(2000);
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  *(undefined2 *)(param_1 + 0x60) = 0xff00;
  return;
}


