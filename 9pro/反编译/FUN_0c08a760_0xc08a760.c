// FUN_0c08a760 @ 0xc08a760  (thumb)

int FUN_0c08a760(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    if (param_2 != (byte *)0x0) {
      uVar3 = (uint)*param_2;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      return -uVar3;
    }
  }
  else {
    if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
      return 1;
    }
    for (; param_3 != 0; param_3 = param_3 + -4) {
      uVar3 = (uint)*param_1;
      uVar1 = (uint)*param_2;
      pbVar2 = param_2;
      pbVar4 = param_1;
      if ((uVar3 == 0) || (uVar1 == 0)) {
LAB_0c08a89e:
        uVar3 = (uint)*pbVar4;
        if (uVar3 - 0x41 < 0x1a) {
          uVar3 = FUN_0c0640fe(uVar3);
        }
        uVar1 = (uint)*pbVar2;
        if (uVar1 - 0x41 < 0x1a) {
          uVar1 = FUN_0c0640fe();
        }
        return uVar3 - uVar1;
      }
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = FUN_0c0640fe(uVar3);
      }
      if (uVar1 - 0x41 < 0x1a) {
        uVar1 = FUN_0c0640fe();
      }
      if (uVar3 != uVar1) goto LAB_0c08a89e;
      pbVar4 = param_1 + 1;
      pbVar2 = param_2 + 1;
      if (param_3 == 1) {
        return 0;
      }
      uVar3 = (uint)param_1[1];
      if ((uVar3 == 0) || (uVar1 = (uint)param_2[1], uVar1 == 0)) goto LAB_0c08a89e;
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = FUN_0c0640fe(uVar3);
      }
      if (uVar1 - 0x41 < 0x1a) {
        uVar1 = FUN_0c0640fe();
      }
      if (uVar3 != uVar1) goto LAB_0c08a89e;
      pbVar4 = param_1 + 2;
      pbVar2 = param_2 + 2;
      if (param_3 == 2) {
        return 0;
      }
      uVar3 = (uint)param_1[2];
      if ((uVar3 == 0) || (uVar1 = (uint)param_2[2], uVar1 == 0)) goto LAB_0c08a89e;
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = FUN_0c0640fe(uVar3);
      }
      if (uVar1 - 0x41 < 0x1a) {
        uVar1 = FUN_0c0640fe();
      }
      if (uVar3 != uVar1) goto LAB_0c08a89e;
      pbVar4 = param_1 + 3;
      pbVar2 = param_2 + 3;
      if (param_3 == 3) {
        return 0;
      }
      uVar3 = (uint)param_1[3];
      if ((uVar3 == 0) || (uVar1 = (uint)param_2[3], uVar1 == 0)) goto LAB_0c08a89e;
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = FUN_0c0640fe(uVar3);
      }
      if (uVar1 - 0x41 < 0x1a) {
        uVar1 = FUN_0c0640fe();
      }
      if (uVar3 != uVar1) goto LAB_0c08a89e;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
    }
  }
  return 0;
}


