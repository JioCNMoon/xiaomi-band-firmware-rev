// FUN_0c1f0500 @ 0xc1f0500  (thumb)

void FUN_0c1f0500(undefined4 param_1,undefined4 param_2,int param_3,int param_4,ushort param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  int iStack_30;
  
  uVar5 = (uint)param_5;
  uVar1 = FUN_0c347c5c(param_2);
  uVar6 = uVar5;
  iVar7 = param_4;
  uVar2 = param_6;
  iVar8 = param_3;
  FUN_0ca4ef40(6,0,0x2cbd2a00,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b88c,uVar1,uVar5,param_4,param_6,param_3);
  if (param_3 != 0) {
    return;
  }
  if (cRam200fe7a0 != '\0') {
    iVar4 = 0;
    if ((sRam200fe7a2 == -1) || (param_4 == sRam200fe7a2)) goto LAB_0c1f05bc;
  }
  if ((cRam200fe828 == '\0') || ((sRam200fe82a != -1 && (param_4 != sRam200fe82a)))) {
    if ((cRam200fe8b0 == '\0') || ((sRam200fe8b2 != -1 && (param_4 != sRam200fe8b2)))) {
      if ((cRam200fe938 == '\0') || ((sRam200fe93a != -1 && (param_4 != sRam200fe93a)))) {
        if ((cRam200fe9c0 == '\0') || ((sRam200fe9c2 != -1 && (param_4 != sRam200fe9c2)))) {
          FUN_0ca4ef40(3,0,0x2cbd28d0,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b88c,param_4,uVar6,iVar7,uVar2,
                       iVar8);
          return;
        }
        iVar4 = 4;
      }
      else {
        iVar4 = 3;
      }
    }
    else {
      iVar4 = 2;
    }
  }
  else {
    iVar4 = 1;
  }
LAB_0c1f05bc:
  iStack_34 = iVar4 * 0x88;
  if ((*(char *)(iVar4 * 0x88 + 0x200fe7c8) == '\0') ||
     (iStack_30 = FUN_0c347bf4(iStack_34 + 0x200fe7d0,param_2), iStack_30 != 0)) {
    if ((*(char *)(iVar4 * 0x88 + 0x200fe7f8) == '\0') ||
       (iVar3 = FUN_0c347bf4(iVar4 * 0x88 + 0x200fe800,param_2), iVar3 != 0)) {
      FUN_0ca4ef40(3,0,0x2cbd2984,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b88c,uVar5,uVar6,iVar7,uVar2,iVar8);
      return;
    }
    iStack_34 = iVar4 * 0x88 + 0x30;
    iStack_30 = 1;
  }
  uVar2 = FUN_0c1d9534();
  uVar2 = FUN_0c348b80(uVar2,param_6,0xc1f0369,0);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar4 * 0x88 + 0x200fe7bc);
  *(undefined4 *)(iVar4 * 0x88 + iStack_30 * 0x30 + 0x200fe7cc) = uVar2;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c1f0644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iStack_34 + 0x200fe7c8,param_2,1);
  return;
}


