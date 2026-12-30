// FUN_0c377838 @ 0xc377838  (thumb)

void FUN_0c377838(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(7,0x2cb72fd8,0x2cb72c78,*param_2);
  if (param_2 == (undefined4 *)0x2cd4643c) {
    FUN_0c37721c(param_1,param_4);
    return;
  }
  if (param_2 != (undefined4 *)0x2cd112fc) {
    return;
  }
  if (param_3 != 1) {
    return;
  }
  if (*(char *)(param_4 + 0x10) == '\x1e') {
    if (*(int *)(param_1 + 0x3c) != 0) goto LAB_0c377918;
LAB_0c377946:
    uRam2010a721 = *(undefined4 *)(param_4 + 0x1a);
    uRam2010a719 = *(uint *)(param_4 + 0x12);
    uRam2010a71d = *(uint *)(param_4 + 0x16);
    uRam2010a725 = *(undefined4 *)(param_4 + 0x20);
    uRam2010a729 = *(undefined2 *)(param_4 + 0x2a);
    uRam2010a72b = *(undefined2 *)(param_4 + 0x28);
    FUN_0c130d20(7,0x2cb72fec,0x2cb72c78,uRam2010a719 & 0xffff,uRam2010a719 >> 0x10,
                 uRam2010a71d & 0xffff,uRam2010a71d >> 0x10);
LAB_0c377934:
    if (*(char *)(param_4 + 0x30) != '2') goto LAB_0c37789e;
  }
  else {
    if (*(char *)(param_4 + 0x30) != '2') {
      return;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
LAB_0c377918:
      state_off(param_1);
      hh_mode_state(param_1,*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
      if (*(char *)(param_4 + 0x10) == '\x1e') goto LAB_0c377946;
      goto LAB_0c377934;
    }
  }
  uRam2010a72d = *(uint *)(param_4 + 0x32);
  FUN_0c130d20(7,0x2cb73008,0x2cb72c78,uRam2010a72d & 0xffff,uRam2010a72d >> 0x10);
LAB_0c37789e:
  FUN_0c130d20(7,0x2cb73020,0x2cb72c78,*(undefined4 *)(param_1 + 0x34));
  uVar2 = *(uint *)(param_1 + 0x34);
  *(uint *)(param_1 + 0x34) = uVar2 | 1;
  if (((int)(uVar2 << 0x1e) < 0) && (cRam2010a1e4 != '\0')) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    iVar1 = FUN_0c376e00(param_1,&uStack_24);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb72ed4,0x2cb72c78);
    }
    else {
      if (cRam2010a704 != '\0') {
        FUN_0c130d20(6,0x2cb72ee8,0x2cb72c78);
        FUN_0c377000(param_1,&uStack_24);
      }
      if (*(char *)(param_1 + 0x39) == '\x01') {
        *(undefined1 *)(param_1 + 0x39) = 0;
      }
    }
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(uStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  return;
}


