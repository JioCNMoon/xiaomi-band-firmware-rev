// FUN_0c63eae0 @ 0xc63eae0  (thumb)

void FUN_0c63eae0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  float fStack_28;
  
  switch(uRam2012574e) {
  case 1:
    if (param_2 == 1) {
      if (param_1 < 0x25) {
        uVar8 = 1200000;
      }
      else {
        FUN_0c130d20(1,0x2cc0f4ac);
        uVar8 = 200000;
      }
      uRam2012574c = 0;
      uRam2012574e = 0;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,uVar8);
      uRam2012574d = uRam2012574e;
      iRam20125750 = 0;
      uRam2012575a = 0;
      uRam20125758 = 0;
    }
    else {
      uRam2012574c = 0;
      uRam2012574e = 0;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000);
      iRam20125750 = 0;
      uRam2012575a = 0;
      uRam20125758 = 0;
      uRam2012574d = uRam2012574e;
    }
  case 0:
    uVar4 = 1200000;
code_r0x0c63eb34:
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,uVar4,0);
    break;
  case 2:
    if (param_2 != 1) goto code_r0x0c63ec70;
    FUN_0c63e140();
    break;
  case 3:
    if (param_2 == 1) {
code_r0x0c63eca0:
      FUN_0c63e550(param_1,param_2);
      return;
    }
code_r0x0c63ec70:
    uRam2012574e = 0;
    uRam2012574c = 0;
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000);
    iRam20125750 = 0;
    uRam2012575a = 0;
    uRam20125758 = 0;
    uRam2012574d = uRam2012574e;
    return;
  case 4:
    if (param_2 != 0) goto code_r0x0c63eca0;
    FUN_0c63e8f8();
    break;
  case 5:
    if (param_2 != 0) goto code_r0x0c63eca0;
    if (param_1 < 0x2e) goto code_r0x0c63ec70;
    uRam2012575a = uRam2012575a + 1;
    if ((59999 < (uint)uRam2012575a * 20000) && (uRam2012575a = 0, 0x2f < param_1)) {
      uRam2012574e = 0;
      uRam2012574c = 0;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000);
      uRam2012574d = uRam2012574e;
      uRam20125758 = 0;
      uRam2012575a = 0;
      iRam20125750 = param_2;
      FUN_0c130d20(6,0x2cc0f564);
      iStack_34 = param_2;
      FUN_0c142194(&uStack_30);
      uVar1 = uStack_30 * 0x3e01;
      iVar6 = iStack_2c +
              ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
      uVar2 = (int)fStack_28 / 1000;
      uVar5 = uStack_30 * 0xf8040;
      bVar7 = CARRY4(uStack_30 * 999999,uStack_30);
      uVar3 = uStack_30 * 1000000;
      uStack_30 = uVar3 + uVar2;
      iStack_2c = iStack_2c +
                  (((iVar6 * 0x40 | uVar1 >> 0x1a) - iVar6) - (uint)(uVar5 < uVar1)) + (uint)bVar7 +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
      fStack_28 = (float)(longlong)param_1;
      FUN_0c130d20(1,0x2cc0f538,param_1);
      iVar6 = FUN_0c2296fc(0x2ccf2ffc,&uStack_30,&iStack_34,1,0);
      if (-1 < iVar6) {
        FUN_0c229650();
      }
    }
    uVar4 = 200000;
    goto code_r0x0c63eb34;
  }
  return;
}


