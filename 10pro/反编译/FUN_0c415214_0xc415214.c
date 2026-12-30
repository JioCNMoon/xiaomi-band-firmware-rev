// FUN_0c415214 @ 0xc415214  (thumb)

void FUN_0c415214(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char acStack_48 [8];
  byte bStack_40;
  byte bStack_3f;
  
  func_0x0c4c8980(acStack_48,0,0x20);
  uVar7 = *(uint *)(param_1 + 0x1c);
  if (0x1f < uVar7) {
    uVar7 = 0x20;
  }
  func_0x0c4c8db0(acStack_48,*(undefined4 *)(param_1 + 0x18),uVar7);
  iVar1 = uRam2010de28;
  if (acStack_48[0] != '\x01') {
    if (acStack_48[0] != '\x02') {
      return;
    }
    on_pause();
    return;
  }
  if (*param_3 == '\0') {
    return;
  }
  uVar7 = (uint)bStack_3f;
  if (bRam200ceedd == 0) {
    if ((cRam200cee75 != '\0') && (uVar7 == 0xb)) {
      return;
    }
  }
  else if (uVar7 == 7) {
    return;
  }
  if (uRam2010de28 != 0) {
    uRam2010de2c = uRam2010de2c | bStack_40;
    uRam2010de30 = uVar7;
    return;
  }
  FUN_0c410428();
  uRam2010de2c = (uint)bStack_40;
  uRam2010de30 = uVar7;
  iVar2 = MAX_VALUE();
  iVar3 = MIN_VALUE();
  iVar4 = EPSILON();
  iVar5 = POSITIVE_INFINITY();
  uVar7 = (uint)bRam200ceedd;
  if (uVar7 == 0) {
    if (cRam200cee75 != '\0') {
      if (((iVar2 == 0) || (iVar3 == 0)) || (iVar4 == 0)) goto LAB_0c415336;
      uVar6 = (uRam2010de2c | uRam2010de30) & 0xfffffffb;
      uRam2010de30 = uRam2010de30 & 0xfffffffb;
      uRam2010de2c = uRam2010de2c & 0xfffffffb;
      if (uVar6 == 0xb) {
        uRam2010de28 = uVar6;
        uRam2010de2c = uVar7;
        uRam2010de30 = uVar7;
        FUN_0c413ec8();
        return;
      }
    }
  }
  else {
    if (((iVar2 == 0) || (iVar3 == 0)) || (iVar5 == 0)) {
LAB_0c415336:
      FUN_0c130d20(3,0x2cb8e594,0x2cb8dd08,0x2cd1bfe8);
      return;
    }
    uVar7 = (uRam2010de2c | uRam2010de30) & 0xfffffff7;
    uRam2010de30 = uRam2010de30 & 0xfffffff7;
    uRam2010de2c = uRam2010de2c & 0xfffffff7;
    if (uVar7 == 7) {
      uRam2010de2c = iVar1;
      uRam2010de30 = iVar1;
      uRam2010de28 = uVar7;
      FUN_0c413ec8();
      return;
    }
  }
  uVar7 = uRam2010de2c & 1;
  if (uVar7 == 0) {
    if ((int)(uRam2010de2c << 0x1e) < 0) {
      uVar7 = 2;
      uVar6 = uVar7;
    }
    else if ((int)(uRam2010de2c << 0x1d) < 0) {
      uVar7 = 4;
      uVar6 = uVar7;
    }
    else {
      if (-1 < (int)(uRam2010de2c << 0x1c)) {
        return;
      }
      uVar7 = 8;
      uVar6 = uVar7;
    }
  }
  else {
    uVar6 = 1;
  }
  uRam2010de2c = uRam2010de2c & ~uVar6;
  uRam2010de28 = uVar7;
  FUN_0c413ec8();
  return;
}


