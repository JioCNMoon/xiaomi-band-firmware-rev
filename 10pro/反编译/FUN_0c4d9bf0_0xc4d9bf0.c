// FUN_0c4d9bf0 @ 0xc4d9bf0  (thumb)

void FUN_0c4d9bf0(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined1 auStack_30 [32];
  
  func_0x0c4c8980(auStack_30,0,0x20);
  sVar1 = *(short *)(param_2 + 8);
  if (sVar1 == 0x10) {
    uVar2 = FUN_0c4ba58c(0xd);
    uVar3 = FUN_0c4ba58c(0xe);
    FUN_0c12a8bc(auStack_30,0x20,0x2cbe8724,uVar2,uVar3);
  }
  else if (sVar1 == 0x11) {
    lVar7 = FUN_0c4ba58c(2);
    if (lVar7 != 0) {
      uVar8 = FUN_0c4ba58c(2);
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar4 = (uint)uVar8;
      if (uVar6 == 0 && (10 < uVar4) <= uVar6) {
        iVar5 = message_center_impl(uVar4,uVar6 - (10 >= uVar4));
        if (iVar5 == 0) {
          FUN_0c130d20(3,0x2cbb8fdc,0x2cb7aa24,0x2cd2a394);
          return;
        }
        uStack_38 = CONCAT22(CONCAT11(uStack_38._3_1_,*(undefined1 *)(iVar5 + 6)),
                             *(undefined2 *)(iVar5 + 4));
        func_0x0c4c8a70(param_1,uStack_38,0);
        FUN_0c12a8bc(auStack_30,0x20,0x2cb417c4,*(undefined4 *)(iVar5 + 0xc));
        iVar5 = FUN_0c3fb858();
        if (iVar5 == 9) {
          iVar5 = func_0x0c4c9448(param_1,0,0x5a);
          func_0x0c4c80e8(param_1,(*(int *)(iVar5 + 0xc) - (int)*(char *)(iVar5 + 0x15)) + 3);
        }
      }
    }
  }
  else {
    if (sVar1 != 0xb) {
      return;
    }
    uVar2 = FUN_0c4ba58c();
    uVar3 = FUN_0c125c54(uRam2cd276e8,uRam2cd276ec,uVar2);
    FUN_0c12a8bc(auStack_30,0x20,uVar3,uVar2);
  }
  func_0x0c4c9490(param_1,auStack_30);
  return;
}


