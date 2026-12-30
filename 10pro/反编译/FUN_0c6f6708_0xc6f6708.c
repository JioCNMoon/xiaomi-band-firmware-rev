// FUN_0c6f6708 @ 0xc6f6708  (thumb)

undefined4 FUN_0c6f6708(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [256];
  undefined4 uStack_11c;
  char acStack_118 [5];
  undefined1 uStack_113;
  undefined1 uStack_112;
  char cStack_111;
  undefined1 auStack_110 [248];
  int iStack_18;
  undefined1 uStack_12;
  undefined1 uStack_11;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_224 = param_1;
  iStack_10 = FUN_0c415ebc();
  FUN_0c4161f0(0x2cd8e43c,0x2cd8e42b,0x2cd8efb4,0x102,iStack_10);
  if (iStack_10 == 0) {
    uStack_c = 0xffffffff;
    uStack_11c = 0;
    func_0x0c4c8980(acStack_118,0,0xfe);
    FUN_0c6f5fe8(&uStack_11c,4);
    FUN_0c6f6010(&uStack_11c,4);
    uStack_11c._0_3_ = CONCAT12(1,(undefined2)uStack_11c);
    uStack_11 = FUN_0c6e9d5a(uStack_224);
    FUN_0c4161f0(0x2cd8e92c,0x2cd8e42b,0x2cd8efb4,0x10f,uStack_11);
    uStack_12 = FUN_0c6e9d5a(uStack_224 + 4);
    FUN_0c4161f0(0x2cd8e968,0x2cd8e42b,0x2cd8efb4,0x111,uStack_12);
    uStack_113 = uStack_11;
    uStack_112 = 1;
    cStack_111 = (char)param_2 + -4;
    func_0x0c4c8db0(auStack_110,uStack_224 + 4,param_2 + -4);
    acStack_118[0] = (char)param_2 + '\x03';
    uStack_220 = 0;
    func_0x0c4c8980(auStack_21c,0,0xfe);
    iStack_18 = FUN_0c415fc8(&uStack_11c,param_2 + 8,&uStack_220,0x102);
    FUN_0c4161f0(0x2cd8e9ac,0x2cd8e42b,0x2cd8efb4,0x11b,iStack_18);
    if (0 < iStack_18) {
      FUN_0c4161f0(0x2cd8e89c,0x2cd8e42b,0x2cd8efb4,0x120,iStack_18);
      if ((*(char *)((int)&uStack_224 + iStack_18 + 2) == -0x70) &&
         (*(char *)((int)&uStack_224 + iStack_18 + 3) == '\0')) {
        *param_4 = 0;
        uStack_c = 0;
      }
      else {
        FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8efb4,0x122,
                     *(undefined1 *)((int)&uStack_224 + iStack_18 + 2),
                     *(undefined1 *)((int)&uStack_224 + iStack_18 + 3));
      }
    }
    FUN_0c415f6c();
  }
  else {
    FUN_0c4161f0(0x2cd8e480,0x2cd8e42b,0x2cd8efb4,0x104,iStack_10);
    uStack_c = 0x39;
  }
  return uStack_c;
}


