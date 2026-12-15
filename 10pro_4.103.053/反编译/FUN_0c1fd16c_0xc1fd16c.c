// FUN_0c1fd16c @ 0xc1fd16c  (thumb)

undefined4 FUN_0c1fd16c(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((param_1 != 0) && (param_2 != (short *)0x0)) {
    iStack_3c = func_0x0c597140(param_1,0x2cbd83b8);
    if (iStack_3c == 0) {
      if (1 < param_3) {
        if (cRam20100bdd == '\0') {
          iStack_38 = iStack_3c;
          iStack_34 = iStack_3c;
          iStack_30 = iStack_3c;
          iStack_2c = iStack_3c;
          iVar1 = FUN_0c54c0f0(0x2cbd83f0);
          if (iVar1 < 0) {
            FUN_0ca4ef40(4,0,0x2cbd8404,0x2cd801a8,0x2cbd83e8);
            return 0;
          }
          FUN_0c54c260();
          iVar1 = FUN_0c54c588(0x2cbd83f0,&iStack_3c,0);
          if (iVar1 < 1) {
            FUN_0ca4ef40(3,0,0x2cbd8460,0x2cd801a8,0x2cbd83e8);
            cRam20100bdc = 0;
            cRam20100bdd = 1;
            return 0;
          }
          FUN_0ca46c20(&iStack_3c,0x2cbd8438,0x200d2c34,0x20100bd8);
          cRam20100bdc = '\x01';
          FUN_0ca9d35c(fRam20100bd8);
          FUN_0ca9d35c(fRam200d2c34);
          FUN_0ca4ef40(6,0,0x2cbd8440,0x2cd801a8,0x2cbd83e8);
          cRam20100bdd = '\x01';
        }
        if (cRam20100bdc == '\0') {
          return 0;
        }
        *param_2 = (short)(int)(fRam20100bd8 + (float)(longlong)(int)*param_2 * fRam200d2c34);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbd83c0,0x2cd801a8,0x2cbd83e8,param_3);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbd8490,0x2cd801a8,0x2cbd83e8,param_1);
    }
  }
  return 0xffffffea;
}


