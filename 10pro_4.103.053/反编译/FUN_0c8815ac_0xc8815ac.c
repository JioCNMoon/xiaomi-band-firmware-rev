// FUN_0c8815ac @ 0xc8815ac  (thumb)

void FUN_0c8815ac(float param_1,float param_2,float param_3,float param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8,undefined1 param_9,undefined1 param_10)

{
  short sVar1;
  int iVar2;
  short asStack_150 [2];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_114;
  float fStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  short sStack_100;
  undefined1 uStack_f8;
  undefined1 auStack_f4 [32];
  undefined1 uStack_d4;
  
  iVar2 = *(int *)(param_5 + 0x34);
  FUN_0c880f14(param_5,&uStack_14c,asStack_150);
  sVar1 = asStack_150[0] - (short)(iVar2 / 2);
  if (param_1 == param_2) {
    iStack_134 = 0;
    iStack_130 = 0;
    iStack_12c = 0;
    iStack_128 = 0;
    FUN_0c8811d0(param_3,param_3,param_5,&iStack_134,param_7,param_7,0);
    if ((iStack_134 != iStack_12c) && (iStack_130 != iStack_128)) {
      func_0x0c597368(auStack_f4);
      func_0x0c596640(param_5,0x20000,auStack_f4);
      uStack_d4 = param_9;
      func_0x0c595d90(param_6,auStack_f4,&iStack_134);
    }
  }
  else {
    func_0x0c5968b0(&iStack_134);
    func_0x0c597538(param_5,0x20000,&iStack_134);
    fStack_110 = param_1 - 90.0;
    if ((int)((uint)(fStack_110 < 0.0) << 0x1f) < 0) {
      fStack_110 = fStack_110 + 360.0;
    }
    fStack_10c = param_2 - 90.0;
    if ((int)((uint)(fStack_10c < 0.0) << 0x1f) < 0) {
      fStack_10c = fStack_10c + 360.0;
    }
    sStack_100 = sVar1 + (short)(param_7 / 2);
    uStack_f8 = param_9;
    uStack_108 = uStack_14c;
    uStack_104 = uStack_148;
    iStack_114 = param_7;
    func_0x0c597178(param_6,&iStack_134);
  }
  if (param_3 == param_4) {
    iStack_144 = 0;
    iStack_140 = 0;
    iStack_13c = 0;
    iStack_138 = 0;
    FUN_0c8811d0(param_3,param_3,param_5,&iStack_144,param_8,param_8,0);
    if ((iStack_144 != iStack_13c) && (iStack_140 != iStack_138)) {
      func_0x0c597368(auStack_f4);
      func_0x0c596640(param_5,0x20000,auStack_f4);
      uStack_d4 = param_10;
      func_0x0c595d90(param_6,auStack_f4,&iStack_144);
      return;
    }
  }
  else {
    func_0x0c5968b0(&iStack_134);
    func_0x0c597538(param_5,0x20000,&iStack_134);
    fStack_110 = param_3 - 90.0;
    if ((int)((uint)(fStack_110 < 0.0) << 0x1f) < 0) {
      fStack_110 = fStack_110 + 360.0;
    }
    fStack_10c = param_4 - 90.0;
    if ((int)((uint)(fStack_10c < 0.0) << 0x1f) < 0) {
      fStack_10c = fStack_10c + 360.0;
    }
    uStack_f8 = param_10;
    sStack_100 = sVar1 + (short)(param_8 / 2);
    uStack_108 = uStack_14c;
    uStack_104 = uStack_148;
    iStack_114 = param_8;
    func_0x0c597178(param_6,&iStack_134);
  }
  return;
}


