// FUN_0c462678 @ 0xc462678  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c462764) */

void FUN_0c462678(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  
  *unaff_r5 = param_3;
  unaff_r5[1] = param_4;
  unaff_r5[2] = (int)unaff_r5;
  unaff_r5[3] = unaff_r6;
  unaff_r5[4] = unaff_r7;
  *unaff_r5 = param_3;
  unaff_r5[1] = param_4;
  unaff_r5[2] = unaff_r4;
  unaff_r5[3] = (int)unaff_r5;
  unaff_r5[4] = unaff_r6;
  unaff_r5[5] = unaff_r7;
  puStack_10 = (undefined1 *)(unaff_r6 >> 0xd);
  if (!SBORROW4((int)puStack_10,0xd2)) {
    *puStack_10 = (char)param_4;
    FUN_0c467b14();
    return;
  }
  *(int *)param_3 = param_3;
  *(int **)(param_3 + 4) = unaff_r5;
  *(int *)(param_3 + 8) = unaff_r6;
  if (cRam00000063 != '\0') {
    if (*(char *)(iRam00000065 + 0xd) == '\x01') {
      if (*(byte **)(iRam00000065 + 4) == (byte *)0x0) {
        return;
      }
      uVar2 = **(byte **)(iRam00000065 + 4) - 3;
    }
    else {
      if (*(char *)(iRam00000065 + 0xd) != '\x02') {
        return;
      }
      if (*(byte **)(iRam00000065 + 8) == (byte *)0x0) {
        return;
      }
      uVar2 = **(byte **)(iRam00000065 + 8) - 1;
    }
    if (uVar2 < 2) {
      uRam20110cd1 = 1;
      uRam20110cd8 = uRam00000011;
      uRam20110cdc = uRam00000015;
      if ((cRam20110ce0 == '\0') || (iRam20110cd4 == 0)) {
        FUN_0c130d20(6,0x2cb9c638,0x2cb9d7e0,0x2cd213c8);
        uStack_28 = 0x2cb9c660;
        puStack_24 = &UNK_0c5224f9;
        uStack_18 = 0;
        uStack_14 = 0;
        puStack_1c = &UNK_0c522351;
        uStack_30 = 0x800000001;
        puStack_20 = &UNK_0c522411;
        FUN_0c130d20(3,0x2cb9c68c,0x2cb96930,0x2cd213c8);
        Waitobj(&uStack_30);
        return;
      }
      FUN_0c130d20(6,0x2cb9c610,0x2cb9d7e0,0x2cd213c8);
      iVar1 = iRam20110cd4;
      if (iRam20110cd4 == 0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21388);
      }
      else {
        func_0x0c4c8a30(iRam20110cd4);
        FUN_0c46fbdc(iVar1,0x11);
      }
    }
  }
  return;
}


