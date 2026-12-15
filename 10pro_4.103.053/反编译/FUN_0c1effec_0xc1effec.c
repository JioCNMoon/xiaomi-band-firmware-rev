// FUN_0c1effec @ 0xc1effec  (thumb)

void FUN_0c1effec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iStack_2c;
  
  if ((cRam200fe7a0 == '\0') || ((sRam200fe7a2 != -1 && (param_3 != sRam200fe7a2)))) {
    if ((cRam200fe828 == '\0') || ((sRam200fe82a != -1 && (param_3 != sRam200fe82a)))) {
      if ((cRam200fe8b0 == '\0') || ((sRam200fe8b2 != -1 && (param_3 != sRam200fe8b2)))) {
        if ((cRam200fe938 == '\0') || ((sRam200fe93a != -1 && (param_3 != sRam200fe93a)))) {
          if ((cRam200fe9c0 == '\0') || ((sRam200fe9c2 != -1 && (sRam200fe9c2 != param_3)))) {
            FUN_0ca4ef40(3,0,0x2cbd28d0,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b85c,param_3);
            return;
          }
          iVar7 = 4;
        }
        else {
          iVar7 = 3;
        }
      }
      else {
        iVar7 = 2;
      }
    }
    else {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 0;
  }
  if (param_5 == '\x02') {
    uVar1 = FUN_0c347c5c(param_2);
    uVar3 = param_4;
    FUN_0ca4ef40(4,0,0x2cbd28f4,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b85c,uVar1,param_4);
    if (*(char *)(iVar7 * 0x88 + 0x200fe7c8) == '\0') {
      iStack_2c = 0x30;
      iVar2 = 0;
    }
    else {
      if (*(char *)(iVar7 * 0x88 + 0x200fe7f8) != '\0') {
        FUN_0ca4ef40(3,0,0x2cbd2934,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b85c,param_3,uVar3);
        return;
      }
      iVar2 = 1;
      iStack_2c = 0x60;
    }
    FUN_0ca4ef40(6,0,0x2cbd2920,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b848,iVar2,uVar3);
    iVar7 = iVar7 * 0x88;
    iVar5 = iVar7 + iVar2 * 0x30;
    *(undefined1 *)(iVar5 + 0x200fe7c8) = 1;
    FUN_0c347d28(iVar7 + iStack_2c + 0x200fe7a0,param_2);
    uVar3 = *(undefined4 *)(iVar7 + 0x200fe7b8);
    uVar1 = *(undefined4 *)(iVar7 + 0x200fe7bc);
    uVar4 = *(undefined4 *)(iVar7 + 0x200fe7c0);
    *(short *)(iVar7 + (iVar2 + 1) * 0x30 + 0x200fe7a6) = (short)param_4;
    *(undefined4 *)(iVar5 + 0x200fe7dc) = uVar3;
    *(undefined4 *)(iVar5 + 0x200fe7e0) = uVar1;
    *(undefined4 *)(iVar5 + 0x200fe7e4) = uVar4;
  }
  else if (param_5 == '\0') {
    uVar1 = FUN_0c347c5c(param_2);
    uVar3 = param_4;
    FUN_0ca4ef40(4,0,0x2cbd2954,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b85c,uVar1,param_4);
    if ((*(char *)(iVar7 * 0x88 + 0x200fe7c8) == '\0') ||
       (iVar2 = FUN_0c347bf4(iVar7 * 0x88 + 0x200fe7d0,param_2), iVar2 != 0)) {
      if ((*(char *)(iVar7 * 0x88 + 0x200fe7f8) == '\0') ||
         (iVar2 = FUN_0c347bf4(iVar7 * 0x88 + 0x200fe800,param_2), iVar2 != 0)) {
        FUN_0ca4ef40(3,0,0x2cbd2984,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b85c,param_4,uVar3);
        return;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
    pcVar6 = *(code **)(iVar7 * 0x88 + 0x200fe7bc);
    iVar5 = iVar7 * 0x88 + (-iVar2 & 0x30U) + 0x200fe7c8;
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(iVar5,param_2,0);
    }
    FUN_0c348e70(*(undefined4 *)(iVar7 * 0x88 + iVar2 * 0x30 + 0x200fe7cc));
    (*(code *)0x2767f5)(iVar5,0,0x30);
    return;
  }
  return;
}


