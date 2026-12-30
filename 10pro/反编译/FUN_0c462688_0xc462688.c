// FUN_0c462688 @ 0xc462688  (thumb)

void FUN_0c462688(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined8 *unaff_r7;
  int *piVar4;
  int *piVar5;
  undefined4 auStack_38 [2];
  undefined8 auStack_30 [4];
  undefined1 *puStack_10;
  
  piVar1 = param_1;
  piVar4 = (int *)register0x00000054;
  if (param_1 != (int *)0x0) {
    puStack_10 = (undefined1 *)(unaff_r6 >> 0xd);
    if (!SBORROW4((int)puStack_10,0xd2)) {
      *puStack_10 = (char)param_4;
      FUN_0c467b14();
      return;
    }
    *(int *)param_3 = param_3;
    *(undefined4 *)(param_3 + 4) = unaff_r5;
    *(int *)(param_3 + 8) = unaff_r6;
    piVar4 = auStack_38;
    unaff_r7 = auStack_30;
    if (param_1 == (int *)0x0) {
      auStack_38[0] = 0x2cb98ef0;
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd213c8);
      return;
    }
    if (*(char *)((int)param_1 + 0x52) == '\0') {
      return;
    }
    iVar2 = param_1[0x15];
    if (*(char *)(iVar2 + 0xd) == '\x01') {
      if (*(byte **)(iVar2 + 4) == (byte *)0x0) {
        return;
      }
      uVar3 = **(byte **)(iVar2 + 4) - 3;
    }
    else {
      if (*(char *)(iVar2 + 0xd) != '\x02') {
        return;
      }
      if (*(byte **)(iVar2 + 8) == (byte *)0x0) {
        return;
      }
      uVar3 = **(byte **)(iVar2 + 8) - 1;
    }
    if (1 < uVar3) {
      return;
    }
    uRam20110cd1 = 1;
    param_3 = *param_1;
    param_4 = param_1[1];
    piVar1 = (int *)0x6;
    unaff_r4 = param_1;
    piVar5 = auStack_38;
    iRam20110cd8 = param_3;
    iRam20110cdc = param_4;
    if (cRam20110ce0 == '\0') goto LAB_0c462720;
  }
  piVar5 = piVar4;
  if (iRam20110cd4 != 0) {
    *piVar4 = param_3;
    piVar4[1] = param_4;
    FUN_0c130d20(piVar1,0x2cb9c610,0x2cb9d7e0,0x2cd213c8);
    iVar2 = iRam20110cd4;
    if (iRam20110cd4 == 0) {
      *piVar4 = 0x2cbcd084;
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21388);
    }
    else {
      func_0x0c4c8a30(iRam20110cd4);
      FUN_0c46fbdc(iVar2,unaff_r4);
    }
    return;
  }
LAB_0c462720:
  *piVar5 = param_3;
  piVar5[1] = param_4;
  FUN_0c130d20(piVar1,0x2cb9c638,0x2cb9d7e0,0x2cd213c8);
  *(undefined4 *)(unaff_r7 + 1) = 0x2cb9c660;
  *(undefined **)((int)unaff_r7 + 0xc) = &UNK_0c5224f9;
  *(undefined4 *)(unaff_r7 + 3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
  *(undefined **)((int)unaff_r7 + 0x14) = &UNK_0c522351;
  *unaff_r7 = 0x800000001;
  *(undefined **)(unaff_r7 + 2) = &UNK_0c522411;
  FUN_0c130d20(3,0x2cb9c68c,0x2cb96930,0x2cd213c8);
  Waitobj(unaff_r7);
  return;
}


