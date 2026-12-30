// FUN_0c46e9f0 @ 0xc46e9f0  (thumb)

void FUN_0c46e9f0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined1 auStack_4c [44];
  int iStack_20;
  undefined *puStack_1c;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x40) == 0 && *(int *)(param_1 + 0x44) == 0) {
      *(undefined4 *)(param_1 + 0x38) = 5;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    else {
      num_connects(&uStack_60);
      if (*(uint *)(param_1 + 0x3c) != 0 ||
          *(uint *)(param_1 + 0x3c) < (uint)(5 < *(uint *)(param_1 + 0x38))) {
        dateYearDigit2();
        *(undefined4 *)(param_1 + 0x38) = 5;
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
      sVar1 = FUN_0c1d7f7a(0x200a28ac);
      if (sVar1 == 0) {
LAB_0c46ea7e:
        uVar2 = 0x2c799df9;
      }
      else {
        uVar5 = *(uint *)(param_1 + 0x40);
        iVar4 = *(int *)(param_1 + 0x44);
        for (iVar3 = iRam200a28b4; iVar3 != 0; iVar3 = *(int *)(iVar3 + iRam200a28ac)) {
          if ((((param_1 != iVar3) && (*(char *)(iVar3 + 0x14) != '\x0f')) &&
              (*(int *)(iVar3 + 0x44) == iVar4 && *(uint *)(iVar3 + 0x40) == uVar5)) &&
             (*(uint *)(iVar3 + 0x3c) != 0 ||
              *(uint *)(iVar3 + 0x3c) < (uint)(5 < *(uint *)(iVar3 + 0x38)))) goto LAB_0c46ea7e;
        }
        if ((int)((iVar4 - iStack_5c) - (uint)(uVar5 < uStack_60)) < 0 ==
            (SBORROW4(iVar4,iStack_5c) != SBORROW4(iVar4 - iStack_5c,(uint)(uVar5 < uStack_60)))) {
          func_0x0c4349c0(auStack_4c,0,0x34);
          uStack_58 = uVar5;
          iStack_54 = iVar4;
          FUN_0c0712d4(&uStack_58,auStack_4c);
          puStack_1c = &UNK_0c353981;
          iStack_20 = param_1;
          uVar6 = FUN_0c3ba180(auStack_4c);
          *(undefined8 *)(param_1 + 0x38) = uVar6;
          return;
        }
        uVar2 = 0x2c799e12;
      }
      FUN_0c06b0e8(4,uVar2,0x2c6e4987,0x2c79b6a4);
    }
  }
  return;
}


