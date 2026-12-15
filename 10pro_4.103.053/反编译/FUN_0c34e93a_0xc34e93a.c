// FUN_0c34e93a @ 0xc34e93a  (thumb)

char FUN_0c34e93a(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined2 uStack_2a8;
  
  uStack_2b0 = param_1[2];
  uStack_2ac = 0;
  uStack_2a8 = param_2;
  cVar1 = FUN_0c34ba98(*param_1,auStack_2ec,0x81);
  if (cVar1 != '\0') {
    return cVar1;
  }
  *param_3 = uStack_2d8;
  param_3[1] = uStack_2d4;
  param_3[2] = uStack_2d0;
  param_3[4] = uStack_2c8;
  param_3[3] = uStack_2cc;
  param_3[5] = uStack_2c4;
  param_3[6] = uStack_2c0;
  return cStack_2e0;
}


