// FUN_0c63e8f8 @ 0xc63e8f8  (thumb)

void FUN_0c63e8f8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  float fStack_28;
  
  if (param_1 < 0x2b) {
    uRam2012574c = 0;
    uRam2012574e = 0;
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000,0);
    uRam20125750 = 0;
    uRam2012575a = 0;
    uRam20125758 = 0;
    uRam2012574d = uRam2012574e;
    return;
  }
  uRam2012575a = uRam2012575a + 1;
  if (599999 < (uint)uRam2012575a * 20000) {
    uRam2012575a = 0;
    if (param_1 < 0x2d) goto LAB_0c63e926;
    uRam2012574e = 0;
    uRam2012574c = 0;
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000);
    uRam2012574d = uRam2012574e;
    uRam20125750 = 0;
    uRam20125758 = 0;
    uRam2012575a = 0;
    FUN_0c130d20(6,0x2cc0f564);
    uStack_34 = 0;
    FUN_0c142194(&uStack_30);
    uVar1 = uStack_30 * 0x3e01;
    iVar5 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar2 = (int)fStack_28 / 1000;
    uVar4 = uStack_30 * 0xf8040;
    bVar6 = CARRY4(uStack_30 * 999999,uStack_30);
    uVar3 = uStack_30 * 1000000;
    uStack_30 = uVar3 + uVar2;
    iStack_2c = iStack_2c +
                (((iVar5 * 0x40 | uVar1 >> 0x1a) - iVar5) - (uint)(uVar4 < uVar1)) + (uint)bVar6 +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    fStack_28 = (float)(longlong)param_1;
    FUN_0c130d20(1,0x2cc0f538,param_1);
    iVar5 = FUN_0c2296fc(0x2ccf2ffc,&uStack_30,&uStack_34,1,0);
    if (-1 < iVar5) {
      FUN_0c229650();
    }
  }
  if (0x2f < param_1) {
    uRam2012574c = 0;
    uRam2012574e = 0;
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000,0);
    uRam20125750 = 0;
    uRam2012575a = 0;
    uRam20125758 = 0;
    uRam2012574d = uRam2012574e;
    FUN_0c130d20(6,0x2cc0f564);
  }
LAB_0c63e926:
  FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000,0);
  return;
}


