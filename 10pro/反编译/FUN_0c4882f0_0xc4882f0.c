// FUN_0c4882f0 @ 0xc4882f0  (thumb)

int FUN_0c4882f0(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 auStack_28 [12];
  
  uVar7 = *param_1;
  iVar2 = func_0x0c4c85b0(uVar7);
  pcVar8 = (char *)param_1[2];
  iVar3 = func_0x0c4c85b0(pcVar8);
  if (*pcVar8 == '\0') {
    FUN_0c130d20(4,0x2cba76d8,0x2cba699c,0x2cd23f38,uVar7);
  }
  else {
    iVar3 = iVar2 + iVar3 + 0xc;
    iVar2 = report_screen_on_count_power_event(iVar3);
    if (iVar2 != 0) {
      FUN_0c12a8bc(iVar2,iVar3,0x2cba76f8,uVar7,pcVar8);
      iVar3 = func_0x0c4c85b0(iVar2);
      puVar6 = (undefined4 *)(iVar3 + -4 + iVar2);
      iVar3 = func_0x0c4c9518(puVar6,0x2ccbc798);
      if (iVar3 != 0) {
        return iVar2;
      }
      iVar3 = OUT_BOTTOM_RIGHT(iVar2);
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = FUN_0c130c04(auStack_28,puVar6);
      uVar1 = uRam2cbc8164;
      *puVar6 = uRam2cbc8160;
      *(undefined1 *)(puVar6 + 1) = uVar1;
      iVar5 = OUT_LEFT_TOP(iVar3,iVar2);
      OUT_BOTTOM_MID(iVar3);
      if (iVar5 == 0) {
        return iVar2;
      }
      func_0x0c4c8db0(puVar6,auStack_28,(iVar4 - (int)auStack_28) + 1);
      return iVar2;
    }
  }
  return 0;
}


