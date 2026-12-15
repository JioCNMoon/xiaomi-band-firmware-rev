// FUN_0c6c0f50 @ 0xc6c0f50  (thumb)

void FUN_0c6c0f50(void)

{
  int *piVar1;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined1 auStack_a0 [8];
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  
  if (piRam20108e10 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd13d0);
  }
  else {
    (**(code **)(*piRam20108e10 + 0x5c))(*piRam20108e10,0);
    piVar1 = piRam20108e10;
    uStack_a4 = (uint)*(byte *)(piRam20108e10 + 1);
    if (uStack_a4 != 0) {
      func_0x0c596e18(auStack_a0,0,0x78);
      iStack_98 = piVar1[2];
      iStack_94 = piVar1[3];
      iStack_90 = piVar1[4];
      iStack_8c = piVar1[5];
      iStack_88 = piVar1[6];
      iStack_84 = piVar1[7];
      iStack_80 = piVar1[8];
      iStack_7c = piVar1[9];
      iStack_78 = piVar1[10];
      iStack_74 = piVar1[0xb];
      iStack_70 = piVar1[0xc];
      iStack_6c = piVar1[0xd];
      iStack_68 = piVar1[0xe];
      FUN_0c6c4890(0x430002,0,0,auStack_a0);
      return;
    }
    uStack_ac = 0xf0011;
    uStack_a8 = 1;
    uStack_b0 = 1;
    (**(code **)(*piRam20108e10 + 0x2c))(*piRam20108e10,&uStack_b0);
    func_0x0c596e18(auStack_a0,0,0x88);
    iStack_90 = piRam20108e10[2];
    iStack_8c = piRam20108e10[3];
    iStack_88 = piRam20108e10[4];
    iStack_84 = piRam20108e10[5];
    iStack_80 = piRam20108e10[6];
    iStack_7c = piRam20108e10[7];
    iStack_78 = piRam20108e10[8];
    iStack_74 = piRam20108e10[9];
    iStack_70 = piRam20108e10[10];
    iStack_6c = piRam20108e10[0xb];
    iStack_68 = piRam20108e10[0xc];
    iStack_64 = piRam20108e10[0xd];
    iStack_60 = piRam20108e10[0xe];
    (**(code **)(*piRam20108e10 + 0x38))(*piRam20108e10,auStack_a0);
    FUN_0c6c5318(1);
  }
  return;
}


