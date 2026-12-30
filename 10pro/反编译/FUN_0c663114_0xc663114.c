// FUN_0c663114 @ 0xc663114  (thumb)

void FUN_0c663114(int param_1,undefined1 *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  code *pcVar5;
  ushort uStack_14;
  undefined1 uStack_12;
  
  if (param_1 == 7) {
    uVar4 = (uint)uRam20127c56;
    uVar2 = uRam20127c56 & 0xffdf;
    uVar3 = uRam20127c56 & 0x40;
    uStack_14 = uRam20127c56 & 0x40;
    uRam20127c56 = uVar2;
    if (uVar3 == 0) {
      uStack_12 = 1;
      if (-1 < (int)(uVar4 << 0x1c)) {
        if (uRam20127c5e < 2) {
          iVar1 = (uint)uRam20127c5e * 0x14;
          if ((*(char *)(iVar1 + 0x20127c64) != '\0') &&
             (pcVar5 = *(code **)(iVar1 + 0x20127c68), pcVar5 != (code *)0x0)) {
            (*pcVar5)(2,&uStack_14);
          }
        }
        uRam20127c59 = 0xff000000;
        uRam20127c5e = 0xffff;
        uRam20127d51 = 0;
      }
LAB_0c6631ce:
      FUN_0c663000(0);
      FUN_0c662ac4();
      return;
    }
  }
  else if (param_1 == 8) {
    uRam20127c56 = uRam20127c56 & 0xffbf;
    battery_touch_palm(0x20127d34);
    if (-1 < (int)((uint)uRam20127c56 << 0x1a)) {
      if (-1 < (int)((uint)uRam20127c56 << 0x1c)) {
        if (uRam20127c5e < 2) {
          iVar1 = (uint)uRam20127c5e * 0x14;
          if ((*(char *)(iVar1 + 0x20127c64) != '\0') &&
             (pcVar5 = *(code **)(iVar1 + 0x20127c68), pcVar5 != (code *)0x0)) {
            (*pcVar5)(2,param_2);
          }
        }
        uRam20127c59 = 0xff000000;
        uRam20127c5e = 0xffff;
        uRam20127d51 = 0;
      }
      if (param_2[1] == '\0') goto LAB_0c6631ce;
      if (param_2[1] == '\x03') {
        uRam20127c58 = 1;
        if ((int)((uint)uRam20127c56 << 0x1e) < 0) {
          FUN_0c66cf28(0);
        }
      }
    }
  }
  else if (param_1 == 6) {
    FUN_0c663050(*param_2);
  }
  return;
}


