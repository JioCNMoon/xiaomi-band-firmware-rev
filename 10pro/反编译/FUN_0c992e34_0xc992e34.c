// FUN_0c992e34 @ 0xc992e34  (thumb)

void FUN_0c992e34(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined1 param_9,undefined1 param_10)

{
  short sVar1;
  int iVar2;
  short asStack_140 [2];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  short sStack_f0;
  undefined1 uStack_e8;
  byte bStack_e7;
  undefined1 auStack_e4 [32];
  undefined1 uStack_c4;
  
  iVar2 = *(int *)(param_1 + 0x34);
  FUN_0c9927d4(param_1,&uStack_13c,asStack_140);
  sVar1 = asStack_140[0] - (short)(iVar2 / 2);
  if (param_3 == param_4) {
    iStack_124 = 0;
    iStack_120 = 0;
    iStack_11c = 0;
    iStack_118 = 0;
    FUN_0c9928b0(param_1,&iStack_124,param_7,param_7,param_5,param_5,0);
    if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
      func_0x0ca01350(auStack_e4);
      func_0x0ca00798(param_1,0x20000,auStack_e4);
      uStack_c4 = param_9;
      func_0x0ca008b8(param_2,auStack_e4,&iStack_124);
    }
  }
  else {
    func_0x0ca00158(&iStack_124);
    func_0x0ca00f70(param_1,0x20000,&iStack_124);
    uStack_e8 = param_9;
    iStack_104 = param_7;
    sStack_f0 = sVar1 + (short)(param_7 / 2);
    bStack_e7 = bStack_e7 | 1;
    uStack_f8 = uStack_13c;
    uStack_f4 = uStack_138;
    iVar2 = param_3 + -0x5a;
    if (iVar2 < 0) {
      iVar2 = param_3 + 0x10e;
    }
    fStack_100 = (float)(longlong)iVar2;
    iVar2 = param_4 + -0x5a;
    if (iVar2 < 0) {
      iVar2 = param_4 + 0x10e;
    }
    fStack_fc = (float)(longlong)iVar2;
    func_0x0ca00168(param_2,&iStack_124);
  }
  if (param_5 == param_6) {
    iStack_134 = 0;
    iStack_130 = 0;
    iStack_12c = 0;
    iStack_128 = 0;
    FUN_0c9928b0(param_1,&iStack_134,param_8,param_8,param_5,param_5,0);
    if ((iStack_134 != iStack_12c) && (iStack_130 != iStack_128)) {
      func_0x0ca01350(auStack_e4);
      func_0x0ca00798(param_1,0x20000,auStack_e4);
      uStack_c4 = param_10;
      func_0x0ca008b8(param_2,auStack_e4,&iStack_134);
      return;
    }
  }
  else {
    func_0x0ca00158(&iStack_124);
    func_0x0ca00f70(param_1,0x20000,&iStack_124);
    uStack_e8 = param_10;
    iStack_104 = param_8;
    sStack_f0 = sVar1 + (short)(param_8 / 2);
    bStack_e7 = bStack_e7 | 1;
    uStack_f8 = uStack_13c;
    uStack_f4 = uStack_138;
    iVar2 = param_5 + -0x5a;
    if (iVar2 < 0) {
      iVar2 = param_5 + 0x10e;
    }
    fStack_100 = (float)(longlong)iVar2;
    iVar2 = param_6 + -0x5a;
    if (iVar2 < 0) {
      iVar2 = param_6 + 0x10e;
    }
    fStack_fc = (float)(longlong)iVar2;
    func_0x0ca00168(param_2,&iStack_124);
  }
  return;
}


