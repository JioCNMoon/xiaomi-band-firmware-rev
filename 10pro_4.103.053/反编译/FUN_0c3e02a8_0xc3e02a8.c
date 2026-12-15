// FUN_0c3e02a8 @ 0xc3e02a8  (thumb)

void FUN_0c3e02a8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000000;
  undefined1 auStack_40 [8];
  int iStack_38;
  int iStack_30;
  
  piVar3 = *(int **)*in_stack_00000000;
  FUN_0c3a0924();
  iVar1 = FUN_0c3a094c();
  iVar2 = FUN_0c28756c(0x2cd80ea8,0);
  if (iVar2 < 0) {
    FUN_0c3e02ec(3,0x2cc1b108,0x2cc1b0e8,0x27);
    if ((piVar3[1] != 0) && (iVar1 = FUN_0c3a0bd0(param_1,piVar3[1],0x2cc1b140,200), iVar1 == 0)) {
      FUN_0c3e02ec(3,0x2cc112d8,0x2cc1b0e8,0x28);
    }
  }
  else {
    uVar4 = (uint)uRam2cd80eac;
    uVar5 = FUN_0c28759c(iVar2,auStack_40,uVar4);
    if ((uint)uVar5 == uVar4) {
      *(bool *)iVar1 = iStack_38 == 1;
      uVar5 = FUN_0ca9d338(iStack_30 / 10,(int)((ulonglong)uVar5 >> 0x20),iStack_30 * 0x66666667);
      uVar5 = norflash_calib_magic_word_valid_4
                        ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40240000);
      *(undefined8 *)(iVar1 + 8) = uVar5;
      if ((*piVar3 != 0) && (iVar1 = FUN_0c3a0bd0(param_1,*piVar3,iVar1), iVar1 == 0)) {
        FUN_0c3e02ec(3,0x2cc11118,0x2cc1b0e8,0x34);
      }
    }
    else {
      FUN_0c3e02ec(3,0x2cc1b164,0x2cc1b0e8,0x2d);
      if ((piVar3[1] != 0) && (iVar1 = FUN_0c3a0bd0(param_1,piVar3[1],0x2cc1b198,200), iVar1 == 0))
      {
        FUN_0c3e02ec(3,0x2cc112d8,0x2cc1b0e8,0x2e);
      }
    }
  }
  FUN_0c2874e0(iVar2);
  FUN_0c3a0c34(param_1,*piVar3);
  FUN_0c3a0c34(param_1,piVar3[1]);
  if (piVar3[2] == 0) {
    return;
  }
  FUN_0c3a0bd0(param_1,piVar3[2],0x2cc1b1b8);
  FUN_0c3a0c34(param_1,piVar3[2]);
  return;
}


